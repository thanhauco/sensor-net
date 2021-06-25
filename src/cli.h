#include "CLI/CLI.hpp"
void parse(int argc, char** argv) {
    CLI::App app{"SensorNet"};
    int p = 0;
    app.add_option("-p", p, "Port");
    CLI11_PARSE(app, argc, argv);
}