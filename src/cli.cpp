#include "CLI/CLI.hpp"
int main(int argc, char** argv) {
    CLI::App app;
    auto sub = app.add_subcommand("start", "Start server");
    CLI11_PARSE(app, argc, argv);
    return 0;
}