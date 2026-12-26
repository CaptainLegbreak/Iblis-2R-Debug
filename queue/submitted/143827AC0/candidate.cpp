// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall RtlCaptureContext(void*);
extern "C" __declspec(dllimport) void* __stdcall RtlLookupFunctionEntry(void*, void*, int);
extern "C" __declspec(dllimport) void __stdcall RtlVirtualUnwind(int, void*, void*, void*, void*, void*, void*, void*);
struct Object_143827AC0;
struct Object_143827AC0_1;
struct Object_143827AC0_2;
struct Object_143827AC0_3;
struct Object_143827AC0_4;
struct Object_143827AC0
{
    char _unk0x00[0x98];
    Object_143827AC0_4* p98;            // 0x98
    char _unk0xA0[0x58];
    void* pF8;                          // 0xF8
    char _unk0x100[0x3D0];
};
struct Object_143827AC0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3F];
};
struct Object_143827AC0_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned int n18;                   // 0x18
};
struct Object_143827AC0_3
{
    void* _unk0x00[2];
};
struct Object_143827AC0_4
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};


namespace crashy { unsigned int RtlVirtualUnwind(void* pArg1, int nArg2, int nArg3); }
// 0x0000000143827AC0
unsigned int crashy::RtlVirtualUnwind(void* pArg1, int nArg2, int nArg3)
{
    if (!nArg2)
    {
        return 0;
    }
    void* pLocal2 = 0;
    void* pLocal3 = 0;
    void* pLocal4 = 0;
    Object_143827AC0 tLocal5;
    RtlCaptureContext(&tLocal5);
    pLocal2 = tLocal5.pF8;
    pLocal3 = tLocal5.p98;
    pLocal4 = tLocal5.p98;
    ++nArg3;
    unsigned int nLocal1 = 0;
    unsigned char nLocal6 = 0;
    __try
    {
    do
    {
        if (!nArg3)
        {
            Object_143827AC0_2* pLocal7 = (Object_143827AC0_2*)(&((Object_143827AC0_1*)pArg1)[nLocal1].n00);
            pLocal7->p00 = pLocal2;
            pLocal7->p08 = pLocal3;
            pLocal7->p10 = pLocal4;
            pLocal7->n18 = nLocal1;
            ++nLocal1;
            if (nLocal1 == nArg2)
            {
                break;
            }
        }
        else
        {
            --nArg3;
        }
        void* pLocal9;
        void* pLocal8 = RtlLookupFunctionEntry(tLocal5.pF8, &pLocal9, 0);
        if (pLocal8)
        {
            void* pLocal11;
            Object_143827AC0_3 tLocal10;
            RtlVirtualUnwind(0, pLocal9, tLocal5.pF8, pLocal8, &tLocal5, &tLocal10, &pLocal11, 0);
        }
        else
        {
            tLocal5.pF8 = tLocal5.p98->p00;
            tLocal5.p98 = (Object_143827AC0_4*)(&tLocal5.p98->n08);
        }
        if (tLocal5.p98 <= pLocal3)
        {
            break;
        }
        pLocal2 = tLocal5.pF8;
        pLocal4 = tLocal5.p98;
        pLocal3 = tLocal5.p98;
        if (!pLocal2)
        {
            break;
        }
        if ((long long)pLocal3 & 7)
        {
            break;
        }
    } while (true);
    }
    __except (1)
    {
    }
    return nLocal1;
}
