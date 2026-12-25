// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000144ADCB30(void*, int);   // 0x0000000144ADCB30
void* sub_0000000144B0C110(void*, int, int, int, void*);   // 0x0000000144B0C110
// iblis: differs its result is used here
void* sub_0000000144B0C350(void*);   // 0x0000000144B0C350

// 0x0000000144B0C0A0
void sub_0000000144B0C0A0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, void* pArg6)
{
    sub_0000000144B0C110(pArg1, nArg2, nArg3, nArg4, pArg6);
    void* pLocal1 = sub_0000000144B0C350(pArg6);
    sub_0000000144ADCB30(pLocal1, nArg5);
}
