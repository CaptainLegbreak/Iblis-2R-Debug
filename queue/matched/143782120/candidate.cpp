// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall RtlLookupFunctionEntry(void*, void*, int);
extern "C" __declspec(dllimport) void __stdcall RtlVirtualUnwind(int, void*, void*, void*, void*, void*, void*, void*);
struct Object_143782120;
struct Object_143782120_1;
struct Object_143782120_2;
struct Object_143782120_3;
struct Object_143782120
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned long long n18;             // 0x18
    void* p20;                          // 0x20
};
struct Object_143782120_1
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    char _unk0x34[0x64];
    Object_143782120_3* p98;            // 0x98
    void* pA0;                          // 0xA0
    char _unk0xA8[0x50];
    void* pF8;                          // 0xF8
    char _unk0x100[0x3D0];
};
struct Object_143782120_2
{
    void* _unk0x00[2];
};
struct Object_143782120_3
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};


// 0x0000000143782120
void* sub_0000000143782120(Object_143782120* pArg1)
{
    void* pLocal1 = pArg1->p00;
    if (!pLocal1)
    {
        return 0;
    }
    if ((unsigned long long)pArg1->p10 % 8 || pArg1->p10 >= (void*)pArg1->n18)
    {
        return 0;
    }
    Object_143782120_1 tLocal2 = {};
    tLocal2.n30 = 0x100001;
    tLocal2.pF8 = pLocal1;
    tLocal2.p98 = (Object_143782120_3*)pArg1->p10;
    tLocal2.pA0 = pArg1->p08;
    void* pLocal4;
    void* pLocal3 = RtlLookupFunctionEntry(tLocal2.pF8, &pLocal4, 0);
    if (pLocal3)
    {
        void* pLocal6;
        Object_143782120_2 tLocal5;
        RtlVirtualUnwind(0, pLocal4, tLocal2.pF8, pLocal3, &tLocal2, &tLocal5, &pLocal6, 0);
    }
    else
    {
        tLocal2.pF8 = tLocal2.p98->p00;
        tLocal2.p98 = (Object_143782120_3*)(&tLocal2.p98->n08);
    }
    pArg1->p00 = tLocal2.pF8;
    pArg1->p10 = tLocal2.p98;
    pArg1->p08 = tLocal2.pA0;
    pArg1->p20 = 0;
    return pLocal1;
}
