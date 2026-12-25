// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143427990;
struct Object_1434279F0;
struct Object_1434BBDA0;
struct Object_1434BCBA0;
struct Object_1434BCBA0_1;
struct Object_1434BCBA0_2;
struct Object_1434BCBA0_3;
struct Object_1434BCBA0_4;
struct Object_1434BCBA0_5;
struct Object_1434BCBA0_6;
struct Object_1434BCBA0
{
    int n00;                            // 0x00
};
struct Object_1434BCBA0_1
{
    Object_1434BCBA0_3* p00;            // 0x00
    Object_1434BCBA0_2* p08;            // 0x08
    Object_1434BCBA0* p10;              // 0x10
    void* p18;                          // 0x18
};
struct Object_1434BCBA0_2
{
    void* p00;                          // 0x00
};
struct Object_1434BCBA0_3
{
    char _unk0x00[0x5A];
    char n5A;                           // 0x5A
    char _unk0x5B[0x5];
    void* p60;                          // 0x60
};
struct Object_1434BCBA0_4
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1434BCBA0_5
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0xC];
    unsigned short n18;                 // 0x18
    char _unk0x1A[0xE];
    void* p28;                          // 0x28
};
struct Object_1434BCBA0_6
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    char _unk0x06[0x2];
    unsigned short a08[1];
};

int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
void* sub_0000000143427990(Object_143427990*, int);   // 0x0000000143427990
int sub_00000001434279F0(Object_1434279F0*, int);   // 0x00000001434279F0
int sub_00000001434BBDA0(Object_1434BBDA0*);   // 0x00000001434BBDA0
char sub_00000001434BBEE0(void*);   // 0x00000001434BBEE0
char sub_00000001434BFF10(int);   // 0x00000001434BFF10
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001434BCBA0
void sub_00000001434BCBA0(Object_1434BCBA0_1* pArg1, void* pArg2)
{
    Object_1434BCBA0_4* pLocal1 = (Object_1434BCBA0_4*)pArg2;
    if (sub_00000001434BFF10(pArg1->p10->n00) || !pArg1->p08->p00)
    {
        return;
    }
    if (sub_00000001434BBDA0((Object_1434BBDA0*)pArg1->p00->p60) > 0x7FFF || sub_00000001433FEE50(pArg1->p18) > 0x7FFF)
    {
        pArg1->p10->n00 = 0x10200;
        return;
    }
    pLocal1->n04 = (int)((long long)(sub_00000001434BBDA0((Object_1434BBDA0*)pArg1->p00->p60) - 2) * 2 + 12);
    pLocal1->n00 = sub_00000001433FEE50(pArg1->p18);
    pLocal1->n08 = 0;
    if (pArg1->p00->n5A)
    {
        pLocal1->n08 |= 1;
    }
    if (sub_00000001434BBEE0(pArg1->p00->p60))
    {
        pLocal1->n08 |= 2;
    }
    pLocal1->n0C = 0;
    unsigned int nLocal2 = 0;
    for (; nLocal2 < pLocal1->n00; ++nLocal2)
    {
        void* pLocal3 = pArg1->p18;
        Object_1434BCBA0_5* pLocal4 = (Object_1434BCBA0_5*)sub_0000000143427990((Object_143427990*)pLocal3, nLocal2);
        Object_1434BCBA0_6* pLocal5 = (Object_1434BCBA0_6*)((char*)pLocal1 + (nLocal2 * pLocal1->n04) + 16);
        pLocal4->n04 > -0x8000 && pLocal4->n04 <= 0x7FFF || (_wassert(L"-32768 < sd->fAccepting && sd->fAccepting <= 32767", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\rbbitblb.cpp", 0x47E), 0);
        pLocal4->n08 > -0x8000 && pLocal4->n08 <= 0x7FFF || (_wassert(L"-32768 < sd->fLookAhead && sd->fLookAhead <= 32767", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\rbbitblb.cpp", 0x47F), 0);
        pLocal5->n00 = *(unsigned short*)((char*)pLocal4 + 4);
        pLocal5->n02 = *(unsigned short*)((char*)pLocal4 + 8);
        pLocal5->n04 = pLocal4->n18;
        int nLocal6 = 0;
        for (; nLocal6 < sub_00000001434BBDA0((Object_1434BBDA0*)pArg1->p00->p60); ++nLocal6)
        {
            void* pLocal7 = pLocal4->p28;
            pLocal5->a08[nLocal6] = (unsigned short)sub_00000001434279F0((Object_1434279F0*)pLocal7, nLocal6);
        }
    }
}
