// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140CB94C0(D2AssertSite*, const char*, ...);   // 0x0000000140CB94C0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140CB94C0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_142FDAFC0;
struct Object_142FDD100;
struct Object_142FDEBF0;
struct Object_142FDF3E0;
struct Object_142FE0B20;
struct Object_142FD7570;
struct Object_142FD7570_1;
struct Object_142FD7570_2;
struct Object_142FD7570_3;
struct Object_142FD7570_4;
struct Object_142FD7570_5;
struct Object_142FD7570_6;
struct Object_142FD7570_7;
struct Object_142FD7570_8;
struct Object_142FD7570_9;
struct Object_142FD7570_10;
struct Object_142FD7570
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
    unsigned char n1A;                  // 0x1A
    char _unk0x1B[0x1];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x3];
    void* p20;                          // 0x20
    char _unk0x28[0x8];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x3F];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x3F];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0xB];
    unsigned char nD4;                  // 0xD4
};
struct Object_142FD7570_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142FD7570_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x20];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x47];
    float f88;                          // 0x88
};
struct Object_142FD7570_3
{
    long long _unk0x00[8];
};
struct Object_142FD7570_4
{
    char _unk0x00[0xD0];
    float fD0;                          // 0xD0
    char _unk0xD4[0x1C];
    void* pF0;                          // 0xF0
};
struct Object_142FD7570_5
{
    int _unk0x00[3];
};
struct Object_142FD7570_6
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    void* p38;                          // 0x38
};
struct Object_142FD7570_7
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_142FD7570_8
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
};
struct Object_142FD7570_9
{
    void* _unk0x00[3];
};
struct Object_142FD7570_10
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

extern char g_0000000149D2C4A0[];   // 0x0000000149D2C4A0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001412A8020(void*, void*, void*);   // 0x00000001412A8020
void sub_00000001412C57E0(void*);   // 0x00000001412C57E0
void* sub_0000000141384770(void*);   // 0x0000000141384770
void* sub_00000001413AF190();   // 0x00000001413AF190
bool sub_0000000141AD1F20(void*, void*);   // 0x0000000141AD1F20
void sub_0000000141AD2600(void*, unsigned char);   // 0x0000000141AD2600
bool sub_0000000141AD3920(void*);   // 0x0000000141AD3920
void sub_0000000141AD4290(void*, int);   // 0x0000000141AD4290
void sub_0000000141AD45D0(void*, int);   // 0x0000000141AD45D0
void sub_0000000141AF2860(void*);   // 0x0000000141AF2860
void sub_0000000141AF2C30(void*);   // 0x0000000141AF2C30
void sub_0000000141AF5ED0(void*);   // 0x0000000141AF5ED0
bool sub_0000000141AF7910(void*, void*);   // 0x0000000141AF7910
void* sub_0000000141AFAC90(void*);   // 0x0000000141AFAC90
void* sub_0000000141B05F70(void*, void*);   // 0x0000000141B05F70
int sub_0000000141B10220(void*);   // 0x0000000141B10220
void* sub_0000000141CB47F0(void*);   // 0x0000000141CB47F0
void sub_0000000141CE8FB0(void*);   // 0x0000000141CE8FB0
void sub_0000000142DA0690(void*, int, void*);   // 0x0000000142DA0690
void* sub_0000000142E6A5B0(void*);   // 0x0000000142E6A5B0
void sub_0000000142FDAFC0(Object_142FDAFC0*, void*);   // 0x0000000142FDAFC0
void sub_0000000142FDC390(void*, void*);   // 0x0000000142FDC390
void* sub_0000000142FDC430(void*, void*, void*);   // 0x0000000142FDC430
bool sub_0000000142FDD100(Object_142FDD100*, void*, void*);   // 0x0000000142FDD100
bool sub_0000000142FDD1B0(void*, void*, void*);   // 0x0000000142FDD1B0
bool sub_0000000142FDD260(void*, void*, void*);   // 0x0000000142FDD260
bool sub_0000000142FDD310(void*, void*, void*);   // 0x0000000142FDD310
bool sub_0000000142FDD3C0(void*, void*, void*);   // 0x0000000142FDD3C0
bool sub_0000000142FDD470(void*, void*, void*);   // 0x0000000142FDD470
bool sub_0000000142FDD520(void*, void*, void*);   // 0x0000000142FDD520
bool sub_0000000142FDD5D0(void*, void*, void*);   // 0x0000000142FDD5D0
bool sub_0000000142FDD680(void*, void*, void*);   // 0x0000000142FDD680
void sub_0000000142FDDDC0(void*, void*);   // 0x0000000142FDDDC0
void* sub_0000000142FDDE00(void*, void*);   // 0x0000000142FDDE00
void sub_0000000142FDDF30(void*, void*);   // 0x0000000142FDDF30
void sub_0000000142FDEB40(void*, void*, void*);   // 0x0000000142FDEB40
void sub_0000000142FDEBF0(Object_142FDEBF0*, void*);   // 0x0000000142FDEBF0
void* sub_0000000142FDF3C0(void*);   // 0x0000000142FDF3C0
void* sub_0000000142FDF3E0(Object_142FDF3E0**);   // 0x0000000142FDF3E0
void sub_0000000142FDF400(void*);   // 0x0000000142FDF400
void* sub_0000000142FDF490(void*);   // 0x0000000142FDF490
void sub_0000000142FDF560(void*);   // 0x0000000142FDF560
void* sub_0000000142FDF6A0(void*);   // 0x0000000142FDF6A0
void* sub_0000000142FE0B20(Object_142FE0B20*, void*, void*);   // 0x0000000142FE0B20

