// Source/D2Common/Text/Text.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 13 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "bc/assert.h"
#include "D2Common/TextPrivate.h"


struct D2ItemStrc;
struct Object_140B00AA0;
struct Object_140B00AA0_1;
struct Object_140B00B60;
struct Object_140B00B60_1;
struct Object_140B00C70;
struct Object_140B00C70_1;
struct Object_140B00C70_2;
struct Object_140B00C70_3;
struct Object_140B00DC0;
struct Object_140B00DC0_1;
struct Object_140B00ED0;
struct Object_140B00ED0_1;
struct Object_140B00F40;
struct Object_140B00F40_1;
struct Object_140B00FC0;
struct Object_140B00FC0_1;
struct Object_140B01040;
struct Object_140B01040_1;
struct Object_140B010C0;
struct Object_140B010C0_1;
struct Object_140B01260;
struct Object_140B01260_1;
struct Object_140B01320;
struct Object_140B01320_1;
struct Object_140B01AD0;
struct Object_140B01AD0_1;
struct Unk_1401979B0_Cache;


struct D2ItemStrc
{
    short n00;                              // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
};
struct Object_140B00AA0
{
    short n00;                              // 0x00
    char _unk0x02[0x6];
    Object_140B00AA0_1* p08;                // 0x08
};
struct Object_140B00AA0_1
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x2];
    int n04;                                // 0x04
    Object_140B00AA0_1* p08;                // 0x08
};
struct Object_140B00B60
{
    short n00;                              // 0x00
    char _unk0x02[0x6];
    Object_140B00B60_1* p08;                // 0x08
};
struct Object_140B00B60_1
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x6];
    Object_140B00B60_1* p08;                // 0x08
};
struct Object_140B00C70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    Object_140B00C70_2* p08;                // 0x08
};
struct Object_140B00C70_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    short n02;                              // 0x02
};
#pragma pack(push, 1)
struct Object_140B00C70_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    Object_140B00C70_3 at02[1];             // 0x02
};
#pragma pack(pop)
struct Object_140B00C70_2
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    Object_140B00C70_2* p08;                // 0x08
};
struct Object_140B00DC0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    short n02;                              // 0x02
};
#pragma pack(push, 1)
struct Object_140B00DC0
{
    unsigned char bCount;                   // 0x00
    char _unk0x01[0x1];
    Object_140B00DC0_1 at02[1];             // 0x02
};
#pragma pack(pop)
struct Object_140B00ED0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140B00ED0_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    void* p08;                          // 0x08
};
struct Object_140B00F40
{
    char _unk0x00[0x8];
    Object_140B00F40_1* p08;                // 0x08
};
struct Object_140B00F40_1
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x2];
    int n04;                                // 0x04
    Object_140B00F40_1* p08;                // 0x08
};
struct Object_140B00FC0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140B00FC0_1
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    int n04;                            // 0x04
    void* p08;                          // 0x08
};
struct Object_140B01040
{
    char _unk0x00[0x8];
    Object_140B01040_1* p08;                // 0x08
};
struct Object_140B01040_1
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x2];
    int n04;                                // 0x04
    Object_140B01040_1* p08;                // 0x08
};
struct Object_140B010C0
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x6];
    Object_140B010C0_1* p08;                // 0x08
};
struct Object_140B010C0_1
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
    int n04;                                // 0x04
    Object_140B010C0_1* p08;                // 0x08
};
struct Object_140B01260
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x6];
    void* p08;                          // 0x08
};
struct Object_140B01260_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140B01320
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
    int n04;                            // 0x04
    void* _unk0x08[1];
    unsigned short n10;                 // 0x10
    unsigned short _unk0x12;
    int n14;                            // 0x14
    void* _unk0x18[1];
    unsigned short n20;                 // 0x20
    unsigned short _unk0x22;
    int n24;                            // 0x24
    void* _unk0x28[2];
};
struct Object_140B01320_1
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
    int n04;                            // 0x04
    void* _unk0x08[1];
};
struct Object_140B01AD0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140B01AD0_1
{
    Object_140B01AD0* p00;              // 0x00
};




static void sub_0000000140B01260(Object_140B01260* pArg1);
static void sub_0000000140B01320(void* pArg1, void* pArg2, unsigned short nArg3);
void sub_0000000140B01AD0(Object_140B01AD0_1* pArg1, void* pArg2);


// 0x0000000140B00A30
void sub_0000000140B00A30(Unk_1401979B0_Cache* pArg1)
{
    Unk_1401979B0_Cache* pTextHead = pArg1;
#line 74 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Text\\Text.cpp"
    BC_ASSERT(pTextHead);
    sub_0000000140B01260((Object_140B01260*)((Object_140B01260_1*)pTextHead));
    void* pLocal1 = sub_0000000141A00380();
    sub_0000000140B01840(pLocal1, pTextHead);
}

