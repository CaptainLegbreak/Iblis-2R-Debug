// Source/D2Game/Unit/SUnitEvent.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 6 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
#include "bc/assert.h"
#include "D2Common/CmnAccess.h"
#include "intrin.h"
#include "D2Game/UnitPrivate.h"


struct IAllocator;
struct Object_140E75E40_1;
struct Object_140E75F30_1;
struct Object_140E760B0_1;
struct Object_140E760B0_2;
struct Object_140E76220_1;
struct Object_140E76220_2;
struct Object_140E764E0_1;
struct Object_140E76810;
struct Object_140E76810_1;

enum
{
    EVENTFLAG_PROCESSING = 1,
};

typedef int (*Fn_140E76220)(void*, int, void*, void*, void*, int, int, int, void*);
struct Object_140E75E40_1
{
    char _unk0x00[0x2];
    unsigned short wFlags;                  // 0x02
    char _unk0x04[0x2C];
    Object_140E75E40_1* p30;                // 0x30
};
struct Object_140E75F30_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
    Object_140E75F30_1* p28;                // 0x28
    Object_140E75F30_1* p30;                // 0x30
};
struct Object_140E760B0_1
{
    char _unk0x00[0x2];
    unsigned short n02;                     // 0x02
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x1C];
    Object_140E760B0_2* p28;                // 0x28
    Object_140E760B0_1* p30;                // 0x30
};
struct Object_140E760B0_2
{
    char _unk0x00[0x30];
    Object_140E760B0_1* p30;                // 0x30
};
struct Object_140E76220_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    unsigned short n02;                     // 0x02
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    void* p18;                              // 0x18
    Fn_140E76220 p20;                       // 0x20
    Object_140E76220_2* p28;                // 0x28
    Object_140E76220_1* p30;                // 0x30
};
struct Object_140E76220_2
{
    char _unk0x00[0x30];
    Object_140E76220_1* p30;                // 0x30
};
struct Object_140E764E0_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x20];
    Object_140E764E0_1* p30;                // 0x30
};
struct Object_140E76810
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140E76810_1
{
    Object_140E76810* p00;              // 0x00
};






// 0x0000000140E75E40
void SUNITEVENT_FreeEventList(void* pArg1, UNIT* hUnit)
{
#line 54 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitEvent.cpp"
    BC_ASSERT(hUnit);
    if (!hUnit)
        return;
    UNIT* pLocal1 = hUnit;
    Object_140E75E40_1* ptEvent = (*(Object_140E75E40_1**)&pLocal1->pE0);
    while (ptEvent)
    {
        Object_140E75E40_1* pLocal2 = ptEvent->p30;
#line 65 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitEvent.cpp"
        BC_ASSERT(!(ptEvent->wFlags & EVENTFLAG_PROCESSING));
        void* pLocal3 = sub_0000000141A00380();
        sub_0000000140E767C0(pLocal3, ptEvent);
        ptEvent = pLocal2;
    }
    (*(Object_140E75E40_1**)&pLocal1->pE0) = nullptr;
}