// 0x0000000142FD7570
void sub_0000000142FD7570(Object_142FD7570* pArg1)
{
    if (pArg1->n18)
    {
        pArg1->n18 = 0;
        void* pLocal1 = sub_0000000142E6A5B0(&((Object_142FD7570_1*)sub_00000001413AF190())->n08);
        void* pLocal2 = sub_0000000141384770(&pArg1->n08);
        void* pLocal3;
        sub_0000000142FDDDC0(&pArg1->n10, sub_0000000142FE0B20((Object_142FE0B20*)pLocal2, &pLocal3, pLocal1));
        sub_0000000141AF5ED0(&pLocal3);
        if (sub_0000000141CB47F0(&pArg1->n10))
        {
            void* pLocal4 = sub_0000000141AFAC90(&pArg1->n10);
            sub_0000000142FDEBF0((Object_142FDEBF0*)pLocal4, pArg1);
        }
    }
    if (!sub_0000000141CB47F0(&pArg1->n10))
    {
        return;
    }
    if (!pArg1->n19)
    {
        pArg1->n19 = 1;
        pArg1->n1A = 1;
        Object_142FD7570_2 tLocal5;
        sub_0000000141AF2C30(&tLocal5);
        tLocal5.p00 = &pArg1->n88;
        tLocal5.p08 = &pArg1->n48;
        tLocal5.p10 = &pArg1->nD4;
        tLocal5.p18 = &pArg1->nC8;
        sub_0000000141AF2860(&tLocal5.n40);
        *(Object_142FD7570_3*)(&tLocal5.n40) = *(Object_142FD7570_3*)(&tLocal5);
        tLocal5.f88 = ((Object_142FD7570_4*)sub_0000000141384770(&pArg1->n08))->fD0;
        *(Object_142FD7570_5*)(&pArg1->nC8) = *(Object_142FD7570_5*)g_0000000149D2C4A0;
        *(Object_142FD7570_5*)(&pArg1->nD4) = *(Object_142FD7570_5*)g_0000000149D2C4A0;
        void* pLocal6 = sub_0000000141AFAC90(&pArg1->n10);
        if (sub_0000000141AD1F20(pLocal6, &tLocal5.n40) && sub_0000000141AD3920(sub_0000000141AFAC90(&pArg1->n10)))
        {
            void* pLocal7 = sub_0000000141AFAC90(&pArg1->n10);
            unsigned char nLocal8 = pArg1->n1C;
            sub_0000000141AD2600(pLocal7, nLocal8);
            if (pArg1->p20)
            {
                void* pLocal9 = sub_00000001413AF190();
                void* pLocal10 = pArg1->p20;
                void* pLocal11 = sub_0000000141AFAC90(&pArg1->n10);
                int nLocal13;
                int nLocal12 = sub_0000000141B10220(sub_0000000141B05F70(pLocal11, &nLocal13));
                sub_0000000142DA0690(pLocal9, nLocal12, pLocal10);
            }
            Object_142FD7570_6* pLocal14 = (Object_142FD7570_6*)((Object_142FD7570_4*)sub_0000000141384770(&pArg1->n08))->pF0;
            if (pLocal14)
            {
                pLocal14->p20 = &pArg1->n88;
                pLocal14->p28 = &pArg1->n48;
                pLocal14->p38 = &pArg1->nD4;
                void* pLocal15;
                sub_0000000142FDC390(&pLocal15, pLocal14);
                unsigned char nLocal17;
                void* pLocal16;
                sub_00000001412A8020(&pLocal16, (void*)"MeshSampler", sub_0000000140335370(&nLocal17));
                sub_0000000142FDEB40(pArg1, &pLocal16, &pLocal15);
                sub_00000001412C57E0(&pLocal16);
                sub_0000000141CE8FB0(&pLocal15);
            }
            if (sub_0000000142FDF6A0(&pArg1->n30) > (void*)0)
            {
                void* pLocal18 = &pArg1->n30;
                Object_142FD7570_7* pLocal19 = (Object_142FD7570_7*)sub_0000000142FDF3C0(pLocal18);
                void* pLocal20 = sub_0000000142FDF490(pLocal18);
                for (; pLocal19 != pLocal20; pLocal19 = (Object_142FD7570_7*)(&pLocal19->n20))
                {
                    Object_142FD7570_8* pLocal21 = (Object_142FD7570_8*)pLocal19;
                    switch (pLocal21->n08)
                    {
                    case 0:
                    {
                            unsigned char nLocal23;
                        void* pLocal22 = sub_0000000140335370(&nLocal23);
                        void* pLocal24 = sub_0000000142FDF3E0((Object_142FDF3E0**)(&pLocal21->n00));
                            void* pLocal25;
                        sub_00000001412A8020(&pLocal25, pLocal24, pLocal22);
                        sub_0000000142FDD680(pArg1, &pLocal25, &pLocal21->n0C);
                        sub_00000001412C57E0(&pLocal25);
                        break;
                    }
                    case 1:
                    {
                            unsigned char nLocal27;
                        void* pLocal26 = sub_0000000140335370(&nLocal27);
                        void* pLocal28 = sub_0000000142FDF3E0((Object_142FDF3E0**)(&pLocal21->n00));
                            void* pLocal29;
                        sub_00000001412A8020(&pLocal29, pLocal28, pLocal26);
                        sub_0000000142FDD1B0(pArg1, &pLocal29, &pLocal21->n0C);
                        sub_00000001412C57E0(&pLocal29);
                        break;
                    }
                    case 2:
                    {
                            unsigned char nLocal31;
                        void* pLocal30 = sub_0000000140335370(&nLocal31);
                        void* pLocal32 = sub_0000000142FDF3E0((Object_142FDF3E0**)(&pLocal21->n00));
                            void* pLocal33;
                        sub_00000001412A8020(&pLocal33, pLocal32, pLocal30);
                        sub_0000000142FDD310(pArg1, &pLocal33, &pLocal21->n0C);
                        sub_00000001412C57E0(&pLocal33);
                        break;
                    }
                    case 3:
                    {
                            unsigned char nLocal35;
                        void* pLocal34 = sub_0000000140335370(&nLocal35);
                        void* pLocal36 = sub_0000000142FDF3E0((Object_142FDF3E0**)(&pLocal21->n00));
                            void* pLocal37;
                        sub_00000001412A8020(&pLocal37, pLocal36, pLocal34);
                        sub_0000000142FDD470(pArg1, &pLocal37, &pLocal21->n0C);
                        sub_00000001412C57E0(&pLocal37);
                        break;
                    }
                    case 4:
                    {
                            unsigned char nLocal39;
                        void* pLocal38 = sub_0000000140335370(&nLocal39);
                        void* pLocal40 = sub_0000000142FDF3E0((Object_142FDF3E0**)(&pLocal21->n00));
                            void* pLocal41;
                        sub_00000001412A8020(&pLocal41, pLocal40, pLocal38);
                        sub_0000000142FDD5D0(pArg1, &pLocal41, &pLocal21->n0C);
                        sub_00000001412C57E0(&pLocal41);
                        break;
                    }
                    case 5:
                    {
                            unsigned char nLocal43;
                        void* pLocal42 = sub_0000000140335370(&nLocal43);
                        void* pLocal44 = sub_0000000142FDF3E0((Object_142FDF3E0**)(&pLocal21->n00));
                            void* pLocal45;
                        sub_00000001412A8020(&pLocal45, pLocal44, pLocal42);
                        sub_0000000142FDD260(pArg1, &pLocal45, &pLocal21->n0C);
                        sub_00000001412C57E0(&pLocal45);
                        break;
                    }
                    case 6:
                    {
                            unsigned char nLocal47;
                        void* pLocal46 = sub_0000000140335370(&nLocal47);
                        void* pLocal48 = sub_0000000142FDF3E0((Object_142FDF3E0**)(&pLocal21->n00));
                            void* pLocal49;
                        sub_00000001412A8020(&pLocal49, pLocal48, pLocal46);
                        sub_0000000142FDD100((Object_142FDD100*)pArg1, &pLocal49, &pLocal21->n0C);
                        sub_00000001412C57E0(&pLocal49);
                        break;
                    }
                    case 7:
                    {
                            unsigned char nLocal51;
                        void* pLocal50 = sub_0000000140335370(&nLocal51);
                        void* pLocal52 = sub_0000000142FDF3E0((Object_142FDF3E0**)(&pLocal21->n00));
                            void* pLocal53;
                        sub_00000001412A8020(&pLocal53, pLocal52, pLocal50);
                        sub_0000000142FDD3C0(pArg1, &pLocal53, &pLocal21->n0C);
                        sub_00000001412C57E0(&pLocal53);
                        break;
                    }
                    case 8:
                    {
                            unsigned char nLocal55;
                        void* pLocal54 = sub_0000000140335370(&nLocal55);
                        void* pLocal56 = sub_0000000142FDF3E0((Object_142FDF3E0**)(&pLocal21->n00));
                            void* pLocal57;
                        sub_00000001412A8020(&pLocal57, pLocal56, pLocal54);
                        sub_0000000142FDD520(pArg1, &pLocal57, &pLocal21->n0C);
                        sub_00000001412C57E0(&pLocal57);
                        break;
                    }
                    default:
#line 146 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_instance.cpp"
                        D2_ASSERT_TEXT_MESSAGE(false, "false", "Unexpected data type in attribute variant.");
                    }
                }
                sub_0000000142FDF400(&pArg1->n30);
                sub_0000000142FDF560(&pArg1->n30);
            }
            Object_142FD7570_9 tLocal59;
            void* pLocal58 = sub_0000000142FDC430(&tLocal59, pArg1, (void*)sub_0000000142FDAFC0);
            sub_0000000142FDDF30(&((Object_142FD7570_10*)sub_0000000141AFAC90(&pArg1->n10))->n10, pLocal58);
            void* pLocal60 = sub_0000000141AFAC90(&pArg1->n10);
            sub_0000000141AD4290(pLocal60, 14);
        }
        else
        {
            sub_0000000142FDDE00(&pArg1->n10, 0);
        }
    }
    void* pLocal61 = &pArg1->n10;
    if (sub_0000000141AF7910(pLocal61, 0))
    {
        void* pLocal62 = sub_0000000141AFAC90(&pArg1->n10);
        sub_0000000141AD45D0(pLocal62, 0);
    }
}
