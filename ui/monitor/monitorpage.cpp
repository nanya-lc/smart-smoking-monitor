#include "MonitorPage.h"
#include "ui_MonitorPage.h"
#include "core/video/VideoCaptureWorker.h"
#include "threads/ThreadManager.h"
#include <QTreeWidgetItem>
#include <QTableWidgetItem>
#include <QDateTime>
#include <QScrollBar>
#include <QPixmap>
#include <QLabel>
#include <QMetaObject> // 引入元对象系统，用于跨线程调用
#include <QDir>
#include <QDateTime>
#include <QDebug>
#include <QMessageBox>
#include <QRandomGenerator> // 用于生成模拟的 CPU 波动数据

#include <QFileDialog>
#include <QFileInfo>
MonitorPage::MonitorPage(QWidget* parent)
    : QWidget(parent)
    , ui(new Ui::MonitorPageClass())
    , m_videoWorker(nullptr) {
    ui->setupUi(this);
    initDeviceTree();
    //initAlarmTable();
    //initLogText();

    m_frameCount = 0;

    m_todayAlarmCount = 12;  // 初始假数据，后续接入 YOLO 后动态增加
    m_todayDetectCount = 356;
    m_appStartTime = QDateTime::currentDateTime(); // 记录当前系统启动的时间


    // 设置并启动定时器，1000 毫秒 (1秒) 触发一次
    m_dashboardTimer = new QTimer(this);
    connect(m_dashboardTimer, &QTimer::timeout, this, &MonitorPage::updateDashboardStats);
    m_dashboardTimer->start(1000);

    m_videoWorker = ThreadManager::instance()->videoWorker();
    connect(m_videoWorker, &VideoCaptureWorker::sigFrameReady, this, &MonitorPage::onFrameReceived);

    connect(ui->btnOpenCamera, &QPushButton::clicked, this, &MonitorPage::onOpenCamera);
    connect(ui->btnStopMonitor, &QPushButton::clicked, this, &MonitorPage::onStopMonitor);
    // 绑定截图按钮的点击信号
    connect(ui->btnScreenshot, &QPushButton::clicked, this, &MonitorPage::onCaptureScreen);
    // 绑定加载视频按钮
    connect(ui->btnLoadVideo, &QPushButton::clicked, this, &MonitorPage::onLoadVideo);

}

void MonitorPage::initDeviceTree() {
    QTreeWidgetItem* localCamera = new QTreeWidgetItem(ui->deviceTree);
    localCamera->setText(0, "本地摄像头");

    QTreeWidgetItem* camera0 = new QTreeWidgetItem(localCamera);
    camera0->setText(0, "Camera 0");
    camera0->setIcon(0, QIcon(":/icons/online.png"));
    camera0->setData(0, Qt::UserRole, 0); // 存入 int 0，代表 0 号摄像头
    QLabel* onlineIcon0 = new QLabel("●");
    onlineIcon0->setStyleSheet("color: #22c55e;");
    ui->deviceTree->setItemWidget(camera0, 1, onlineIcon0);

    QTreeWidgetItem* camera1 = new QTreeWidgetItem(localCamera);
    camera1->setText(0, "Camera 1");
    camera1->setData(0, Qt::UserRole, 1); // 存入 int 1，代表 1 号摄像头
    camera1->setIcon(0, QIcon(":/icons/online.png"));
    QLabel* onlineIcon1 = new QLabel("●");
    onlineIcon1->setStyleSheet("color: #22c55e;");
    ui->deviceTree->setItemWidget(camera1, 1, onlineIcon1);

    QTreeWidgetItem* rtspCamera = new QTreeWidgetItem(ui->deviceTree);
    rtspCamera->setText(0, "RTSP摄像头");

    QTreeWidgetItem* officeCamera = new QTreeWidgetItem(rtspCamera);
    officeCamera->setText(0, "Office Camera");
    //如果是网络摄像头，存入真实的 RTSP 流地址 (这里填入你假设的地址)
    officeCamera->setData(0, Qt::UserRole, "rtsp://admin:123456@192.168.1.100/stream");
    QLabel* onlineIcon2 = new QLabel("●");
    onlineIcon2->setStyleSheet("color: #22c55e;");
    ui->deviceTree->setItemWidget(officeCamera, 1, onlineIcon2);

    QTreeWidgetItem* entranceCamera = new QTreeWidgetItem(rtspCamera);
    entranceCamera->setText(0, "Entrance Camera");
    QLabel* onlineIcon3 = new QLabel("●");
    onlineIcon3->setStyleSheet("color: #22c55e;");
    ui->deviceTree->setItemWidget(entranceCamera, 1, onlineIcon3);

    QTreeWidgetItem* workshopCamera = new QTreeWidgetItem(rtspCamera);
    workshopCamera->setText(0, "Workshop Camera");
    QLabel* offlineIcon = new QLabel("●");
    offlineIcon->setStyleSheet("color: #ef4444;");
    ui->deviceTree->setItemWidget(workshopCamera, 1, offlineIcon);

    QTreeWidgetItem* videoFiles = new QTreeWidgetItem(ui->deviceTree);
    videoFiles->setText(0, "视频文件");

    QTreeWidgetItem* sampleVideo = new QTreeWidgetItem(videoFiles);
    sampleVideo->setText(0, "test.mp4");
    // 如果是本地视频，存入视频文件的真实相对/绝对路径
    sampleVideo->setData(0, Qt::UserRole, "E:/QT/VS_Qt/SmartSmokingMonitor/x64/Debug/test.mp4");

    ui->deviceTree->expandAll();
    ui->deviceTree->setCurrentItem(camera0);
}

