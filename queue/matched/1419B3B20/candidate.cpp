// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001419AA570(void*, unsigned char, void*);   // 0x00000001419AA570
void sub_00000001419ABE40(void*, void*, void*);   // 0x00000001419ABE40
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001419B3B20
void* sub_00000001419B3B20(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = pArg1;
    unsigned char nLocal2;
    sub_00000001419AA570(pLocal1, nLocal2, pArg4);
    sub_00000001419ABE40(pArg1, pArg2, pArg3);
    return pArg1;
}
