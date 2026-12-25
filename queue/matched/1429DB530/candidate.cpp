// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429DB090;
struct Object_1429DB090_1;
struct Object_1429DB530;
struct Object_1429DB530_1;
struct Object_1429DB530;
struct Object_1429DB530_3;
struct Object_1429DB530_4;
struct Object_1429DB530_5;
struct Object_1429DB530_6;
struct Object_1429DB530_7;
struct Object_1429DB530
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    Object_1429DB530_5* p08;            // 0x08
};
struct Object_1429DB530_1
{
    void* _unk0x00[3];
};
struct Object_1429DB530_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0xC];
    int n14;                            // 0x14
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_1429DB530_4
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_1429DB530_5
{
    void* p00;                          // 0x00
};
struct Object_1429DB530_6
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x6];
    Object_1429DB530_7* p08;            // 0x08
};
struct Object_1429DB530_7
{
    unsigned short n00;                 // 0x00
};

void* sub_00000001429DB090(Object_1429DB090_1*, Object_1429DB090*, int, int);   // 0x00000001429DB090
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429DB530
void* sub_00000001429DB530(void* pArg1, Object_1429DB530_3* pArg2, int nArg3, int nArg4)
{
    Object_1429DB530_1 tLocal1;
    Object_1429DB530 tLocal2;
    tLocal2 = *(Object_1429DB530*)sub_00000001429DB090((Object_1429DB090_1*)(&tLocal1), (Object_1429DB090*)pArg2, nArg3, nArg4);
    if (!tLocal2.p08 || tLocal2.n04 + nArg4 > pArg2->n04 || !pArg2->p20)
    {
        tLocal2.p08 = 0;
        *(Object_1429DB530*)pArg1 = tLocal2;
        return pArg1;
    }
    Object_1429DB530_4* pLocal3 = (Object_1429DB530_4*)pArg2->p20;
    pLocal3->n00 = *(unsigned short*)((char*)&tLocal2 + 0);
    pLocal3->n02 = (unsigned short)(tLocal2.n04 + nArg4);
    pArg2->p20 = pLocal3->p08;
    Object_1429DB530_6* pLocal4 = (Object_1429DB530_6*)tLocal2.p08->p00;
    if (pLocal4->n00 < tLocal2.n00)
    {
        void* pLocal5 = pLocal4->p08;
        pLocal4->p08 = (Object_1429DB530_7*)pLocal3;
        pLocal4 = (Object_1429DB530_6*)pLocal5;
    }
    else
    {
        tLocal2.p08->p00 = pLocal3;
    }
    while (pLocal4->p08 && pLocal4->p08->n00 <= tLocal2.n00 + nArg3)
    {
        void* pLocal6 = pLocal4->p08;
        pLocal4->p08 = (Object_1429DB530_7*)pArg2->p20;
        pArg2->p20 = pLocal4;
        pLocal4 = (Object_1429DB530_6*)pLocal6;
    }
    pLocal3->p08 = pLocal4;
    if (pLocal4->n00 < tLocal2.n00 + nArg3)
    {
        pLocal4->n00 = (unsigned short)(tLocal2.n00 + nArg3);
    }
    pLocal4 = (Object_1429DB530_6*)pArg2->p18;
    while (pLocal4->n00 < pArg2->n00)
    {
        do
        {
            pLocal4->n00 < pLocal4->p08->n00 || (_wassert(L"cur->x < cur->next->x", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imstb_rectpack.h", 508), 0);
        } while (false);
        pLocal4 = (Object_1429DB530_6*)pLocal4->p08;
    }
    do
    {
        !pLocal4->p08 || (_wassert(L"cur->next == 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imstb_rectpack.h", 511), 0);
    } while (false);
    int nLocal7 = 0;
    pLocal4 = (Object_1429DB530_6*)pArg2->p18;
    while (pLocal4)
    {
        pLocal4 = (Object_1429DB530_6*)pLocal4->p08;
        ++nLocal7;
    }
    pLocal4 = (Object_1429DB530_6*)pArg2->p20;
    while (pLocal4)
    {
        pLocal4 = (Object_1429DB530_6*)pLocal4->p08;
        ++nLocal7;
    }
    do
    {
        nLocal7 == pArg2->n14 + 2 || (_wassert(L"count == context->num_nodes+2", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imstb_rectpack.h", 525), 0);
    } while (false);
    *(Object_1429DB530*)pArg1 = tLocal2;
    return pArg1;
}
