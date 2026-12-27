// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14090BDD0;
struct Object_140C9ED20;
struct Object_140E80040;
struct D2AiControlStrc;
struct ROOM;
struct Room;
struct UNIT;
struct Object_140E8F560;
struct Object_140E8F560_1;
struct Object_140E8F560_2;
struct Object_140E8F560_3;
struct Object_140E8F560_4;
struct Object_140E8F560_5;
struct Object_140E8F560_6;
struct Object_140E8F560
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};
struct Object_140E8F560_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140E8F560_2
{
    char _unk0x00[0x8D];
    unsigned char a8D[1];
};
struct Object_140E8F560_3
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_140E8F560_4
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    char _unk0x24[0x4];
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x3F];
};
struct Object_140E8F560_5
{
    int n00;                            // 0x00
};
struct Object_140E8F560_6
{
    unsigned int n00;                   // 0x00
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_000000014090BDD0(Object_14090BDD0*);   // 0x000000014090BDD0
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int sub_000000014090D6E0(ROOM*, int, int);   // 0x000000014090D6E0
int sub_00000001409136A0(UNIT*);   // 0x00000001409136A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned char UnitGetAct(UNIT*);   // 0x00000001409F3F50
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
int sub_00000001409FDFC0(UNIT*, UNIT*, int);   // 0x00000001409FDFC0
void* sub_0000000140C1DDE0(UNIT*);   // 0x0000000140C1DDE0
void* sub_0000000140E80040(Object_140E80040*);   // 0x0000000140E80040
void* sub_0000000140E8E9D0(void*, void*, void*, void*, int);   // 0x0000000140E8E9D0
int sub_0000000140E904D0(UNIT*, int, int);   // 0x0000000140E904D0
int sub_0000000140E90570(D2AiControlStrc*, unsigned short);   // 0x0000000140E90570
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E905A0(D2AiControlStrc*, unsigned short, int);   // 0x0000000140E905A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E908D0(void*, UNIT*, void**, int*, void*, int);   // 0x0000000140E908D0
int sub_0000000140E90B70(Object_140C9ED20*, UNIT*, int, int, UNIT**, int*);   // 0x0000000140E90B70
void* sub_0000000140E94340(UNIT*);   // 0x0000000140E94340

// 0x0000000140E8F560
void* sub_0000000140E8F560(void* pArg1, void* pArg2, void* pArg3, Object_140E8F560_6* pArg4, Object_140E8F560_5* pArg5, unsigned char nArg6)
{
    void* pLocal1 = UnitGetRoom((UNIT*)pArg2);
    if (!pLocal1)
    {
        return 0;
    }
    Object_140E8F560* pLocal2 = 0;
    int nLocal3 = 0;
    int nLocal4 = sub_0000000140E90570((D2AiControlStrc*)pArg3, 64);
    if (!nLocal4)
    {
        if (sub_000000014090BDD0((Object_14090BDD0*)pLocal1))
        {
            nLocal4 = 0;
        }
        else
        {
            nLocal4 = !sub_0000000140E90570((D2AiControlStrc*)pArg3, 8);
            if (UnitGetType((UNIT*)pArg2) == 1)
            {
                pLocal2 = (Object_140E8F560*)sub_0000000140E94340((UNIT*)pArg2);
                if (nLocal4 && pLocal2)
                {
                    nLocal3 = pLocal2->n24;
                    nLocal4 = !nLocal3;
                }
            }
        }
    }
    else
    {
        sub_0000000140E905A0((D2AiControlStrc*)pArg3, 64, 0);
    }
    void* pLocal5 = 0;
    int nLocal7;
    int nLocal6 = sub_0000000140E90B70((Object_140C9ED20*)pArg1, (UNIT*)pArg2, nLocal4, 0, (UNIT**)(&pLocal5), &nLocal7);
    unsigned int nLocal8 = 0x7FFFFFFF;
    if (!nLocal6)
    {
        if (!sub_00000001409136A0((UNIT*)pArg2))
        {
            Object_140E8F560_1* pLocal9 = (Object_140E8F560_1*)sub_0000000140E80040((Object_140E80040*)pArg1);
            Object_140E8F560_3* pLocal10 = (Object_140E8F560_3*)pLocal9->p00;
            pLocal5 = 0;
            nLocal7 = 35;
            Object_140E8F560_2* pLocal11 = (Object_140E8F560_2*)sub_0000000140C1DDE0((UNIT*)pArg2);
            if (pLocal11 && pLocal11->a8D[nArg6])
            {
                nLocal7 = pLocal11->a8D[nArg6];
            }
            unsigned char nLocal12 = UnitGetAct((UNIT*)pArg2);
            int nLocal13 = UnitGetGameX((UNIT*)pArg2);
            int nLocal14 = UnitGetGameY((UNIT*)pArg2);
            int nLocal15 = 0;
            nLocal15 = 0;
            for (; nLocal15 < 8; ++nLocal15)
            {
                if (pLocal10)
                {
#line 1353 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp"
                    D2_ASSERT_TEXT(!UnitGetType((UNIT*)pLocal10->p00), "UnitGetType(ptTargetNode->hUnit) == UNIT_PLAYER");
                    void* pLocal16 = pLocal10->p00;
                    if (nLocal12 == UnitGetAct((UNIT*)pLocal16) && UnitGetRoom((UNIT*)pLocal16) && !DungeonTestRoomTown((Room*)UnitGetRoom((UNIT*)pLocal16)))
                    {
                        unsigned int nLocal17 = sub_0000000140E904D0((UNIT*)pLocal16, nLocal13, nLocal14);
                        if (nLocal17 < nLocal8)
                        {
                            nLocal8 = nLocal17;
                        }
                        if (nLocal17 < 55)
                        {
                            if (UnitIsDead((UNIT*)pLocal16))
                            {
                                nLocal17 = 0x7FFFFFFF;
                            }
                            while (pLocal10)
                            {
                                if (nLocal17 < (unsigned int)nLocal7 && (!nLocal4 || !sub_00000001409FDFC0((UNIT*)pArg2, (UNIT*)pLocal16, 4)))
                                {
                                    nLocal7 = nLocal17;
                                    pLocal5 = pLocal16;
                                }
                                pLocal10 = (Object_140E8F560_3*)pLocal10->p10;
                                if (pLocal10)
                                {
                                    pLocal16 = pLocal10->p00;
                                    nLocal17 = sub_0000000140E904D0((UNIT*)pLocal16, nLocal13, nLocal14);
                                }
                            }
                        }
                    }
                }
                pLocal9 = (Object_140E8F560_1*)(&pLocal9->n08);
                pLocal10 = (Object_140E8F560_3*)pLocal9->p00;
            }
            if (pLocal10)
            {
                while (pLocal10)
                {
                    void* pLocal18 = pLocal10->p00;
                    if (nLocal12 == UnitGetAct((UNIT*)pLocal18))
                    {
                        unsigned int nLocal19 = sub_0000000140E904D0((UNIT*)pLocal18, nLocal13, nLocal14);
                        if (nLocal19 < (unsigned int)nLocal7 && (!nLocal4 || !sub_00000001409FDFC0((UNIT*)pArg2, (UNIT*)pLocal18, 4)))
                        {
                            nLocal7 = nLocal19;
                            pLocal5 = pLocal18;
                        }
                    }
                    pLocal10 = (Object_140E8F560_3*)pLocal10->p10;
                }
            }
            ++nLocal15;
            pLocal9 = (Object_140E8F560_1*)(&pLocal9->n08);
            pLocal10 = (Object_140E8F560_3*)pLocal9->p00;
            void* pLocal20 = 0;
            unsigned int nLocal21 = 0x7FFFFFFF;
            if (pLocal10)
            {
                while (pLocal10)
                {
                    void* pLocal22 = pLocal10->p00;
                    if (nLocal12 == UnitGetAct((UNIT*)pLocal22))
                    {
                        unsigned int nLocal23 = sub_0000000140E904D0((UNIT*)pLocal22, nLocal13, nLocal14);
                        if (nLocal23 < nLocal21 && (!nLocal4 || !sub_00000001409FDFC0((UNIT*)pArg2, (UNIT*)pLocal22, 4)))
                        {
                            nLocal21 = nLocal23;
                            pLocal20 = pLocal22;
                        }
                    }
                    pLocal10 = (Object_140E8F560_3*)pLocal10->p10;
                }
            }
            if (pLocal20 && sub_0000000140E908D0(pArg1, (UNIT*)pArg2, &pLocal5, &nLocal7, pLocal20, nLocal21))
            {
                pLocal5 = pLocal20;
                nLocal7 = nLocal21;
            }
        }
        else
        {
            int nLocal24 = sub_000000014090D6E0((ROOM*)pLocal1, UnitGetGameX((UNIT*)pArg2), UnitGetGameY((UNIT*)pArg2));
            Object_140E8F560_4 tLocal25;
            tLocal25.p00 = 0;
            tLocal25.p08 = 0;
            tLocal25.n18 = 0x7FFFFFFF;
            tLocal25.n1C = 0x7FFFFFFF;
            tLocal25.n20 = 35;
            tLocal25.n28 = nLocal24;
            tLocal25.n30 = nLocal4 ? true : false;
            sub_0000000140E8E9D0(pArg1, pArg2, &tLocal25, 0, 4);
            if (tLocal25.p08 && sub_0000000140E908D0(pArg1, (UNIT*)pArg2, (void**)(&tLocal25), &tLocal25.n18, tLocal25.p08, tLocal25.n1C))
            {
                pLocal5 = tLocal25.p08;
                nLocal7 = tLocal25.n1C;
            }
            else
            {
                pLocal5 = tLocal25.p00;
                nLocal7 = tLocal25.n18;
            }
        }
    }
    if (!pLocal5)
    {
        pArg5->n00 = 0;
        pArg4->n00 = nLocal8;
        return 0;
    }
    if (sub_00000001409136A0((UNIT*)pArg2) != 2)
    {
        sub_0000000140E905A0((D2AiControlStrc*)pArg3, 8, 1);
        if (pLocal2)
        {
            pLocal2->n24 = !nLocal3;
        }
    }
    pArg5->n00 = sub_00000001409FDE50((UNIT*)pArg2, (UNIT*)pLocal5, 0, 0);
    pArg4->n00 = nLocal7;
    return pLocal5;
}
