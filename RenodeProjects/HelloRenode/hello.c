#define UART0 0x4000C000  // пример адреса UART для Renode

void uart_write(char c) {
    volatile char* uart = (volatile char*)UART0;
    *uart = c;
}

void uart_print(const char* str) {
    while(*str) uart_write(*str++);
}

void _exit(int status) { while(1); }  // заглушка для bare-metal
int _read(int fd, void *buf, int count) { return 0; }
int _write(int fd, const void *buf, int count) { return count; }
int _close(int fd) { return 0; }
void *_sbrk(int incr) { return (void*)0; }

void main(void) {
    uart_print("Hello, Renode!\n");
    while(1);
}
