/* Minimal vector table for Cortex-M (educational) */
    .section .vectors, "a"
    .word 0x20002000  /* initial stack pointer (example) */
    .word Reset_Handler
    .weak Reset_Handler
    .type Reset_Handler, %function
Reset_Handler:
    /* Jump to main */
    b main
