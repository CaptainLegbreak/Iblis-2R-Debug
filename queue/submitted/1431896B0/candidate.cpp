#include "D2Assert.h"
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


struct Object_142DE7580;
struct Object_143169240;
struct Object_14316FD10;
struct Object_143193EF0;
struct Object_143193F80;
struct sub_0000000142E707A0_Record;
struct Object_1431896B0;
struct Object_1431896B0_1;
struct Object_1431896B0_2;
struct Object_1431896B0_3;
struct Object_1431896B0_4;
struct Object_1431896B0_5;
struct Object_1431896B0_6;
struct Object_1431896B0_7;
struct Object_1431896B0_8;
struct Object_1431896B0_9;
struct Object_1431896B0_10;
struct Object_1431896B0_11;
struct Object_1431896B0
{
    char _unk0x00[0x58];
    int n58;                            // 0x58
};
struct Object_1431896B0_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x3C];
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    char _unk0x54[0x4];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x17];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x17];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0xF];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x17];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x17];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x17];
    unsigned char n108;                 // 0x108
    char _unk0x109[0x17];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x17];
    unsigned char n138;                 // 0x138
    char _unk0x139[0x17];
    unsigned char n150;                 // 0x150
    char _unk0x151[0x17];
    int n168;                           // 0x168
    int n16C;                           // 0x16C
    void* p170;                         // 0x170
    void* p178;                         // 0x178
    unsigned char n180;                 // 0x180
    char _unk0x181[0x27];
    unsigned char n1A8;                 // 0x1A8
};
struct Object_1431896B0_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x44];
    unsigned char n78;                  // 0x78
};
struct Object_1431896B0_3
{
    char _unk0x00[0xA0];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x29F];
    unsigned int n340;                  // 0x340
};
struct Object_1431896B0_4
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_1431896B0_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1431896B0_6
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_1431896B0_7
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
};
struct Object_1431896B0_8
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1431896B0_9
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1431896B0_10
{
    int n00;                            // 0x00
    unsigned int n04;                   // 0x04
};
struct Object_1431896B0_11
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x17];
    unsigned char n60;                  // 0x60
};
struct Interface_1431896B0
{
    virtual bool vf0(void*, int);
};

bool sub_0000000141A5C580(void*, void*);   // 0x0000000141A5C580
void* sub_000000014214AF60(void*);   // 0x000000014214AF60
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void* sub_0000000142DE7220(void*, unsigned int);   // 0x0000000142DE7220
void* sub_0000000142DE7580(Object_142DE7580**, int);   // 0x0000000142DE7580
int sub_0000000142DF6DC0(void*);   // 0x0000000142DF6DC0
int sub_0000000142DF6F70(void*);   // 0x0000000142DF6F70
int sub_0000000142DF6FB0(void*);   // 0x0000000142DF6FB0
int sub_0000000143169240(unsigned int, Object_143169240*);   // 0x0000000143169240
unsigned char sub_000000014316FD10(void*, Object_14316FD10*, int, int);   // 0x000000014316FD10
void* sub_0000000143178FC0(void*, int);   // 0x0000000143178FC0
void* sub_0000000143191E40(void*, void*);   // 0x0000000143191E40
void* sub_0000000143191F20(void*);   // 0x0000000143191F20
void* sub_0000000143191FE0(void*);   // 0x0000000143191FE0
void* sub_0000000143192040(void*);   // 0x0000000143192040
bool sub_0000000143193D20(void*, void*, int);   // 0x0000000143193D20
bool sub_0000000143193D60(void*, void*, int);   // 0x0000000143193D60
bool sub_0000000143193DA0(void*, void*, int);   // 0x0000000143193DA0
void sub_0000000143193EF0(Object_143193EF0*, void*, int);   // 0x0000000143193EF0
void sub_0000000143193F80(Object_143193F80*, void*, int, int);   // 0x0000000143193F80
bool sub_0000000143193FD0(void*, void*, int);   // 0x0000000143193FD0
bool sub_00000001431953B0(void*);   // 0x00000001431953B0
void* sub_0000000143196AF0(void*);   // 0x0000000143196AF0
void* sub_0000000143196B10(void*);   // 0x0000000143196B10
bool sub_0000000143196DA0(void*);   // 0x0000000143196DA0
void* sub_0000000143196DE0(void*);   // 0x0000000143196DE0
void* sub_0000000143196E00(void*);   // 0x0000000143196E00

