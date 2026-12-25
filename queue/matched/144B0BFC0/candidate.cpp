// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000144A39CD0(void*);   // 0x0000000144A39CD0
bool sub_0000000144ADA900(void*);   // 0x0000000144ADA900
void sub_0000000144ADCB30(void*, int);   // 0x0000000144ADCB30
void sub_0000000144B0C030(void*, void*);   // 0x0000000144B0C030
void* sub_0000000144B0C350(void*);   // 0x0000000144B0C350

// 0x0000000144B0BFC0
void sub_0000000144B0BFC0(void* pArg1, int nArg2, void* pArg3)
{
    sub_0000000144B0C030(pArg1, pArg3);
    void* pLocal1 = sub_0000000144B0C350(pArg3);
    if (sub_0000000144ADA900(pLocal1) && !sub_0000000144A39CD0(pLocal1))
        sub_0000000144ADCB30(pLocal1, nArg2);
}
