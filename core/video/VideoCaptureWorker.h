#pragma once
#pragma execution_character_set("utf-8")

#include <QObject>
#include <QImage>
#include <QThread>
#include <atomic>

class VideoCaptureWorker : public QObject {
    Q_OBJECT

public:
    explicit VideoCaptureWorker(QObject* parent = nullptr);
    ~VideoCaptureWorker();

    bool openCamera(int cameraIndex);
    bool openStream(const QString& url);
    void startCapture();
    void stopCapture();

signals:
    void sigFrameReady(QImage frame);
    void sigError(const QString& error);

private slots:
    void captureLoop();

private:
    QImage matToQImage(const void* mat);

    void* m_capture;
    std::atomic<bool> m_isWorking;
    int m_targetFps;
};
