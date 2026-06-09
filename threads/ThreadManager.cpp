#include "ThreadManager.h"
#include "core/video/VideoCaptureWorker.h"

ThreadManager* ThreadManager::m_instance = nullptr;

ThreadManager::ThreadManager(QObject* parent)
    : QObject(parent)
    , m_videoThread(new QThread(this))
    , m_videoWorker(new VideoCaptureWorker()) {
    m_videoWorker->moveToThread(m_videoThread);
    m_videoThread->start();
}

ThreadManager::~ThreadManager() {
    stopVideoThread();
    delete m_videoWorker;
}

ThreadManager* ThreadManager::instance() {
    if (!m_instance) {
        m_instance = new ThreadManager();
    }
    return m_instance;
}

VideoCaptureWorker* ThreadManager::videoWorker() {
    return m_videoWorker;
}

void ThreadManager::startVideoThread() {
    if (!m_videoThread->isRunning()) {
        m_videoThread->start();
    }
}

void ThreadManager::stopVideoThread() {
    if (m_videoThread->isRunning()) {
        m_videoWorker->stopCapture();
        m_videoThread->quit();
        m_videoThread->wait();
    }
}
