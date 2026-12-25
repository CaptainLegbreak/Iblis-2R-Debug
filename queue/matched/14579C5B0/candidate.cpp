// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void operator delete(void*, unsigned long long);   // 0x00000001437D55F0
void sub_000000014579C450(void*);   // 0x000000014579C450

// 0x000000014579C5B0
void* sub_000000014579C5B0(void* pArg1, int nArg2)
{
    sub_000000014579C450((char*)pArg1 - 144);
    if (nArg2 & 1)
        operator delete((char*)pArg1 - 144, 168);
    return (char*)pArg1 - 144;
}
