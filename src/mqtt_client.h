#pragma once
#include <mqtt/async_client.h>
class MqttClient {
    mqtt::async_client client;
public:
    MqttClient(std::string url) : client(url, "sensor_net") {}
    void connect() { client.connect()->wait(); }
    void publish(std::string topic, std::string payload) { client.publish(topic, payload, 1, false); }
};