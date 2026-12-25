// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444CCBC0;
struct Object_1444CCBC0_1;
struct Object_1444CCBC0_2;
struct Object_1444CCBC0_3;
struct Object_1444CCBC0_4;
struct Object_1444CCBC0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0xC];
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    char _unk0x24[0x48];
    int n6C;                            // 0x6C
    int n70;                            // 0x70
};
struct Object_1444CCBC0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x4];
    unsigned char n0C;                  // 0x0C
};
struct Object_1444CCBC0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x4];
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    char _unk0x24[0x48];
    int n6C;                            // 0x6C
    int n70;                            // 0x70
    char _unk0x74[0x1C];
    void* p90;                          // 0x90
    void* p98;                          // 0x98
    int nA0;                            // 0xA0
};
struct Object_1444CCBC0_3
{
    void* _unk0x00[18];
};
struct Object_1444CCBC0_4
{
    long long _unk0x00[18];
};

extern "C" void* memset(void*, int, unsigned long long);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_00000001443A7790(void*, int, int, int, int, int, int);   // 0x00000001443A7790
int sub_00000001443A7D60(void*);   // 0x00000001443A7D60
void* sub_00000001444CD050(void*, void*);   // 0x00000001444CD050
void sub_000000014450CE00(void*, void*);   // 0x000000014450CE00

// 0x00000001444CCBC0
int sub_00000001444CCBC0(Object_1444CCBC0_1* pArg1, Object_1444CCBC0* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    int nLocal1 = pArg2->n08;
    int nLocal2 = pArg2->n0C;
    int nLocal3 = pArg2->n1C;
    int nLocal4 = pArg2->n20;
    int nLocal5 = pArg2->n6C;
    int nLocal6 = pArg2->n70;
    if (pArg1->n04 + 2 > pArg1->n00)
    {
        return 1;
    }
    ++pArg1->n04;
    Object_1444CCBC0_2* pLocal7 = (Object_1444CCBC0_2*)sub_00000001444CD050(pArg1, &pArg1->n0C);
    int nLocal8 = nLocal1 != pLocal7->n08 || nLocal2 != pLocal7->n0C || nLocal3 != pLocal7->n1C || nLocal4 != pLocal7->n20;
    int nLocal9 = nLocal1 > pLocal7->n00 || nLocal2 > pLocal7->n04 || nLocal3 > pLocal7->n14 || nLocal4 > pLocal7->n18;
    !nLocal9 || nLocal8 || (_wassert(L"!larger_dimensions || new_dimensions", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_lookahead.c", 116), 0);
    if (nLocal9)
    {
        Object_1444CCBC0_3 tLocal10;
        memset(&tLocal10, 0, 144);
        if (sub_00000001443A7790(&tLocal10, nLocal1, nLocal2, nLocal5, nLocal6, 160, 0))
        {
            return 1;
        }
        sub_00000001443A7D60(&pLocal7->n00);
        *(Object_1444CCBC0_4*)pLocal7 = *(Object_1444CCBC0_4*)(&tLocal10);
    }
    else
    {
        if (nLocal8)
        {
            pLocal7->n08 = pArg2->n08;
            pLocal7->n0C = pArg2->n0C;
            pLocal7->n1C = pArg2->n1C;
            pLocal7->n20 = pArg2->n20;
            pLocal7->n6C = pArg2->n6C;
            pLocal7->n70 = pArg2->n70;
        }
    }
    sub_000000014450CE00(pArg2, &pLocal7->n00);
    pLocal7->p90 = pArg3;
    pLocal7->p98 = pArg4;
    pLocal7->nA0 = nArg5;
    return 0;
}