// 0x0000000140B00AA0
void sub_0000000140B00AA0(Object_140B00AA0* pArg1, unsigned short nArg2, int nArg3)
{
    Object_140B00AA0* pTextHead = pArg1;
#line 87 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Text\\Text.cpp"
    BC_ASSERT(pTextHead);
    Object_140B00AA0_1* pLocal1 = pTextHead->p08;
    Object_140B00AA0_1* pLocal2 = (Object_140B00AA0_1*)sub_0000000140B01A40(sub_0000000141A00380());
    pLocal2->p08 = pLocal1;
    pLocal2->n00 = nArg2;
    pLocal2->n04 = nArg3;
    pTextHead->p08 = pLocal2;
    ++pTextHead->n00;
}

// 0x0000000140B00B60
void sub_0000000140B00B60(Object_140B00B60* pArg1, unsigned short nArg2)
{
    Object_140B00B60* pTextHead = pArg1;
#line 105 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Text\\Text.cpp"
    BC_ASSERT(pTextHead);
    Object_140B00B60_1* pLocal1 = nullptr;
    Object_140B00B60_1* pLocal2 = pTextHead->p08;
    while (pLocal2)
    {
        if (pLocal2->n00 == nArg2)
        {
            if (pLocal1)
                pLocal1->p08 = pLocal2->p08;
            else
                pTextHead->p08 = pLocal2->p08;
            void* pLocal3 = sub_0000000141A00380();
            sub_0000000140B018D0(pLocal3, pLocal2);
            --pTextHead->n00;
            return;
        }
        pLocal1 = pLocal2;
        pLocal2 = pLocal2->p08;
    }
    sub_000000014033CA50((void*)"made a boo boo");
}

// 0x0000000140B00C70
void sub_0000000140B00C70(Object_140B00C70* pArg1, Object_140B00C70_1* pMsgList)
{
    Object_140B00C70* pTextHead = pArg1;
#line 228 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Text\\Text.cpp"
    BC_ASSERT(pTextHead != nullptr);
#line 229 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Text\\Text.cpp"
    BC_ASSERT(pMsgList != nullptr);
    memset(pMsgList, 0, 34);
    Object_140B00C70_2* pLocal1 = pTextHead->p08;
    pMsgList->n00 = pTextHead->n00;
    int Offset = 0;
    while (pLocal1)
    {
#line 238 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Text\\Text.cpp"
        BC_ASSERT(Offset < 8);
        if (Offset >= 8)
            break;
        pMsgList->at02[Offset].n00 = pLocal1->n04;
        pMsgList->at02[Offset].n02 = pLocal1->n00;
        ++Offset;
        pLocal1 = pLocal1->p08;
    }
}

// 0x0000000140B00DC0
void sub_0000000140B00DC0(Object_140B00AA0* pArg1, Object_140B00DC0* pMsgList)
{
    Object_140B00AA0* pTextHead = pArg1;
#line 256 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Text\\Text.cpp"
    BC_ASSERT(pTextHead != nullptr);
#line 257 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Text\\Text.cpp"
    BC_ASSERT(pMsgList != nullptr);
    sub_0000000140B01260((Object_140B01260*)pTextHead);
#line 262 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Text\\Text.cpp"
    BC_ASSERT(pMsgList->bCount < 8);
    for (int nLocal1 = 0; nLocal1 < pMsgList->bCount; ++nLocal1)
    {
        sub_0000000140B00AA0(pArg1, pMsgList->at02[nLocal1].n02, pMsgList->at02[nLocal1].n00);
    }
}

// 0x0000000140B00ED0
int sub_0000000140B00ED0(void* pArg1)
{
    int nLocal1 = 0;
    Object_140B00ED0* pLocal2 = (Object_140B00ED0*)pArg1;
    Object_140B00ED0_1* pLocal3 = (Object_140B00ED0_1*)pLocal2->p08;
    while (pLocal3)
    {
        if (pLocal3->n04 == 2)
        {
            ++nLocal1;
        }
        pLocal3 = (Object_140B00ED0_1*)pLocal3->p08;
    }
    return nLocal1;
}

// 0x0000000140B00F40
unsigned short sub_0000000140B00F40(Object_140B00F40* pArg1, int nArg2)
{
    int nLocal1 = 0;
    Object_140B00F40* pLocal2 = pArg1;
    Object_140B00F40_1* pLocal3 = pLocal2->p08;
    while (pLocal3)
    {
        if (pLocal3->n04 == 2)
        {
            if (nLocal1 == nArg2)
                return pLocal3->n00;
            ++nLocal1;
        }
        pLocal3 = pLocal3->p08;
    }
    return 0xE8C;
}

// 0x0000000140B00FC0
unsigned short sub_0000000140B00FC0(void* pArg1, int nArg2)
{
    Object_140B00FC0* pLocal1 = (Object_140B00FC0*)pArg1;
    Object_140B00FC0_1* pLocal2 = (Object_140B00FC0_1*)pLocal1->p08;
    int nLocal3 = 0;
    while (pLocal2)
    {
        if (!pLocal2->n04)
        {
            if (nLocal3 == nArg2)
            {
                return (unsigned short)pLocal2->n00;
            }
            ++nLocal3;
        }
        pLocal2 = (Object_140B00FC0_1*)pLocal2->p08;
    }
    return 0xFFFF;
}

