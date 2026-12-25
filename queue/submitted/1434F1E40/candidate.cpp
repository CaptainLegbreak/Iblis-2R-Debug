// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001434F01A0();   // 0x00000001434F01A0

// 0x00000001434F1E40
void sub_00000001434F1E40(int* pArg1, int nArg2, int nArg3)
{
    int* pLocal1 = (int*)sub_00000001434F01A0();
    int nLocal2 = 0xEEEEEEEE;
    int nLocal3 = (unsigned int)nArg2 >> 2;
    while (nLocal3-- != 0)
    {
        nLocal2 += pLocal1[(unsigned long long)(unsigned int)((nArg3 & 0xFF) + 0x400)];
        *pArg1 ^= nLocal2 + nArg3;
        nLocal2 = nLocal2 + (*pArg1 + (nLocal2 << 5)) + 3;
        ++pArg1;
        nArg3 = (unsigned int)nArg3 >> 11 | (nArg3 << 21 ^ 0xFFE00000) + 0x11111111;
    }
}
