// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000140851520(unsigned char, void*, void*, void*, void*, void*, int, void*, void*, void*);   // 0x0000000140851520
bool sub_0000000140851D60(unsigned char, void*, void*, void*, void*, void*, void*, void*, void*, void*, int, int);   // 0x0000000140851D60

// 0x0000000140852280
void sub_0000000140852280(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int* pArg6, int* pArg7, int* pArg8, int* pArg9)
{
    sub_0000000140851D60(nArg1, pArg2, pArg6, pArg7, nullptr, pArg8, pArg9, nullptr, pArg3, (void*)sub_0000000140851520, 0, nArg5);
    *pArg6 = *pArg8;
    *pArg7 = *pArg9;
    *pArg8 = 0;
    *pArg9 = 0;
}
