// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14185D720;
struct Object_14185FF90;
struct Object_14185FFF0;
struct Object_14185FFF0_1;
struct Object_1418600F0;
struct Object_141860160;
struct Object_141860F70_1;
struct Object_141861080;
struct Object_1418611E0;
struct Object_141861260;
struct Object_1418612A0;
struct Object_1418616A0;
struct Object_14185D8D0;
struct Object_14185D8D0_1;
struct Object_14185D8D0_2;
struct Object_14185D8D0_3;
struct Object_14185D8D0_4;
struct Object_14185D8D0_5;
struct Object_14185D8D0_6;
struct Object_14185D8D0_7;
struct Object_14185D8D0_8;
struct Object_14185D8D0_9;
struct Object_14185D8D0_10;
struct Object_14185D8D0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0xC];
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
};
struct Object_14185D8D0_1
{
    void* _unk0x00[5];
};
struct Object_14185D8D0_3
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
};
struct Object_14185D8D0_2
{
    Object_14185D8D0_3 a00[2];
    int n08;                            // 0x08
};
struct Object_14185D8D0_4
{
    void* _unk0x00[5];
};
struct Object_14185D8D0_5
{
    int _unk0x00[1];
};
struct Object_14185D8D0_6
{
    long long _unk0x00[18];
};
struct Object_14185D8D0_7
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_14185D8D0_8
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_14185D8D0_9
{
    int n00;                            // 0x00
};
struct Object_14185D8D0_10
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
};