void MonitorPage::initAlarmTable() {
    QStringList alarmData = {
        "14:35:40,Camera 0,吸烟检测,0.92,未处理",
        "14:35:28,Office Camera,吸烟检测,0.89,未处理",
        "14:35:28,Camera 1,吸烟检测,0.90,已处理",
        "14:35:15,Camera 1,吸烟检测,0.89,未处理",
        "14:35:02,Entrance Camera,吸烟检测,0.88,未处理",
        "14:34:51,Camera 0,吸烟检测,0.91,未处理"
    };

    foreach (QString data, alarmData) {
        QStringList parts = data.split(",");
        int row = ui->alarmTable->rowCount();
        ui->alarmTable->insertRow(row);

        for (int i = 0; i < parts.size(); i++) {
            QTableWidgetItem* item = new QTableWidgetItem(parts[i]);
            item->setTextAlignment(Qt::AlignCenter);
            if (i == 0) {
                item->setText(QDateTime::currentDateTime().toString("yyyy-MM-dd ") + parts[i]);
            } else if (i == 4) {
                if (parts[i] == "未处理") {
                    item->setForeground(QBrush(QColor("#ef4444")));
                } else {
                    item->setForeground(QBrush(QColor("#22c55e")));
                }
            }
            ui->alarmTable->setItem(row, i, item);
        }
    }

    ui->alarmTable->resizeColumnsToContents();
}

void MonitorPage::initLogText() {
    QString logText =
        "14:35:40 [告警] Camera 0 检测到吸烟行为，置信度: 0.92\n"
        "14:35:39 [INFO] 推理耗时: 38ms\n"
        "14:35:39 [INFO] FPS: 25.6\n"
        "14:35:38 [INFO] 接收到视频帧\n"
        "14:35:38 [告警] Office Camera 检测到吸烟行为，置信度: 0.89\n"
        "14:35:35 [INFO] 推理耗时: 36ms\n"
        "14:35:35 [INFO] FPS: 25.9\n"
        "14:35:27 [INFO] 接收到视频帧\n";

    ui->logTextEdit->setText(logText);
    ui->logTextEdit->verticalScrollBar()->setValue(ui->logTextEdit->verticalScrollBar()->maximum());
}

void MonitorPage::onFrameReceived(const QImage& frame) {
    if (frame.isNull()) return;

    // 【新增】每收到一帧画面，计数器加 1
    m_frameCount++;

    QPixmap pixmap = QPixmap::fromImage(frame);
    QPixmap scaledPixmap = pixmap.scaled(ui->videoDisplay->size(), Qt::KeepAspectRatio, Qt::SmoothTransformation);
    ui->videoDisplay->setPixmap(scaledPixmap);
}

