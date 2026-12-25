// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A2A9E0_1;
struct Object_140B6F980;
struct Object_140B75E00;
struct Object_140B76DB0;
struct Object_140B76DB0_2;
struct Object_140B76F60;
struct Object_140B76F60_1;
struct Object_140B76F60_2;
struct Object_140B76F60_3;
struct Object_140B76F60_4;
struct Object_140B76F60_5;
struct Object_140B76F60_6;
struct Object_140B76F60_7;
struct Object_140B76F60_8;
struct Object_140B76F60_9;
struct Object_140B76F60_10;
struct Object_140B76F60_7
{
    long long _unk0x00[5];
};
struct Object_140B76F60_9
{
    long long _unk0x00[5];
};
struct Object_140B76F60
{
    char _unk0x00[0x158];
    void* p158;                         // 0x158
    Object_140B76F60_9 a160[4];
    Object_140B76F60_7 a200[5];
    unsigned char n2C8;                 // 0x2C8
};
struct Object_140B76F60_1
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
};
struct Object_140B76F60_2
{
    void* p00;                          // 0x00
    long long a08[4];
    long long a28[4];
    void* p48;                          // 0x48
};
struct Object_140B76F60_3
{
    char _unk0x00[0x68];
    int n68;                            // 0x68
    int n6C;                            // 0x6C
    char _unk0x70[0x20];
    void* p90;                          // 0x90
};
struct Object_140B76F60_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B76F60_5
{
    unsigned char n00;                  // 0x00
};
struct Object_140B76F60_6
{
    unsigned char n00;                  // 0x00
};
struct Object_140B76F60_8
{
    unsigned char n00;                  // 0x00
};
struct Object_140B76F60_10
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int _unk0x24;
    void* _unk0x28[1];
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_0000000140A2E750();   // 0x0000000140A2E750
void* sub_0000000140B6F830(unsigned char, void*, int, int, void*);   // 0x0000000140B6F830
void sub_0000000140B6F980(Object_140B6F980*, int);   // 0x0000000140B6F980
void* sub_0000000140B75E00(Object_140B75E00*, int, int);   // 0x0000000140B75E00
void sub_0000000140B76DB0(unsigned char, int, int, Object_140A2A9E0_1**, Object_140B76DB0*, Object_140B76DB0_2*);   // 0x0000000140B76DB0
void sub_0000000140B79C80(void*, void*);   // 0x0000000140B79C80
void* sub_0000000140B79D60(void*);   // 0x0000000140B79D60
void sub_0000000140B815D0(void*, int, int, void*, int);   // 0x0000000140B815D0
void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0
extern "C" void exit(int);

// 0x0000000140B76F60
void sub_0000000140B76F60(unsigned char nArg1, int nArg2, int nArg3, Object_140B76F60_2* pArg4, Object_140B76F60_4* pArg5, Object_140B76F60* pArg6, int nArg7, int nArg8)
{
    Object_140B76F60_1* pLocal1 = (Object_140B76F60_1*)pArg6->p158;
    int nLocal2 = pLocal1->n1C;
    Object_140B76F60_3* pLocal3 = (Object_140B76F60_3*)pArg4->p00;
    void* pLocal4 = pLocal3->p90;
    if (!pLocal4)
    {
        sub_00000001409A7A00();
#line 409 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\TileSub.cpp"
        D2_ASSERT_FAIL("ptDrlgTiles");
        sub_00000001409AC000();
        exit(-1);
    }
    int nLocal5 = pArg5->n00 + nArg7;
    int nLocal6 = pArg5->n04;
    int nLocal7 = 0;
    int nLocal8 = 0;
    int nLocal9;
    for (; nLocal8 < pArg5->n0C; ++nLocal8)
    {
        nLocal9 = 0;
        for (; nLocal9 < pArg5->n08; ++nLocal9)
        {
            void* pLocal10 = sub_0000000140B818B0(&((Object_140B76F60_5*)(&pArg6->n2C8))->n00, nLocal9 + nLocal5, nLocal8 + nLocal6);
            void* pLocal11 = pLocal10;
            if ((long long)pLocal11 & 0x8000000)
            {
                ++nLocal7;
            }
        }
    }
    sub_0000000140B6F980((Object_140B6F980*)pLocal4, nLocal7);
    nLocal8 = 0;
    for (; nLocal8 < pArg5->n0C; ++nLocal8)
    {
        nLocal9 = 0;
        for (; nLocal9 < pArg5->n08; ++nLocal9)
        {
            void* pLocal12 = sub_0000000140B75E00((Object_140B75E00*)pArg6, nLocal9 + nLocal5, nLocal8 + nLocal6);
            void* pLocal13 = pLocal12;
            if ((long long)pLocal13 & 2)
            {
                sub_0000000140B815D0(pArg4->p48, nArg2 + nLocal9, nArg3 + nLocal8, (void*)((long long)pLocal13 | 128), 3);
            }
            int nLocal14 = 0;
            for (; nLocal14 < nLocal2; ++nLocal14)
            {
                void* pLocal15 = sub_0000000140B818B0(&((Object_140B76F60_6*)(&pArg6->a200[nLocal14]))->n00, nLocal9 + nLocal5, nLocal8 + nLocal6);
                void* pLocal16 = pLocal15;
                if ((!((long long)pLocal16 & 2)) == false)
                {
                    sub_00000001409A7A00();
#line 441 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\TileSub.cpp"
                    D2_ASSERT_FAIL("!(wall & TILE_FLOOR_MASK)");
                    sub_00000001409AC000();
                    exit(-1);
                }
                if ((long long)pLocal16 & 1 && pArg4->a28[nLocal14])
                {
                    sub_0000000140B815D0((void*)pArg4->a28[nLocal14], nArg2 + nLocal9, nArg3 + nLocal8, pLocal16, 3);
                }
                void* pLocal17 = sub_0000000140B818B0(&((Object_140B76F60_8*)(&pArg6->a160[nLocal14]))->n00, nLocal9 + nLocal5, nLocal8 + nLocal6);
                int nLocal18 = *(int*)((char*)&pLocal17 + 0);
                if (nLocal18 && pArg4->a08[nLocal14])
                {
                    sub_0000000140B815D0((void*)pArg4->a08[nLocal14], nArg2 + nLocal9, nArg3 + nLocal8, (void*)(long long)nLocal18, 3);
                }
            }
            void* pLocal19 = sub_0000000140B818B0(&((Object_140B76F60_5*)(&pArg6->n2C8))->n00, nLocal9 + nLocal5, nLocal8 + nLocal6);
            void* pLocal20 = pLocal19;
            if ((long long)pLocal20 & 0x8000000)
            {
                sub_0000000140B6F830(nArg1, pLocal3, pLocal3->n68 + nArg2 + nLocal9, pLocal3->n6C + nArg3 + nLocal8, pLocal20);
            }
        }
    }
    sub_0000000140B76DB0(nArg1, nArg2, nArg3, (Object_140A2A9E0_1**)pArg4, (Object_140B76DB0*)pArg5, (Object_140B76DB0_2*)pArg6);
    Object_140B76F60_10 tLocal21;
    tLocal21.p00 = pArg6;
    tLocal21.p10 = pArg5;
    tLocal21.p08 = pLocal3;
    tLocal21.n18 = nArg8;
    tLocal21.n1C = nArg2;
    tLocal21.n20 = nArg3;
    void* pLocal22 = sub_0000000140B79D60(sub_0000000140A2E750());
    sub_0000000140B79C80(pLocal22, &tLocal21);
}
