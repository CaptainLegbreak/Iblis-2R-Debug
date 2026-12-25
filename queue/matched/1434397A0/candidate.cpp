// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434397A0;
struct Object_1434397A0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void* sub_000000014533DA80(void*, void*);   // 0x000000014533DA80

// 0x00000001434397A0
void sub_00000001434397A0(Object_1434397A0* pArg1, int nArg2)
{
    (void)(nArg2 >= 0 || (_wassert((wchar_t const*)L"limit >= 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\uvectr32.cpp", 243), 0));
    if (nArg2 < 0)
        nArg2 = 0;
    if (nArg2 > 0x1FFFFFFF)
        return;
    pArg1->n10 = nArg2;
    if (pArg1->n0C <= pArg1->n10 || pArg1->n10 == 0)
        return;
    void* pLocal1 = sub_000000014533DA80(pArg1->p18, (void*)((long long)pArg1->n10 << 2));
    if (!pLocal1)
        return;
    pArg1->p18 = pLocal1;
    pArg1->n0C = pArg1->n10;
    if (pArg1->n08 > pArg1->n0C)
        pArg1->n08 = pArg1->n0C;
}
