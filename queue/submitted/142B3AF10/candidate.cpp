// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000142B30460(void*, void*, void*, unsigned char);   // 0x0000000142B30460
void* sub_0000000142B3CFE0(void*, void*);   // 0x0000000142B3CFE0
void sub_0000000142B4BDB0(void*);   // 0x0000000142B4BDB0
void* sub_0000000142B56F10(void*);   // 0x0000000142B56F10
void* sub_0000000142B58210(void*);   // 0x0000000142B58210

// 0x0000000142B3AF10
void* sub_0000000142B3AF10(void* pArg1, void* pArg2)
{
    sub_0000000142B3CFE0(pArg1, pArg2);
    sub_0000000142B4BDB0(pArg1);
    unsigned char nLocal1;
    unsigned char nLocal2 = nLocal1;
    unsigned char nLocal3 = nLocal2;
    void* pLocal4 = sub_0000000142B58210(pArg2);
    void* pLocal5 = sub_0000000142B56F10(pArg2);
    sub_0000000142B30460(pArg1, pLocal5, pLocal4, nLocal3);
    return pArg1;
}
