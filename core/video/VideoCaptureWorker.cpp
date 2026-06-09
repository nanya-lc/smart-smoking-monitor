#include "VideoCaptureWorker.h"
#include <opencv2/opencv.hpp>

VideoCaptureWorker::VideoCaptureWorker(QObject* parent)
    : QObject(parent)
    , m_isWorking(false)
    , m_targetFps(30)
    , m_capture(nullptr) {
}

VideoCaptureWorker::~VideoCaptureWorker() {
    stopCapture();
    if (m_capture) {
        if (((cv::VideoCapture*)m_capture)->isOpened()) {
            ((cv::VideoCapture*)m_capture)->release();
        }
        delete (cv::VideoCapture*)m_capture;
    }
}

bool VideoCaptureWorker::openCamera(int cameraIndex) {
    if (!m_capture) {
        m_capture = new cv::VideoCapture();
    }
    if (((cv::VideoCapture*)m_capture)->isOpened()) {
        ((cv::VideoCapture*)m_capture)->release();
    }
    return ((cv::VideoCapture*)m_capture)->open(cameraIndex);
}

bool VideoCaptureWorker::openStream(const QString& url) {
    if (!m_capture) {
        m_capture = new cv::VideoCapture();
    }
    if (((cv::VideoCapture*)m_capture)->isOpened()) {
        ((cv::VideoCapture*)m_capture)->release();
    }
    return ((cv::VideoCapture*)m_capture)->open(url.toStdString());
}

void VideoCaptureWorker::startCapture() {
    if (!m_capture || !((cv::VideoCapture*)m_capture)->isOpened()) {
        emit sigError("摄像头未打开");
        return;
    }
    m_isWorking = true;
    captureLoop();
}

void VideoCaptureWorker::stopCapture() {
    m_isWorking = false;
}

void VideoCaptureWorker::captureLoop() {
    cv::Mat frame;
    int sleepTime = 1000 / m_targetFps;

    while (m_isWorking) {
        if (!((cv::VideoCapture*)m_capture)->read(frame)) {
            emit sigError("无法读取帧");
            m_isWorking = false;
            break;
        }

        if (!frame.empty()) {
            QImage qImage = matToQImage(&frame);
            emit sigFrameReady(qImage);
        }

        QThread::msleep(sleepTime);
    }

    //当 while 循环被打破（停止监控）后，立即释放物理摄像头资源
    if (m_capture && ((cv::VideoCapture*)m_capture)->isOpened()) {
        ((cv::VideoCapture*)m_capture)->release();
    }
}

QImage VideoCaptureWorker::matToQImage(const void* mat) {
    const cv::Mat* cvMat = (const cv::Mat*)mat;
    if (cvMat->type() == CV_8UC1) {
        return QImage(cvMat->data, cvMat->cols, cvMat->rows, cvMat->step, QImage::Format_Grayscale8);
    } else if (cvMat->type() == CV_8UC3) {
        cv::Mat rgbMat;
        cv::cvtColor(*cvMat, rgbMat, cv::COLOR_BGR2RGB);
        return QImage(rgbMat.data, rgbMat.cols, rgbMat.rows, rgbMat.step, QImage::Format_RGB888).copy();
    } else if (cvMat->type() == CV_8UC4) {
        return QImage(cvMat->data, cvMat->cols, cvMat->rows, cvMat->step, QImage::Format_RGBA8888);
    }
    return QImage();
}
