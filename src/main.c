#include <zephyr/kernel.h>
#include <zephyr/posix/sys/socket.h>

#define TELEMETRY_LEN 200

static uint8_t frame[TELEMETRY_LEN];

int read_gateway_ack(int sock)
{
    /* BUG 1: blocking recv with no timeout; a dead gateway hangs this thread forever */
    return recv(sock, frame, sizeof(frame), 0);
}

int connect_gateway(int sock, const struct sockaddr *addr, socklen_t len)
{
    /* BUG 2: connect with no timeout or retry bound */
    return connect(sock, addr, len);
}