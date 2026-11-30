#ifndef APP_IRQ_HANDLERS_H
#define APP_IRQ_HANDLERS_H
/* EIINT channel indexes from the RH850/F1KM-S1 interrupt source list.
 * Global EIRET handlers have no channel= pragma; table generation owns routing. */
#define APP_IRQ_HANDLERS(X)                                                                        \
    X(84, r_Config_OSTM0_interrupt)                                                                \
    X(122, IspUartRxIsr)                                                                           \
    X(123, IspUartErrorIsr)
#endif