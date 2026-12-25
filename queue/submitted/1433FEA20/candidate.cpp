// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433FEA20;
struct Object_1433FEA20
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    void** p18;                             // 0x18
};

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x00000001433FEA20
void* sub_00000001433FEA20(Object_1433FEA20* pArg1, int nArg2)
{
    (void)(pArg1->n08 >= nArg2 || (_wassert((const wchar_t*)L"count >= size", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\uvectr64.h", 234), 0));
    pArg1->n08 -= nArg2;
    if (pArg1->n08 < 0)
        pArg1->n08 = 0;
    return (void*)((long long)(&pArg1->p18[pArg1->n08]) - ((long long)nArg2 << 3));
}
