// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1437EB730;
struct Object_1437EB730_1;
struct Object_1437EB730_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
};
struct Object_1437EB730
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x80];
    Object_1437EB730_1 aA0[1];
};

extern char g_00000001482773B7[];   // 0x00000001482773B7

// 0x00000001437EB730
void sub_00000001437EB730(void* pArg1, void* pArg2, Object_1437EB730* pArg3)
{
    unsigned int nLocal1 = 0;
    for (; nLocal1 < 16; nLocal1 += 2)
    {
        ((void (*)(void*, void*, int, void*, void*, int, void*, void*))pArg1)(pArg2, (void*)"XMM%-2u=%016llX%016llX  XMM%-2u=%016llX%016llX", nLocal1, (void*)(*(long long*)((char*)pArg3 + (unsigned long long)nLocal1 * 16 + 168)), pArg3->aA0[nLocal1].p00, nLocal1 + 1, (void*)(*(long long*)((char*)pArg3 + (unsigned long long)(nLocal1 + 1) * 16 + 168)), pArg3->aA0[nLocal1 + 1].p00);
    }
    ((void (*)(void*, void*, int, int))pArg1)(pArg2, (void*)"CSR=%08X  MSK=%08X", pArg3->n18, pArg3->n1C);
    ((void (*)(void*, void*))pArg1)(pArg2, g_00000001482773B7);
}