// 0x00000001431896B0
bool sub_00000001431896B0(Object_1431896B0_1* pArg1, Object_1431896B0* pArg2, Object_1431896B0_2* pArg3, void* pArg4)
{
#line 55 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_billboard_policy.cpp"
    D2_ASSERT_TEXT(pArg2->n58 == 2, "ctx.state == PopcornFrameData::CPU");
    pArg1->n08 = 0;
    pArg1->n4C = pArg3->n2C;
    pArg1->n50 = pArg3->n30;
    pArg1->n48 = pArg3->n28;
    pArg1->n58 = (unsigned int)pArg1->n4C > 0xFFFF ? 1 : 0;
    void* pLocal1 = &((Object_1431896B0_3*)sub_0000000142B782F0())->nA0;
    long long nLocal2 = (unsigned long long)((Object_1431896B0_3*)sub_0000000142B782F0())->n340 * 224;
    Object_1431896B0_4* pLocal3 = (Object_1431896B0_4*)((char*)pLocal1 + 24 + nLocal2);
    pLocal3->n08 += pArg3->n28;
    void* pLocal4;
    if (pArg1->n58)
    {
        pLocal4 = (void*)4;
    }
    else
    {
        pLocal4 = (void*)2;
    }
    int nLocal5 = *(int*)((char*)&pLocal4 + 0);
    int nLocal6 = pArg3->n00;
#line 75 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_billboard_policy.cpp"
    D2_ASSERT_TEXT(!pArg1->p170, "m_simDataBuffer.m_mappedData == nullptr");
#line 76 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_billboard_policy.cpp"
    D2_ASSERT_TEXT(!pArg1->n16C, "m_simDataBuffer.m_offset == 0");
#line 77 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_billboard_policy.cpp"
    D2_ASSERT_TEXT(!pArg1->n168, "m_simDataBuffer.m_size == 0");
#line 78 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_billboard_policy.cpp"
    D2_ASSERT_TEXT(!pArg1->p178, "m_simDataBuffer.m_vbFormat == nullptr");
    unsigned char nLocal7 = 1;
    if (nLocal6 & 1)
    {
        void* pLocal8 = &pArg1->nB0;
        nLocal7 &= sub_000000014316FD10(pLocal8, (Object_14316FD10*)pArg2, pArg1->n50, nLocal5);
    }
    if (nLocal6 & 2)
    {
        void* pLocal9 = &pArg1->nC0;
        nLocal7 &= sub_0000000143193D60(pLocal9, pArg2, pArg1->n4C);
    }
    if (nLocal6 & 4)
    {
        void* pLocal10 = &pArg1->nD8;
        nLocal7 &= sub_0000000143193D60(pLocal10, pArg2, pArg1->n4C);
    }
    if (nLocal6 & 8)
    {
        void* pLocal11 = &pArg1->nF0;
        nLocal7 &= sub_0000000143193DA0(pLocal11, pArg2, pArg1->n4C);
    }
    if (nLocal6 & 16)
    {
        void* pLocal12 = &pArg1->n108;
        nLocal7 &= sub_0000000143193D20(pLocal12, pArg2, pArg1->n4C);
    }
    if (nLocal6 & 32)
    {
        void* pLocal13 = &pArg1->n120;
        nLocal7 &= sub_0000000143193D20(pLocal13, pArg2, pArg1->n4C);
    }
    if (nLocal6 & 128)
    {
        void* pLocal14 = &pArg1->n138;
        nLocal7 &= sub_0000000143193DA0(pLocal14, pArg2, pArg1->n4C);
    }
    if (nLocal6 & 256)
    {
        void* pLocal15 = &pArg1->n150;
        nLocal7 &= sub_0000000143193DA0(pLocal15, pArg2, pArg1->n4C);
    }
    if (nLocal6 & 512 && sub_00000001431953B0(&pArg1->n180))
    {
#line 132 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_billboard_policy.cpp"
        D2_ASSERT_TEXT((unsigned int)sub_0000000142DF6FB0(&pArg3->n78) > 0, "allocBuffers.m_RendererCaches.Count() > 0");
        void* pLocal16 = &pArg3->n78;
        void* batchKey = sub_000000014214AF60(sub_0000000143178FC0(pLocal16, 0));
#line 134 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_billboard_policy.cpp"
        D2_ASSERT_TEXT(batchKey, "batchKey");
        pArg1->n48 = sub_0000000143169240(pArg3->n28, (Object_143169240*)batchKey);
        void* pLocal18 = &pArg1->n180;
        sub_0000000143193EF0((Object_143193EF0*)pLocal18, pArg2, pArg1->n48);
    }
    unsigned int nLocal19 = sub_0000000142DF6F70(&pArg3->n08);
    int nLocal20 = pArg1->n4C;
    int nLocal21 = pArg1->n48;
    unsigned int nLocal22 = 0;
    for (; nLocal22 < nLocal19; ++nLocal22)
    {
        void* pLocal23 = &pArg3->n08;
        Object_1431896B0_6* pLocal24 = (Object_1431896B0_6*)sub_0000000142DE7580((Object_142DE7580**)pLocal23, nLocal22);
        unsigned char nLocal25 = 0;
        void* pLocal26 = &pArg1->n98;
        Object_1431896B0_5* pLocal27 = (Object_1431896B0_5*)sub_0000000143196AF0(pLocal26);
        void* pLocal28 = sub_0000000143196DE0(pLocal26);
        for (; pLocal27 != pLocal28; pLocal27 = (Object_1431896B0_5*)(&pLocal27->n10))
        {
            void* pLocal29 = pLocal27;
            void* pLocal30 = &pLocal24->n08;
            if (sub_0000000141A5C580(pLocal30, &((Object_1431896B0_7*)sub_0000000143191F20(pLocal29))->n08) && pLocal24->n00 == ((Object_1431896B0_7*)sub_0000000143191F20(pLocal29))->n0C)
            {
                nLocal25 = 1;
                void* pLocal31 = sub_0000000143191F20(pLocal29);
                bool (*pfn)(void*, void*, int) = **(bool (***)(void*, void*, int))pLocal31;
                nLocal7 &= pfn(pLocal31, pArg2, nLocal20);
                break;
            }
        }
        if (!nLocal25)
        {
            void* pLocal32 = &pArg1->n80;
            Object_1431896B0_8* pLocal33 = (Object_1431896B0_8*)sub_0000000143196B10(pLocal32);
            void* pLocal34 = sub_0000000143196E00(pLocal32);
            for (; pLocal33 != pLocal34; pLocal33 = (Object_1431896B0_8*)(&pLocal33->n10))
            {
                void* pLocal35 = pLocal33;
                void* pLocal36 = &pLocal24->n08;
                if (sub_0000000141A5C580(pLocal36, sub_0000000143191FE0(pLocal35)) && pLocal24->n00 == ((Object_1431896B0_9*)sub_0000000143191FE0(pLocal35))->n04)
                {
                    void* pLocal37 = sub_0000000143191FE0(pLocal35);
                    sub_0000000143193F80((Object_143193F80*)pLocal37, pArg2, nLocal21, nLocal22);
                    break;
                }
            }
        }
    }
    if (!sub_0000000143196DA0(&pArg1->n80) || nLocal6 & 512)
    {
        int nLocal38 = pArg1->n168;
        void* pLocal39 = &pArg1->n168;
        nLocal7 &= sub_0000000143193FD0(pLocal39, pArg2, nLocal38);
    }
    unsigned int nLocal40 = sub_0000000142DF6DC0(&pArg3->n18);
    unsigned int nLocal41 = 0;
    for (; nLocal41 < nLocal40; ++nLocal41)
    {
        void* pLocal42 = &pArg3->n18;
        Object_1431896B0_10* pLocal43 = (Object_1431896B0_10*)sub_0000000142DE7220(pLocal42, nLocal41);
        void* pLocal44 = &pArg1->n1A8;
        Object_1431896B0_11* pLocal45 = (Object_1431896B0_11*)sub_0000000143192040(sub_0000000143191E40(pLocal44, (void*)(unsigned long long)pLocal43->n04));
        if (pLocal43->n00 & 1)
        {
            void* pLocal46 = &pLocal45->n08;
            nLocal7 &= sub_000000014316FD10(pLocal46, (Object_14316FD10*)pArg2, pArg1->n50, nLocal5);
        }
        if (pLocal43->n00 & 2)
        {
            void* pLocal47 = &pLocal45->n18;
            nLocal7 &= sub_0000000143193D60(pLocal47, pArg2, pArg1->n4C);
        }
        if (pLocal43->n00 & 4)
        {
            void* pLocal48 = &pLocal45->n30;
            nLocal7 &= sub_0000000143193D60(pLocal48, pArg2, pArg1->n4C);
        }
        if (pLocal43->n00 & 8)
        {
            void* pLocal49 = &pLocal45->n48;
            nLocal7 &= sub_0000000143193DA0(pLocal49, pArg2, pArg1->n4C);
        }
        if (pLocal43->n00 & 256)
        {
            void* pLocal50 = &pLocal45->n60;
            nLocal7 &= sub_0000000143193DA0(pLocal50, pArg2, pArg1->n4C);
        }
    }
    return *(bool*)&nLocal7;
}
