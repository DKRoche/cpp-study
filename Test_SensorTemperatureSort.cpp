/*
 * runSensorSortDemo() 创建示例传感器数据，按温度从高到低排序。
 * 排序后依次输出每个传感器的 ID 和温度。
 */

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

struct SensorData {
    int id;
    float temperature;
};

void runSensorSortDemo() {
    vector<SensorData> sensors;

    sensors.push_back({ 1, 25.6f });
    sensors.push_back({ 2, 30.2f });
    sensors.push_back({ 3, 22.8f });

    // 按温度从高到低排序
    sort(sensors.begin(), sensors.end(),    // 左闭右开 [begin, end)
        [](const SensorData& a, const SensorData& b) {  // 排序时，const 实现只比较大小 不修改原对象
            return a.temperature > b.temperature;       //         用 & 直接传地址，不用每次比较都复制对象
        });

    // 遍历并输出
    for (const auto& sensor : sensors) {    // const auto& 就是“常量引用”
        cout << "ID: " << sensor.id
            << ", 温度: " << sensor.temperature
            << '\n';
    }


}