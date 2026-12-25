// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int fastlz1_decompress(void const*, int, void*, int);   // 0x00000001447F1370
int fastlz2_decompress(void const*, int, void*, int);   // 0x00000001447F2430

// 0x00000001447F12F0
int sub_00000001447F12F0(unsigned char* pArg1, int nArg2, void* pArg3, int nArg4)
{
    int nLocal1 = (*pArg1 >> 5) + 1;
    if (nLocal1 == 1)
        return fastlz1_decompress((void const*)pArg1, nArg2, pArg3, nArg4);
    if (nLocal1 == 2)
        return fastlz2_decompress((void const*)pArg1, nArg2, pArg3, nArg4);
    return 0;
}