void MonitorPage::onOpenCamera() {
    //// openCamera(0) 仅仅是打开设备瞬间的动作，放在主线程执行没问题
    //if (m_videoWorker->openCamera(0)) {

    //    // 【核心修复】绝对不能直接调用 startCapture()！
    //    // 用 invokeMethod 强制让 startCapture 在 worker 所在的子线程排队执行
    //    QMetaObject::invokeMethod(m_videoWorker, &VideoCaptureWorker::startCapture, Qt::QueuedConnection);

    //}
    // 1. 获取左侧设备树当前被选中的节点
    QTreeWidgetItem* currentItem = ui->deviceTree->currentItem();
    if (!currentItem) {
        // 如果没选中任何东西，可以输出个日志提示一下
        ui->logTextEdit->append("请先在左侧选择一个要监控的设备或视频文件！");
        return;
    }

    // 2. 提取我们在 initDeviceTree 中藏进去的真实地址
    QVariant deviceData = currentItem->data(0, Qt::UserRole);
    if (!deviceData.isValid()) {
        ui->logTextEdit->append("选中的节点不是有效的视频源（可能是父节点）！");
        return;
    }

    bool openSuccess = false;

    // 3. 智能判断 (Qt 6 语法)：是本地摄像头(int) 还是 视频流/文件(QString)？
    if (deviceData.typeId() == QMetaType::Int) {
        int cameraIndex = deviceData.toInt();
        ui->logTextEdit->append(QString("正在尝试打开本地摄像头 %1...").arg(cameraIndex));
        openSuccess = m_videoWorker->openCamera(cameraIndex);
    }
    else if (deviceData.typeId() == QMetaType::QString) {
        QString streamUrl = deviceData.toString();
        ui->logTextEdit->append(QString("正在尝试打开媒体流: %1...").arg(streamUrl));
        openSuccess = m_videoWorker->openStream(streamUrl);
    }

    // 4. 如果底层初始化成功，则跨线程启动读取死循环
    if (openSuccess) {
        // 先清除之前的“已停止”文字
        ui->videoDisplay->setText("");

        QMetaObject::invokeMethod(m_videoWorker, &VideoCaptureWorker::startCapture, Qt::QueuedConnection);
        ui->logTextEdit->append("视频流开启成功！");
    }
    else {
        ui->logTextEdit->append("[告警] 视频源打开失败，请检查设备或路径！");
    }
}

void MonitorPage::onStopMonitor() {
    // 1. 通知子线程安全退出死循环
    // 因为 stopCapture() 内部只有一句 m_isWorking = false 的简单赋值，不会阻塞，所以直接调用即可
    m_videoWorker->stopCapture();

    // 2. 清除当前保留在界面的最后一帧画面
    ui->videoDisplay->clear();

    // 3. 恢复文字提示（你可以根据实际效果调整字体颜色和居中对齐）
    ui->videoDisplay->setText("监控已停止，等待视频流接入...");
    ui->videoDisplay->setStyleSheet("color: #94a3b8; font-size: 18px;");
    ui->videoDisplay->setAlignment(Qt::AlignCenter);
}

void MonitorPage::onCaptureScreen()
{
    if (ui->videoDisplay->pixmap().isNull()) {
        // 可以在状态栏或日志区提示：当前无视频流，无法截图
        return;
    }

    // 2. 确定图片保存的文件夹路径（保存在项目运行目录下的 screenshots 文件夹中）
    QString runPath = QCoreApplication::applicationDirPath();
    QString saveDir = QDir(runPath).filePath("screenshots");

    // 3. 检查文件夹是否存在，如果不存在则自动创建
    QDir dir(saveDir);
    if (!dir.exists()) {
        dir.mkpath("."); // 创建多级目录
    }

    // 4. 生成独一无二的文件名（使用当前系统时间戳，精确到毫秒，防止文件名冲突覆盖）
    QString timestamp = QDateTime::currentDateTime().toString("yyyyMMdd_hhmmss_zzz");
    QString fileName = QString("capture_%1.png").arg(timestamp);
    QString fullPath = dir.filePath(fileName);

    // 5. 核心截图动作：直接获取 QLabel 当前渲染的 QPixmap
    QPixmap currentFrame = ui->videoDisplay->pixmap();

    // 6. 保存图片到本地硬盘
    // QPixmap::save 会根据后缀名（.png）自动调用底层的图片编码器
    if (currentFrame.save(fullPath, "PNG")) {
        qDebug() << "截图成功，保存路径:" << fullPath;

        // 7. 将成功日志输出到你 UI 底部的【系统日志】或【告警信息】中
        // 假设你的日志控件叫 ui->logTextEdit
        QString logMsg = QString("[%1] [INFO] 截图成功，已保存至: %2\n")
            .arg(QDateTime::currentDateTime().toString("hh:mm:ss"))
            .arg(fullPath);
        ui->logTextEdit->append(logMsg);

        // 可选：弹出一个轻量级的提示气泡，或者直接静默保存只看日志
    }
    else {
        qCritical() << "截图保存失败！路径:" << fullPath;
    }
}

