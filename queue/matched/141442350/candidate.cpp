// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141064CA0;
struct Object_14143A730;
struct Object_142EB5400;
struct Object_142FC2E70;
struct Vector_1401766B0;
struct Object_141442350;
struct Object_141442350_1;
struct Object_141442350_2;
struct Object_141442350_3;
struct Object_141442350_4;
struct Object_141442350_5;
struct Object_141442350_6;
struct Object_141442350_7;
struct Object_141442350_8;
struct Object_141442350_9;
struct Object_141442350_10;
struct Object_141442350
{
    char _unk0x00[0x288];
    unsigned char n288;                 // 0x288
    char _unk0x289[0x287];
    unsigned char n510;                 // 0x510
    char _unk0x511[0x287];
    unsigned char n798;                 // 0x798
    char _unk0x799[0x287];
    int nA20;                           // 0xA20
    int nA24;                           // 0xA24
    unsigned char nA28;                 // 0xA28
    char _unk0xA29[0xF];
    int nA38;                           // 0xA38
    int nA3C;                           // 0xA3C
    int nA40;                           // 0xA40
    float fA44;                         // 0xA44
    void* pA48;                         // 0xA48
};
struct Object_141442350_1
{
    void* _unk0x00[2];
};
struct Object_141442350_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_141442350_3
{
    char _unk0x00[0x278];
    float f278;                         // 0x278
    float f27C;                         // 0x27C
    float f280;                         // 0x280
    float f284;                         // 0x284
};
struct Object_141442350_4
{
    void* p00;                          // 0x00
};
struct Object_141442350_5
{
    long long _unk0x00[1];
};
struct Object_141442350_6
{
    unsigned char n00;                  // 0x00
};
struct Object_141442350_7
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_141442350_8
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int n04;                            // 0x04
    void* p08;                          // 0x08
};
struct Object_141442350_9
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_141442350_10
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x87];
    float f88;                          // 0x88
    float f8C;                          // 0x8C
    void* p90;                          // 0x90
};

struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
extern char g_000000014AAC3E48[];   // 0x000000014AAC3E48
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140528B50(float*, float*, void*);   // 0x0000000140528B50
void* sub_00000001406E3D00(void*, float, float);   // 0x00000001406E3D00
void* sub_0000000141062E70(void*, void*);   // 0x0000000141062E70
void* sub_0000000141064CA0(Object_141064CA0*);   // 0x0000000141064CA0
void Release_1401766B0(Vector_1401766B0*);   // 0x0000000141066C20
void* sub_000000014106F6C0(void*);   // 0x000000014106F6C0
void* sub_00000001410C7200(void*, void*, void*);   // 0x00000001410C7200
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
int sub_0000000141383900(void*);   // 0x0000000141383900
bool sub_0000000141384290(void*);   // 0x0000000141384290
void* sub_0000000141384540(void*);   // 0x0000000141384540
void* sub_0000000141384790(void*);   // 0x0000000141384790
int sub_00000001413AD830(void*);   // 0x00000001413AD830
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001413ADBD0(void*);   // 0x00000001413ADBD0
int sub_00000001413AE3A0(void*);   // 0x00000001413AE3A0
bool sub_000000014143A630(void*, void*);   // 0x000000014143A630
float sub_000000014143A730(Object_14143A730*, void*);   // 0x000000014143A730
void* sub_000000014143C960(void*, void*);   // 0x000000014143C960
int sub_0000000141443100(void*);   // 0x0000000141443100
struct Vector_14144E590 { void* operator[](void*);   // 0x000000014144E590
// iblis: differs the object is seen here through a placeholder type of this unit
};
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001419EA9C0(void*);   // 0x00000001419EA9C0
float sub_0000000142EB5400(Object_142EB5400*);   // 0x0000000142EB5400
float sub_0000000142EB5490(void*);   // 0x0000000142EB5490
float sub_0000000142EB5650(void*);   // 0x0000000142EB5650
void sub_0000000142FC2DD0(void*, void*, void*);   // 0x0000000142FC2DD0
// iblis: differs the object is seen here through a placeholder type of this unit
float sub_0000000142FC2E70(Object_142FC2E70*, int, int);   // 0x0000000142FC2E70
int sub_0000000142FC3020(void*, void*);   // 0x0000000142FC3020
bool sub_0000000142FC4AC0(void*, int, void*, void*, float, float, unsigned char);   // 0x0000000142FC4AC0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000141442350
void sub_0000000141442350(Object_141442350* pArg1, int nArg2, void* pArg3, void* pArg4, Object_141442350_2* pArg5)
{
    Object_141442350_3* pLocal1 = 0;
    switch (pArg1->nA38)
    {
    case 1:
    {
        pLocal1 = (Object_141442350_3*)pArg1;
        break;
    }
    case 2:
    {
        pLocal1 = (Object_141442350_3*)(&pArg1->n288);
        break;
    }
    case 3:
    {
        pLocal1 = (Object_141442350_3*)(&pArg1->n510);
        break;
    }
    case 4:
    {
        pLocal1 = (Object_141442350_3*)(&pArg1->n798);
    }
    }
    if (!pLocal1)
    {
        ((SharedRef_140679190*)pArg3)->SharedRef_140679190::~SharedRef_140679190();
        return;
    }
    if (pArg1->nA24 == -1)
    {
        Object_141442350_1 tLocal2;
        sub_0000000141062E70(&tLocal2, 0);
        void* pLocal3 = sub_0000000141384790(sub_000000014106F6C0(pArg4));
        sub_0000000142FC2DD0(pLocal3, &pArg1->nA28, &tLocal2);
        if (sub_0000000141384290(&tLocal2))
        {
            pArg1->nA24 = sub_00000001413AE3A0(sub_0000000141384540(&tLocal2));
            pArg1->nA20 = 0;
        }
        Release_1401766B0((Vector_1401766B0*)(&tLocal2));
    }
    void* pLocal4 = &pArg5->n08;
    bool nLocal5 = sub_00000001413AD830(pArg4) == pArg1->nA24;
    switch (pArg1->nA20)
    {
    case 0:
    {
        if (nLocal5)
        {
                void* pLocal6;
            sub_00000001406E3D00(&pLocal6, pLocal1->f278, pLocal1->f27C);
            float fLocal7 = sub_000000014143A730((Object_14143A730*)(&pLocal6), g_000000014AAC3E48);
                float fLocal8;
            sub_0000000140528B50(&fLocal8, &fLocal7, 0);
                void* pLocal10;
            void* pLocal9 = sub_000000014143C960(&pLocal10, &fLocal8);
                void* pLocal12;
            void* pLocal11 = sub_00000001419EA9C0(&pLocal12);
                void* pLocal13;
            *(Object_141442350_5*)&pArg1->pA48 = *(Object_141442350_5*)&((Object_141442350_4*)sub_00000001410C7200(&pLocal13, pLocal11, pLocal9))->p00;
            pArg1->nA20 = 1;
        }
        break;
    }
    case 1:
    {
        if (nLocal5)
        {
                void* pLocal15;
            if (sub_000000014143A630(sub_00000001419EA9C0(&pLocal15), &((Object_141442350_6*)(&pArg1->pA48))->n00))
            {
                pArg1->nA3C = sub_0000000141443100(pLocal1);
                if (pArg1->nA3C != -1)
                {
                    void* pLocal16 = sub_0000000141384790(sub_000000014106F6C0(pArg4));
                    void* pLocal17 = pLocal1;
                    void* pLocal18 = (void*)(unsigned long long)(unsigned int)sub_0000000141383900((*(Vector_14144E590*)pLocal17).operator[]((void*)(long long)pArg1->nA3C));
                    pArg1->nA40 = sub_0000000142FC3020(pLocal16, pLocal18);
                    if (pArg1->nA40 != -1)
                    {
                        pArg1->nA20 = 2;
                    }
                    else
                    {
                        void* pLocal19 = c_str(sub_0000000141119B50(sub_0000000141384790(sub_000000014106F6C0(pArg4))));
                        void* pLocal20 = pLocal1;
                        void* pLocal21 = &((Object_141442350_7*)(*(Vector_14144E590*)pLocal20).operator[]((void*)(long long)pArg1->nA3C))->n04;
                        int nLocal22 = pArg1->nA3C;
                        LogWrite("UnitTranslationAnim", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_components.cpp", 483, "Fidget option %d, animation state '%s' can't be found in state machine file '%s'.", nLocal22, pLocal21, pLocal19);
                    }
                }
            }
        }
        else
        {
            pArg1->nA20 = 0;
        }
        break;
    }
    case 2:
    {
#line 499 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_components.cpp"
        D2_ASSERT_TEXT(pArg1->nA3C != -1, "m_nextFidgetOptionIndex != InvalidFidgetOption");
#line 500 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_components.cpp"
        D2_ASSERT_TEXT(pArg1->nA40 != -1, "m_currentFidgetStateId != UnitAnimationState::InvalidStateId");
        if (nLocal5)
        {
            void* pLocal23 = sub_0000000141384790(sub_000000014106F6C0(pArg4));
            int nLocal24 = pArg1->nA40;
            int nLocal25 = sub_00000001413AD830(pArg4);
            float fLocal26 = sub_0000000142FC2E70((Object_142FC2E70*)pLocal23, nLocal25, nLocal24);
            if (fLocal26 >= sub_0000000142EB5650(pLocal4) || pArg1->fA44 > sub_0000000142EB5490(pLocal4))
            {
                void* pLocal27 = pLocal1;
                Object_141442350_10* pLocal28 = (Object_141442350_10*)(*(Vector_14144E590*)pLocal27).operator[]((void*)(long long)pArg1->nA3C);
                    Object_141442350_8 tLocal29;
                sub_0000000141064CA0((Object_141064CA0*)(&tLocal29));
                tLocal29.n00 = 3;
                tLocal29.n04 = ((Object_141442350_9*)sub_00000001413ADBD0(pArg4))->n04;
                tLocal29.p08 = (void*)(unsigned long long)(unsigned int)sub_0000000141383900(&pLocal28->n00);
                float fLocal30 = sub_0000000142EB5400((Object_142EB5400*)pLocal4);
                void* pLocal31 = pArg3;
                sub_0000000142FC4AC0(pArg4, nArg2, pLocal31, &tLocal29, fLocal30, 0.0f, 0);
                    void* pLocal32;
                sub_00000001406E3D00(&pLocal32, pLocal28->f88, pLocal28->f8C);
                float fLocal33 = sub_000000014143A730((Object_14143A730*)(&pLocal32), g_000000014AAC3E48);
                    float fLocal34;
                sub_0000000140528B50(&fLocal34, &fLocal33, 0);
                    void* pLocal36;
                void* pLocal35 = sub_000000014143C960(&pLocal36, &fLocal34);
                    void* pLocal38;
                void* pLocal37 = sub_00000001419EA9C0(&pLocal38);
                    void* pLocal39;
                *(Object_141442350_5*)&pLocal28->p90 = *(Object_141442350_5*)&((Object_141442350_4*)sub_00000001410C7200(&pLocal39, pLocal37, pLocal35))->p00;
                pArg1->nA20 = 3;
            }
        }
        else
        {
            pArg1->nA20 = 0;
        }
        break;
    }
    case 3:
    {
        if (sub_00000001413AD830(pArg4) == pArg1->nA40)
        {
            void* pLocal40 = sub_0000000141384790(sub_000000014106F6C0(pArg4));
            int nLocal41 = pArg1->nA24;
            int nLocal42 = sub_00000001413AD830(pArg4);
            float fLocal43 = sub_0000000142FC2E70((Object_142FC2E70*)pLocal40, nLocal42, nLocal41);
            if (fLocal43 >= sub_0000000142EB5650(pLocal4))
            {
                float fLocal44 = sub_0000000142EB5400((Object_142EB5400*)pLocal4);
                void* pLocal45 = pArg3;
                sub_0000000142FC4AC0(pArg4, nArg2, pLocal45, &pArg1->nA28, fLocal44, 0.0f, 0);
                    void* pLocal46;
                sub_00000001406E3D00(&pLocal46, pLocal1->f280, pLocal1->f284);
                float fLocal47 = sub_000000014143A730((Object_14143A730*)(&pLocal46), g_000000014AAC3E48);
                    float fLocal48;
                sub_0000000140528B50(&fLocal48, &fLocal47, 0);
                    void* pLocal50;
                void* pLocal49 = sub_000000014143C960(&pLocal50, &fLocal48);
                    void* pLocal52;
                void* pLocal51 = sub_00000001419EA9C0(&pLocal52);
                    void* pLocal53;
                *(Object_141442350_5*)&pArg1->pA48 = *(Object_141442350_5*)&((Object_141442350_4*)sub_00000001410C7200(&pLocal53, pLocal51, pLocal49))->p00;
                pArg1->nA20 = 1;
            }
            break;
        }
        pArg1->nA20 = 0;
    }
    }
    if (nLocal5)
    {
        pArg1->fA44 = sub_0000000142EB5490(pLocal4);
    }
    ((SharedRef_140679190*)pArg3)->SharedRef_140679190::~SharedRef_140679190();
}