struct Object_1418614A0
{
    void sub_00000001418614A0(int);   // 0x00000001418614A0
    void* _unk0x00[1];
};
struct Object_14185FEE0
{
    Object_14185FEE0();   // 0x000000014185FEE0
    void* _unk0x00[1];
};
struct Object_1418601A0
{
    void* sub_00000001418601A0(int);   // 0x00000001418601A0
    void* _unk0x00[1];
};
void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
int sub_000000014185D600(void*, int);   // 0x000000014185D600
int sub_000000014185D720(Object_14185D720*, int);   // 0x000000014185D720
// iblis: differs the caller takes 4 bytes
void* sub_000000014185FF90(Object_14185FF90*);   // 0x000000014185FF90
void* sub_000000014185FFF0(Object_14185FFF0*, Object_14185FFF0_1*);   // 0x000000014185FFF0
void sub_00000001418600F0(Object_1418600F0*);   // 0x00000001418600F0
void sub_0000000141860160(Object_141860160*);   // 0x0000000141860160
int sub_0000000141860DC0(int, int);   // 0x0000000141860DC0
void* sub_0000000141860F70(Object_141860F70_1*, int);   // 0x0000000141860F70
void* sub_0000000141861080(Object_141861080*, int);   // 0x0000000141861080
int sub_00000001418611E0(Object_1418611E0*);   // 0x00000001418611E0
int sub_0000000141861200(void*);   // 0x0000000141861200
void* sub_0000000141861260(Object_141861260*);   // 0x0000000141861260
// iblis: differs the caller takes 8 bytes
void* sub_00000001418612A0(Object_1418612A0*);   // 0x00000001418612A0
void sub_00000001418616A0(Object_1418616A0*, int*);   // 0x00000001418616A0
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014185D8D0
void sub_000000014185D8D0(Object_14185D8D0* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = pArg1->n2C + pArg1->n30 - 2;
#line 72 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp"
    D2_ASSERT_TEXT(nLocal1 <= 128, "edgeCount <= dmPolytopeData::e_maxEdges");
    pArg1->n34 = nLocal1 << 1;
    pArg1->p10 = sub_00000001417D4D50((int)((long long)pArg1->n34 << 2), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp", 76, (void*)"sComputeEdges");
    pArg1->p18 = sub_00000001417D4D50(pArg1->n30, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp", 77, (void*)"sComputeEdges");
    memset(pArg1->p18, 255, (long long)pArg1->n30);
    Object_14185D8D0_1 tLocal2;
    sub_000000014185FF90((Object_14185FF90*)(&tLocal2));
    ((Object_1418614A0*)(&tLocal2))->sub_00000001418614A0(nLocal1);
    int nLocal3 = 0;
    int nLocal4 = 0;
    for (; nLocal4 < pArg1->n30; ++nLocal4)
    {
        int nLocal5 = ((int*)pArg2)[nLocal4];
        void* pLocal6 = (int*)pArg3 + nLocal3;
        int nLocal7 = 0;
        for (; nLocal7 < nLocal5; ++nLocal7)
        {
            int nLocal8 = ((int*)pLocal6)[nLocal7];
            int nLocal9 = ((int*)pLocal6)[(nLocal7 + 1) % nLocal5];
            int nLocal10 = sub_0000000141860DC0(nLocal9, nLocal8);
            Object_14185D8D0_2* pLocal11 = (Object_14185D8D0_2*)sub_0000000141861080((Object_141861080*)(&tLocal2), nLocal10);
            if (!pLocal11)
            {
                int nLocal12 = sub_0000000141860DC0(nLocal8, nLocal9);
                pLocal11 = (Object_14185D8D0_2*)sub_0000000141860F70((Object_141860F70_1*)(&tLocal2), nLocal12);
                pLocal11->n08 = nLocal12;
                pLocal11->a00[0].n03 = 255;
                pLocal11->a00[0].n01 = *(unsigned char*)((char*)&nLocal8 + 0);
                pLocal11->a00[0].n02 = *(unsigned char*)((char*)&nLocal4 + 0);
                pLocal11->a00[0].n00 = 1;
                pLocal11->a00[1].n03 = 255;
                pLocal11->a00[1].n01 = *(unsigned char*)((char*)&nLocal9 + 0);
                pLocal11->a00[1].n02 = 255;
                pLocal11->a00[1].n00 = 255;
            }
            else
            {
                pLocal11->a00[1].n02 = *(unsigned char*)((char*)&nLocal4 + 0);
            }
        }
        nLocal3 += nLocal5;
    }
#line 126 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp"
    D2_ASSERT_TEXT(sub_0000000141861200(&tLocal2) == nLocal1, "table.GetCount() == edgeCount");
    Object_14185D8D0_4 tLocal13;
    sub_000000014185FFF0((Object_14185FFF0*)(&tLocal13), (Object_14185FFF0_1*)(&tLocal2));
    void* pLocal14 = sub_0000000141861260((Object_141861260*)(&tLocal13));
    int nLocal15 = 0;
    while (pLocal14)
    {
#line 134 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp"
        D2_ASSERT_TEXT(nLocal15 + 2 <= pArg1->n34, "subEdgeIndex + 2 <= polytope->m_subEdgeCount");
        *(Object_14185D8D0_5*)&((int*)pArg1->p10)[nLocal15] = *(Object_14185D8D0_5*)&((int*)pLocal14)[0];
        ++nLocal15;
        *(Object_14185D8D0_5*)&((int*)pArg1->p10)[nLocal15] = *(Object_14185D8D0_5*)&((int*)pLocal14)[1];
        ++nLocal15;
        pLocal14 = sub_00000001418612A0((Object_1418612A0*)(&tLocal13));
    }
#line 140 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp"
    D2_ASSERT_TEXT(nLocal15 == pArg1->n34, "subEdgeIndex == polytope->m_subEdgeCount");
    int nLocal16 = 0;
    for (; nLocal16 < pArg1->n30; ++nLocal16)
    {
        Object_14185D8D0_6 tLocal17;
        ((Object_14185FEE0*)(&tLocal17))->Object_14185FEE0::Object_14185FEE0();
        int nLocal18 = 0;
        for (; nLocal18 < nLocal1; ++nLocal18)
        {
            int nLocal19 = nLocal18 * 2;
            int nLocal20 = nLocal18 * 2 + 1;
            Object_14185D8D0_7* pLocal21 = (Object_14185D8D0_7*)((int*)pArg1->p10 + nLocal19);
            Object_14185D8D0_8* pLocal22 = (Object_14185D8D0_8*)((int*)pArg1->p10 + nLocal20);
            if (pLocal21->n02 == nLocal16)
            {
                sub_00000001418616A0((Object_1418616A0*)(&tLocal17), &nLocal19);
            }
            else
            {
                if (pLocal22->n02 == nLocal16)
                {
                    sub_00000001418616A0((Object_1418616A0*)(&tLocal17), &nLocal20);
                }
            }
        }
#line 164 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp"
        D2_ASSERT_TEXT(sub_00000001418611E0((Object_1418611E0*)(&tLocal17)) >= 3, "faceEdges.GetCount() >= 3");
        int nLocal23 = ((Object_14185D8D0_9*)((Object_1418601A0*)(&tLocal17))->sub_00000001418601A0(0))->n00;
        ((unsigned char*)pArg1->p18)[nLocal16] = *(unsigned char*)((char*)&nLocal23 + 0);
        int nLocal24 = 1;
        int nLocal25 = sub_00000001418611E0((Object_1418611E0*)(&tLocal17));
        while (nLocal24 < nLocal25)
        {
            int nLocal26 = sub_000000014185D600(pArg1, nLocal23);
            int nLocal27 = sub_000000014185D720((Object_14185D720*)pArg1, nLocal26);
            int nLocal28 = 0;
            for (; nLocal28 < nLocal25; ++nLocal28)
            {
                int nLocal29 = ((Object_14185D8D0_9*)((Object_1418601A0*)(&tLocal17))->sub_00000001418601A0(nLocal28))->n00;
                int nLocal30 = sub_000000014185D720((Object_14185D720*)pArg1, nLocal29);
                if (nLocal30 == nLocal27)
                {
                    ((Object_14185D8D0_10*)pArg1->p10)[nLocal23].n03 = *(unsigned char*)((char*)&nLocal29 + 0);
                    nLocal23 = nLocal29;
                    ++nLocal24;
                    break;
                }
            }
        }
        unsigned char nLocal31 = *(unsigned char*)((char*)((Object_1418601A0*)(&tLocal17))->sub_00000001418601A0(0) + 0);
        ((Object_14185D8D0_10*)pArg1->p10)[nLocal23].n03 = nLocal31;
        sub_00000001418600F0((Object_1418600F0*)(&tLocal17));
    }
    sub_0000000141860160((Object_141860160*)(&tLocal2));
}