void MonitorPage::updateDashboardStats()
{
    // 1. 计算并更新【系统运行时间】
    qint64 seconds = m_appStartTime.secsTo(QDateTime::currentDateTime());
    int h = seconds / 3600;
    int m = (seconds % 3600) / 60;
    int s = seconds % 60;

    // 格式化为 00:00:00 的形式
    QString timeStr = QString("%1:%2:%3")
        .arg(h, 2, 10, QChar('0'))
        .arg(m, 2, 10, QChar('0'))
        .arg(s, 2, 10, QChar('0'));

    ui->sysUptime->setText(timeStr); // 更新运行时间标签

    // 2. 模拟并更新【CPU 使用率】
    // 真实获取跨平台 CPU 占用需要调用复杂的 Windows API。
    // 在目前的 UI 联调阶段，我们先用随机数让它在 15% 到 35% 之间跳动，让界面显得有生命力。
    int mockCpuUsage = QRandomGenerator::global()->bounded(15, 36);
    ui->cpuUsageValue->setText(QString("%1%").arg(mockCpuUsage));

    // 根据占用率改变颜色：超过 30% 显示警告黄，低于 30% 显示正常绿
    if (mockCpuUsage > 30) {
        ui->cpuUsageValue->setStyleSheet("color: #eab308; font-weight: bold; font-size: 24px;");
    }
    else {
        ui->cpuUsageValue->setStyleSheet("color: #22c55e; font-weight: bold; font-size: 24px;");
    }

    // 3. 更新界面右下角的【当前系统时间】（你的设计图右下角有一个 2025-05-27 14:35:42）
    ui->currentTime->setText(QDateTime::currentDateTime().toString("yyyy-MM-dd HH:mm:ss"));


    //=========================
    // ---------- 【新增】结算 FPS ----------
    ui->avgFpsValue->setText(QString("%1").arg(m_frameCount));

    // 根据帧率改变颜色：低于 15 帧标红警告，高于 15 帧显示绿色
    if (m_frameCount < 15) {
        ui->avgFpsValue->setStyleSheet("color: #ef4444; font-weight: bold; font-size: 32px;");
    }
    else {
        ui->avgFpsValue->setStyleSheet("color: #22c55e; font-weight: bold; font-size: 32px;");
    }

    // 【关键】结算完后，把计数器清零，准备统计下一秒
    m_frameCount = 0;
    // -------------------------------------
}

void MonitorPage::onLoadVideo()
{
    QString filePath = QFileDialog::getOpenFileName(
        this,
        "选择本地视频文件",
        QCoreApplication::applicationDirPath(),
        "视频文件 (*.mp4 *.avi *.mkv *.mov);;所有文件 (*.*)"
    );

    // 2. 如果用户点了取消或者关了窗口，直接返回
    if (filePath.isEmpty()) {
        return;
    }

    // 3. 提取纯文件名（比如把 "E:/test/sample.mp4" 变成 "sample.mp4"）
    QFileInfo fileInfo(filePath);
    QString fileName = fileInfo.fileName();

    // 4. 【高阶操作】将这个新视频动态添加到左侧的“视频文件”分类下
    QTreeWidgetItem* videoCategoryNode = nullptr;
    // 遍历最外层节点，找到叫“视频文件”的那个父节点
    for (int i = 0; i < ui->deviceTree->topLevelItemCount(); ++i) {
        if (ui->deviceTree->topLevelItem(i)->text(0) == "视频文件") {
            videoCategoryNode = ui->deviceTree->topLevelItem(i);
            break;
        }
    }

    if (videoCategoryNode) {
        // 创建新节点并挂载
        QTreeWidgetItem* newVideoItem = new QTreeWidgetItem(videoCategoryNode);
        newVideoItem->setText(0, fileName);
        newVideoItem->setData(0, Qt::UserRole, filePath); // 把绝对路径偷偷存进去

        // 展开父节点，并强制代码自动选中这个新节点
        ui->deviceTree->expandItem(videoCategoryNode);
        ui->deviceTree->setCurrentItem(newVideoItem);
    }

    // 5. 停止当前正在播放的画面
    m_videoWorker->stopCapture();
    ui->videoDisplay->clear();

    // 6. 顺滑地启动新视频流 (复用之前的 Qt 6 语法逻辑)
    if (m_videoWorker->openStream(filePath)) {
        // 强制清空之前可能残留的文字
        ui->videoDisplay->setText("");
        // 跨线程启动
        QMetaObject::invokeMethod(m_videoWorker, &VideoCaptureWorker::startCapture, Qt::QueuedConnection);
        ui->logTextEdit->append(QString("[%1] [INFO] 成功加载并播放本地视频: %2")
            .arg(QDateTime::currentDateTime().toString("hh:mm:ss"))
            .arg(fileName));
    }
    else {
        ui->logTextEdit->append("[告警] 视频加载失败，可能是编码格式不支持！");
    }
}

MonitorPage::~MonitorPage() {
    delete ui;
}
