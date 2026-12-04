#include <zephyr/kernel.h>
#include <zephyr/posix/sys/socket.h>

#define TELEMETRY_LEN 200

static uint8_t frame[TELEMETRY_LEN];

int read_gateway_ack(int sock)
{
    return recv(sock, frame, sizeof(frame), 0);
}

int connect_gateway(int sock, const struct sockaddr *addr, socklen_t len)
{
    return connect(sock, addr, len);
}