// 0x0000000140B01040
unsigned short sub_0000000140B01040(Object_140B01040* pArg1, int nArg2)
{
    Object_140B01040* pLocal1 = pArg1;
    Object_140B01040_1* pLocal2 = pLocal1->p08;
    int nLocal3 = 0;
    while (pLocal2)
    {
        if (pLocal2->n04 == 1)
        {
            if (nLocal3 == nArg2)
                return pLocal2->n00;
            ++nLocal3;
        }
        pLocal2 = pLocal2->p08;
    }
    return 0xFFFF;
}

// 0x0000000140B010C0
void sub_0000000140B010C0(Object_140B010C0* pArg1)
{
    Object_140B010C0* pTextHead = pArg1;
#line 343 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Text\\Text.cpp"
    BC_ASSERT(pTextHead != nullptr);
    if (pTextHead->n00 <= 1)
        return;
    Object_140B010C0_1* pLocal1 = pTextHead->p08;
    void* pLocal2 = sub_0000000141A00380();
    void* pLocal3 = (void*)(unsigned long long)(unsigned int)pTextHead->n00;
    D2ItemStrc* pLocal4 = (D2ItemStrc*)sub_0000000140B01B20(pLocal2, pLocal3);
    int nLocal5 = 0;
    while (pLocal1)
    {
        pLocal4[nLocal5].n00 = pLocal1->n00;
        pLocal4[nLocal5].n04 = pLocal1->n04;
        pLocal1 = pLocal1->p08;
        ++nLocal5;
    }
    sub_0000000140B01320(pLocal4, (void*)sub_0000000140B012D0, pTextHead->n00);
    pLocal1 = pTextHead->p08;
    nLocal5 = 0;
    for (; nLocal5 < pTextHead->n00; ++nLocal5)
    {
        pLocal1->n00 = pLocal4[nLocal5].n00;
        pLocal1->n04 = pLocal4[nLocal5].n04;
        pLocal1 = pLocal1->p08;
    }
    void* pLocal6 = sub_0000000141A00380();
    sub_0000000140B01960(pLocal6, pLocal4);
}

// 0x0000000140B01260
static void sub_0000000140B01260(Object_140B01260* pArg1)
{
    Object_140B01260_1* pLocal1 = (Object_140B01260_1*)pArg1->p08;
    while (pLocal1)
    {
        void* pLocal2 = pLocal1->p08;
        void* pLocal3 = sub_0000000141A00380();
        sub_0000000140B018D0(pLocal3, pLocal1);
        pLocal1 = (Object_140B01260_1*)pLocal2;
    }
    pArg1->n00 = 0;
}

// 0x0000000140B01320
static void sub_0000000140B01320(void* pArg1, void* pArg2, unsigned short nArg3)
{
    if (nArg3 <= 1)
    {
        return;
    }
    Object_140B01320 tLocal1;
    tLocal1.n10 = ((Object_140B01320_1*)pArg1)[0].n00;
    tLocal1.n14 = ((Object_140B01320_1*)pArg1)[0].n04;
    unsigned int nLocal2 = 1;
    for (; nLocal2 < (unsigned int)nArg3; ++nLocal2)
    {
        tLocal1.n00 = ((Object_140B01320_1*)pArg1)[nLocal2].n00;
        tLocal1.n04 = ((Object_140B01320_1*)pArg1)[nLocal2].n04;
        if (((int (*)(void*, void*))pArg2)(&tLocal1.n10, &tLocal1) > 0)
        {
            ((Object_140B01320_1*)pArg1)[nLocal2].n00 = tLocal1.n10;
            ((Object_140B01320_1*)pArg1)[nLocal2].n04 = tLocal1.n14;
            unsigned int nLocal3 = nLocal2 - 1;
            for (; nLocal3 > 0; --nLocal3)
            {
                tLocal1.n24 = ((Object_140B01320_1*)pArg1)[nLocal3 - 1].n04;
                tLocal1.n20 = ((Object_140B01320_1*)pArg1)[nLocal3 - 1].n00;
                if (((int (*)(void*, void*))pArg2)(&tLocal1.n20, &tLocal1) > 0)
                {
                    ((Object_140B01320_1*)pArg1)[nLocal3].n04 = tLocal1.n24;
                    ((Object_140B01320_1*)pArg1)[nLocal3].n00 = tLocal1.n20;
                }
                else
                {
                    break;
                }
            }
            ((Object_140B01320_1*)pArg1)[nLocal3].n04 = tLocal1.n04;
            ((Object_140B01320_1*)pArg1)[nLocal3].n00 = tLocal1.n00;
        }
        else
        {
            tLocal1.n10 = tLocal1.n00;
            tLocal1.n14 = tLocal1.n04;
        }
    }
}

// 0x0000000140B01AD0
void sub_0000000140B01AD0(Object_140B01AD0_1* pArg1, void* pArg2)
{
    ((void (*)(void*, void*, int))pArg1->p00->p08)(pArg1, (void*)((long long)pArg2 * 16), 8);
}

