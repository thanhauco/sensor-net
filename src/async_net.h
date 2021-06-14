#include <boost/asio.hpp>
class AsyncNet {
    boost::asio::io_context io;
public:
    void run() { io.run(); }
};