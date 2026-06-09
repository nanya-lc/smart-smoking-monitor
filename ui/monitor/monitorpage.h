#pragma once
#pragma execution_character_set("utf-8")

#include <QWidget>
#include <QTimer>     
#include <QDateTime>  
QT_BEGIN_NAMESPACE
namespace Ui { class MonitorPageClass; }
QT_END_NAMESPACE

class VideoCaptureWorker;

class MonitorPage : public QWidget {
    Q_OBJECT

public:
    MonitorPage(QWidget* parent = nullptr);
    ~MonitorPage();

private slots:
    void onFrameReceived(const QImage& frame);
    void onOpenCamera();
    void onStopMonitor();
    void onCaptureScreen(); 
    void updateDashboardStats(); 
    void onLoadVideo();

private:
    void initDeviceTree();
    void initAlarmTable();
    void initLogText();

    Ui::MonitorPageClass* ui;
    VideoCaptureWorker* m_videoWorker;


    QTimer* m_dashboardTimer;
    QDateTime m_appStartTime;   
    int m_todayAlarmCount;      
    int m_todayDetectCount;      

    int m_frameCount;

};
