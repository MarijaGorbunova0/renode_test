extern int main(void);

void Reset_Handler(void) {
    main();
    while (1);
}

// Таблица векторов (минимальная)
__attribute__((section(".isr_vector")))
void (* const g_pfnVectors[])(void) = {
    (void (*)(void))0x20001000, // начальный указатель стека
    Reset_Handler,              // Reset Handler
};
