#pragma once
#pragma execution_character_set("utf-8")

#include <QObject>
#include <QThread>

class VideoCaptureWorker;

class ThreadManager : public QObject {
    Q_OBJECT

public:
    static ThreadManager* instance();
    ~ThreadManager();

    VideoCaptureWorker* videoWorker();
    void startVideoThread();
    void stopVideoThread();

private:
    explicit ThreadManager(QObject* parent = nullptr);
    Q_DISABLE_COPY(ThreadManager)

    static ThreadManager* m_instance;

    QThread* m_videoThread;
    VideoCaptureWorker* m_videoWorker;
};
