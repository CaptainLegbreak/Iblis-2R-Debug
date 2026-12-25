// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001409ADEA0(unsigned char, void*, unsigned char);   // 0x00000001409ADEA0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001409AE190(unsigned char, void*, unsigned char);   // 0x00000001409AE190
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001409ACBE0
void sub_00000001409ACBE0(unsigned char nArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    if (pLocal1 == pLocal2)
        return;
    if (pLocal2)
        sub_00000001409ADEA0(nArg1, pLocal2, 0);
    if (pLocal1)
        sub_00000001409AE190(nArg1, pLocal1, 0);
}