// 0x0000000140E75F30
void* sub_0000000140E75F30(void* pArg1, UNIT* hUnit, int nArg3, int nArg4, int nArg5, int nArg6, void* pArg7, int nArg8, int nArg9, UNIT* pArg10)
{
#line 86 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitEvent.cpp"
    BC_ASSERT(hUnit);
    if (!hUnit)
        return nullptr;
    UNIT* pLocal1 = hUnit;
    Object_140E75F30_1* pLocal2 = (Object_140E75F30_1*)sub_0000000140E76810(sub_0000000141A00380());
    pLocal2->n00 = (unsigned char)nArg3;
    pLocal2->n0C = nArg4;
    pLocal2->n10 = nArg5;
    pLocal2->n14 = nArg6;
    pLocal2->p20 = pArg7;
    pLocal2->p30 = (*(Object_140E75F30_1**)&pLocal1->pE0);
    pLocal2->n04 = nArg8;
    pLocal2->n08 = nArg9;
    if (pArg10)
    {
        pLocal2->n18 = UnitGetType(pArg10);
        pLocal2->n1C = UnitGetIdEx(pArg10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitEvent.cpp", 106);
    }
    if ((*(Object_140E75F30_1**)&pLocal1->pE0))
    {
        Object_140E75F30_1* pLocal3 = (*(Object_140E75F30_1**)&pLocal1->pE0);
        pLocal3->p28 = pLocal2;
    }
    (*(Object_140E75F30_1**)&pLocal1->pE0) = pLocal2;
    return pLocal2;
}

// 0x0000000140E760B0
void SUNITEVENT_Unregister(void* pArg1, UNIT* hUnit, int nArg3, int nArg4)
{
#line 128 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitEvent.cpp"
    BC_ASSERT(hUnit);
    if (!hUnit)
        return;
    UNIT* pLocal1 = hUnit;
    Object_140E760B0_1* pLocal2 = (*(Object_140E760B0_1**)&pLocal1->pE0);
    while (pLocal2)
    {
        Object_140E760B0_1* pLocal3 = pLocal2->p30;
        if (pLocal2->n04 == nArg3 && pLocal2->n08 == nArg4)
        {
            if (pLocal2->n02 & 1)
                pLocal2->n02 |= 2;
            else
            {
                if (pLocal2->p28)
                    pLocal2->p28->p30 = pLocal2->p30;
                else
                    (*(Object_140E760B0_1**)&pLocal1->pE0) = pLocal2->p30;
                if (pLocal2->p30)
                    pLocal2->p30->p28 = pLocal2->p28;
                void* pLocal4 = sub_0000000141A00380();
                sub_0000000140E767C0(pLocal4, pLocal2);
            }
        }
        pLocal2 = pLocal3;
    }
}

// 0x0000000140E76220
int SUNITEVENT_Trigger(void* pArg1, int nArg2, UNIT* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    if (!pArg3)
        return 0;
    UNIT* pLocal1 = pArg3;
    int nLocal2 = 0;
    Object_140E76220_1* pLocal3 = (*(Object_140E76220_1**)&pLocal1->pE0);
    while (pLocal3)
    {
        Object_140E76220_1* pLocal4 = pLocal3->p30;
        if (pLocal3->n00 == nArg2)
        {
            unsigned char nLocal5 = (unsigned char)(pLocal3->n02 & 1);
            pLocal3->n02 |= 1;
            void* pLocal6;
            D2EventTargetStrc(&pLocal6);
            pLocal6 = pLocal3->p18;
            if (sub_0000000140E76950(pArg6))
                nLocal2 = sub_0000000140E76B00(pArg6, pArg1, nArg2, pArg3, pArg4, pArg5, pLocal3->n0C, pLocal3->n10, pLocal3->n14, &pLocal6, pLocal3->p20);
            else
                nLocal2 = pLocal3->p20(pArg1, nArg2, pArg3, pArg4, pArg5, pLocal3->n0C, pLocal3->n10, pLocal3->n14, &pLocal6);
            pLocal4 = pLocal3->p30;
            if (!nLocal5)
            {
                pLocal3->n02 &= -2;
                if (pLocal3->n02 & 2 || pLocal3->n04 == 0)
                {
                    if (pLocal3->p28)
                        pLocal3->p28->p30 = pLocal3->p30;
                    else
                        (*(Object_140E76220_1**)&pLocal1->pE0) = pLocal3->p30;
                    if (pLocal3->p30)
                        pLocal3->p30->p28 = pLocal3->p28;
                    void* pLocal7 = sub_0000000141A00380();
                    sub_0000000140E767C0(pLocal7, pLocal3);
                }
            }
        }
        pLocal3 = pLocal4;
    }
    return nLocal2;
}

// 0x0000000140E764E0
unsigned char sub_0000000140E764E0(void* pArg1, UNIT* hUnit, int nArg3, int nArg4, int nArg5)
{
#line 176 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitEvent.cpp"
    BC_ASSERT(hUnit);
    if (!hUnit)
        return 0;
    UNIT* pLocal1 = hUnit;
    Object_140E764E0_1* pLocal2 = (*(Object_140E764E0_1**)&pLocal1->pE0);
    while (pLocal2)
    {
        Object_140E764E0_1* pLocal3 = pLocal2->p30;
        if (pLocal2->n04 == nArg3 && pLocal2->n08 == nArg4 && pLocal2->n0C == nArg5)
            return 1;
        pLocal2 = pLocal3;
    }
    return 0;
}

// 0x0000000140E76810
void* sub_0000000140E76810(void* pArg1)
{
    Object_140E76810_1* pLocal1 = (Object_140E76810_1*)sub_0000000141A00430();
    void* pLocal3 = operator new(56, ((void* (*)(void*, int, int))pLocal1->p00->p08)(pLocal1, 56, 16));
    __stosb((unsigned char*)pLocal3, 0, 56);
    void* pLocal4 = sub_0000000140E768D0(pLocal3);
    return pLocal4;
}

