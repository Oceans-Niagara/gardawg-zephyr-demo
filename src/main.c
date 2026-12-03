#include <zephyr/kernel.h>
#include <zephyr/posix/sys/socket.h>

#define TELEMETRY_LEN 40

static uint8_t frame[TELEMETRY_LEN];

int read_gateway_ack(int sock)
{
    struct timeval tv = { .tv_sec = 5, .tv_usec = 0 };
    setsockopt(sock, SOL_SOCKET, SO_RCVTIMEO, &tv, sizeof(tv));
    return recv(sock, frame, sizeof(frame), 0);
}

int connect_gateway(int sock, const struct sockaddr *addr, socklen_t len)
{
    struct timeval tv = { .tv_sec = 5, .tv_usec = 0 };
    setsockopt(sock, SOL_SOCKET, SO_SNDTIMEO, &tv, sizeof(tv));
    return connect(sock, addr, len);
}