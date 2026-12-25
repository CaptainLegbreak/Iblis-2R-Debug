// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void operator delete(void*, unsigned long long);   // 0x00000001437D55F0
void sub_000000014384B210(void*);   // 0x000000014384B210
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014384BA90
void* sub_000000014384BA90(void* pArg1, int nArg2)
{
    sub_000000014384B210((char*)pArg1 - 136);
    if (nArg2 & 1)
        operator delete((char*)pArg1 - 136, 232);
    return (char*)pArg1 - 136;
}
