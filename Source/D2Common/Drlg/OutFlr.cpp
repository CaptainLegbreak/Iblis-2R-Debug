// Source/D2Common/Drlg/OutFlr.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 11 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2Common/CmnRand.h"
#include "D2Common/DrlgPrivate.h"


struct Input;
struct Input_in8EA70;
struct Object_140B82250;
struct Object_140B82250_2;
struct Object_140B82960;
struct Object_140B8DB10;
struct Object_140B8DB10_1;
struct Object_140B8DBC0_1;
struct Object_140B8DBC0_2;
struct Object_140B8DD00;
struct Object_140B8E070_1;
struct Object_140B8E070_2;
struct Object_140B8E070_3;
struct Object_140B8E070_4;
struct Object_140B8E070_5;
struct Object_140B8E1B0_1;
struct Object_140B8E1B0_2;
struct Object_140B8E1B0_3;
struct Object_140B8E1B0_4;
struct Object_140B8E480;
struct Object_140B8E480_10;
struct Object_140B8E480_11;
struct Object_140B8E480_12;
struct Object_140B8E480_1;
struct Object_140B8E480_2;
struct Object_140B8E480_3;
struct Object_140B8E480_4;
struct Object_140B8E480_5;
struct Object_140B8E480_6;
struct Object_140B8E480_7;
struct Object_140B8E480_8;
struct Object_140B8E480_9;
struct Object_140B8EA70_1;
struct Object_140B8EA70_2;
struct Object_140B8EA70_in8EA70;
struct Object_140B8EFD0;
struct Object_140B8EFD0_1;
struct Object_140B8EFD0_2;
struct Object_140B8EFD0_3;
struct Object_140B8EFD0_4;
struct Object_140B8EFD0_5;
struct Object_140B8EFD0_6;
struct Object_140B8EFD0_7;
struct Object_140B8EFD0_8;
struct Origin;
struct Origin_in8EA70;
struct Point;
struct Point_in8EA70;


struct Input {int x,y;unsigned char direction;};
struct Input_in8EA70
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
};
struct Object_140B8DB10
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x67];
    void* apC0[1];                          // 0xC0
    char _unk0xC8[0x268];
    int n330;                               // 0x330
};
struct Object_140B8DB10_1
{
    char _unk0x00[0x18];
    Object_140B8DB10* p18;                  // 0x18
};
struct Object_140B8DBC0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140B8DBC0_2
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
};
struct Object_140B8DD00
{
    long long _unk0x00[1];
};
struct Object_140B8E070_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140B8E070_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B8E070_3
{
    char _unk0x00[0xC0];
    long long aC0[78];
    int n330;                           // 0x330
};
struct Object_140B8E070_4
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140B8E070_5
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
};
struct Object_140B8E1B0_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B8E1B0_2
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                  // 0x78
};
struct Object_140B8E1B0_3
{
    long long _unk0x00[10];
};
struct Object_140B8E1B0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_140B8E480
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x4];
    unsigned char n24;                  // 0x24
};
struct Object_140B8E480_4
{
    void* _unk0x00[3];
};
struct Object_140B8E480_12
{
    void* _unk0x00[3];
};
struct Object_140B8E480_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x4F];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x4F];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x47];
    Object_140B8E480_4 aF0[6];
    Object_140B8E480_12 a180[18];
    int n330;                           // 0x330
    char _unk0x334[0x4];
    void* p338;                         // 0x338
};
struct Object_140B8E480_10
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_140B8E480_11
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140B8E480_2
{
    char _unk0x00[0x24];
    unsigned char n24;                  // 0x24
    char _unk0x25[0x1D3];
    int n1F8;                           // 0x1F8
};
struct Object_140B8E480_3
{
    Object_140B8E480_2* p00;            // 0x00
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x14];
    void* p20;                          // 0x20
};
struct Object_140B8E480_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_140B8E480_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140B8E480_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_140B8E480_8
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140B8E480_9
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B8EA70_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B8EA70_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x10];
};
struct Point_in8EA70
{
    char _unk0x00[0x18];
};
struct Object_140B8EA70_in8EA70
{
    int n00;                                // 0x00
    char _unk0x04[0xA4];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x47];
    Object_140B8EA70_2 atF0[1];             // 0xF0
    char _unk0x108[0x108];
    Point_in8EA70 at210[1];                         // 0x210
    char _unk0x228[0x78];
    Input_in8EA70 at2A0[1];                         // 0x2A0
    char _unk0x2B8[0x78];
    int n330;                               // 0x330
};
struct Object_140B8EFD0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x4];
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x1B8];
    unsigned char n1E4;                 // 0x1E4
};
struct Object_140B8EFD0_8
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* _unk0x08[2];
};
struct Object_140B8EFD0_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* _unk0x08[2];
};
struct Object_140B8EFD0_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* _unk0x08[2];
};
struct Object_140B8EFD0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* _unk0x08[2];
};
struct Object_140B8EFD0_1
{
    char _unk0x00[0xC0];
    long long aC0[6];
    Object_140B8EFD0_8 aF0[6];
    Object_140B8EFD0_7 a180[6];
    Object_140B8EFD0_5 a210[6];
    Object_140B8EFD0_3 a2A0[1];
};
struct Object_140B8EFD0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_140B8EFD0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_140B8EFD0_6
{
    void* _unk0x00[2];
};
struct Origin {char pad[0x24];int x,y;};
struct Origin_in8EA70
{
    char _unk0x00[0x18];
    Object_140B8EA70_in8EA70* p18;                  // 0x18
    char _unk0x20[0x4];
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct Point {int x,y;};

extern unsigned char g_0000000145D01010[];   // 0x0000000145D01010
extern int g_0000000145D013B8[];   // 0x0000000145D013B8
extern int g_0000000145D013D0[];   // 0x0000000145D013D0
extern char g_0000000145D01408[];   // 0x0000000145D01408

extern "C" void* memcpy(void*, const void*, unsigned long long);


static int sub_0000000140B8DC80(void* pArg1);
static void sub_0000000140B8DD00(void* pArg1, void* pArg2, int nArg3, int nArg4);
static void sub_0000000140B8DE00(void* pArg1, void** pArg2, int nArg3, int nArg4);
static void sub_0000000140B8E070(Object_140B8E070_1* pArg1, DRLG_ROOM* pArg2);
static void sub_0000000140B8E1B0(DRLG_ROOM* pArg1);
static void sub_0000000140B8E350(Origin* self, Input* input, Point* output);
static void sub_0000000140B8E480(Object_140B8E480* pArg1);
static void sub_0000000140B8EA70(Origin* pArg1);
static void sub_0000000140B8EFD0(Object_140B8EFD0* pArg1, int nArg2);

// 0x0000000140B8DB10
void sub_0000000140B8DB10(Object_140B8DB10_1* pArg1)
{
    Object_140B8DB10* pLocal1 = pArg1->p18;
    sub_0000000140B8E480((Object_140B8E480*)pArg1);
    sub_0000000140B8EA70((Origin*)pArg1);
    for (int nLocal2 = 0; nLocal2 < pLocal1->n330; ++nLocal2)
    {
        if (!sub_0000000140B8FAE0((DRLG_LEVEL*)pArg1, nLocal2))
            continue;
        sub_0000000140B82690(&pLocal1->n58, (Object_140B82690*)(pLocal1->apC0[nLocal2]), (void*)128);
        sub_0000000140B8EFD0((Object_140B8EFD0*)pArg1, nLocal2);
    }
}

// 0x0000000140B8DBC0
void sub_0000000140B8DBC0(void* pArg1, DRLG_ROOM* pArg2)
{
    Object_140B8DBC0_2* ptOutdoorInfo = (Object_140B8DBC0_2*)pArg2->p48;
#line 484 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutFlr.cpp"
    D2_HALT_ASSERT(ptOutdoorInfo);
    sub_0000000140B82960((Object_140B82960*)(&((Object_140B8DBC0_1*)(&ptOutdoorInfo->n78))->n00), pArg2->tCoords.nSizeTileX + 3, pArg2->tCoords.nSizeTileY + 3);
    sub_0000000140B8E070((Object_140B8E070_1*)pArg1, pArg2);
    sub_0000000140B8E1B0(pArg2);
}

// 0x0000000140B8DC80
static int sub_0000000140B8DC80(void* pArg1)
{
    int nLocal1 = 0;
    if (((long long*)pArg1)[4])
    {
        int nLocal2 = 8;
        for (; nLocal2 >= 0; --nLocal2)
        {
            if (nLocal2 != 4)
            {
                nLocal1 <<= 1;
                if (((long long*)pArg1)[nLocal2])
                {
                    ++nLocal1;
                }
            }
        }
    }
    return nLocal1;
}

// 0x0000000140B8DD00
static void sub_0000000140B8DD00(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = 0;
    for (; nLocal1 < 8; ++nLocal1)
    {
        *(Object_140B8DD00*)&((long long*)pArg2)[nLocal1] = *(Object_140B8DD00*)&((long long*)pArg2)[nLocal1 + 1];
    }
    void* pLocal2 = GridGetVal((D2DrlgGridStrc*)pArg1, nArg3 - 1, nArg4 - 1);
    ((long long*)pArg2)[2] = (long long)pLocal2;
    void* pLocal3 = GridGetVal((D2DrlgGridStrc*)pArg1, nArg3, nArg4 - 1);
    ((long long*)pArg2)[5] = (long long)pLocal3;
    void* pLocal4 = GridGetVal((D2DrlgGridStrc*)pArg1, nArg3 + 1, nArg4 - 1);
    ((long long*)pArg2)[8] = (long long)pLocal4;
}

// 0x0000000140B8DE00
static void sub_0000000140B8DE00(void* pArg1, void** pArg2, int nArg3, int nArg4)
{
    void* pLocal1 = GridGetVal((D2DrlgGridStrc*)pArg1, nArg3 - 1, nArg4 - 1);
    pArg2[2] = pLocal1;
    void* pLocal2 = GridGetVal((D2DrlgGridStrc*)pArg1, nArg3 - 1, nArg4);
    pArg2[1] = pLocal2;
    void* pLocal3 = GridGetVal((D2DrlgGridStrc*)pArg1, nArg3 - 1, nArg4 + 1);
    pArg2[0] = pLocal3;
    void* pLocal4 = GridGetVal((D2DrlgGridStrc*)pArg1, nArg3, nArg4 - 1);
    pArg2[5] = pLocal4;
    void* pLocal5 = GridGetVal((D2DrlgGridStrc*)pArg1, nArg3 + 1, nArg4 - 1);
    pArg2[8] = pLocal5;
    void* pLocal6 = GridGetVal((D2DrlgGridStrc*)pArg1, nArg3, nArg4);
    pArg2[4] = pLocal6;
    void* pLocal7 = GridGetVal((D2DrlgGridStrc*)pArg1, nArg3 + 1, nArg4);
    pArg2[7] = pLocal7;
    void* pLocal8 = GridGetVal((D2DrlgGridStrc*)pArg1, nArg3, nArg4 + 1);
    pArg2[3] = pLocal8;
    void* pLocal9 = GridGetVal((D2DrlgGridStrc*)pArg1, nArg3 + 1, nArg4 + 1);
    pArg2[6] = pLocal9;
}

// 0x0000000140B8E070
static void sub_0000000140B8E070(Object_140B8E070_1* pArg1, DRLG_ROOM* pArg2)
{
    void* pLocal1 = pArg2->p48;
    Object_140B8E070_3* pLocal2 = (Object_140B8E070_3*)pArg1->p18;
    Object_140B8E070_5* pLocal3 = (Object_140B8E070_5*)pLocal1;
    Object_140B8E070_2 tLocal4;
    memcpy(&tLocal4, &pArg2->tCoords, 16);
    --tLocal4.n00;
    --tLocal4.n04;
    tLocal4.n08 += 3;
    tLocal4.n0C += 3;
    int nLocal5 = 0;
    for (; nLocal5 < pLocal2->n330; ++nLocal5)
    {
        Object_140B8E070_4* pLocal6 = (Object_140B8E070_4*)pLocal2->aC0[nLocal5];
        while (pLocal6)
        {
            if (pLocal6->p10)
            {
                sub_0000000140B82250(&pLocal3->n78, (Object_140B82250*)pLocal6, (Object_140B82250_2*)(&tLocal4), (void*)1, 0, 2);
            }
            pLocal6 = (Object_140B8E070_4*)pLocal6->p10;
        }
    }
}

// 0x0000000140B8E1B0
static void sub_0000000140B8E1B0(DRLG_ROOM* pArg1)
{
    void* pLocal1 = pArg1->p48;
    Object_140B8E1B0_2* pLocal2 = (Object_140B8E1B0_2*)pLocal1;
    Object_140B8E1B0_1* pLocal3 = (Object_140B8E1B0_1*)(&pArg1->tCoords);
    int nLocal4 = 1;
    for (; nLocal4 <= pLocal3->n08 + 1; ++nLocal4)
    {
        int nLocal5 = pLocal3->n0C + 1;
        Object_140B8E1B0_3 tLocal6;
        sub_0000000140B8DE00(&pLocal2->n78, (void**)(&tLocal6), nLocal4, nLocal5);
        for (; nLocal5 >= 1; --nLocal5)
        {
            int nLocal7 = sub_0000000140B8DC80(&tLocal6);
            int nLocal8;
            if (nLocal7)
            {
                nLocal8 = g_0000000145D01010[nLocal7];
            }
            else
            {
                nLocal8 = 0;
            }
            unsigned char nLocal9 = *(unsigned char*)((char*)&nLocal8 + 0);
            if (nLocal9)
            {
                void* pLocal10 = (void*)((long long)(nLocal9 << 8) | 2 | 128);
                sub_0000000140B815D0((D2DrlgGridStrc*)(&((Object_140B8E1B0_4*)(&pLocal2->n50))->n00), nLocal4 - 1, nLocal5 - 1, pLocal10, 3);
            }
            if (nLocal5 > 1)
            {
                sub_0000000140B8DD00(&pLocal2->n78, &tLocal6, nLocal4, nLocal5 - 1);
            }
        }
    }
}

// 0x0000000140B8E350
static void sub_0000000140B8E350(Origin* self,Input* input,Point* output){output->x=input->x-self->x;output->y=input->y-self->y;switch(input->direction){case 0:output->x=(output->x/8)*8+11;break;case 1:output->y=(output->y/8)*8+11;break;case 2:output->x=(output->x/8)*8-5;break;case 3:output->y=(output->y/8)*8-5;break;}output->x+=self->x;output->y+=self->y;}

// 0x0000000140B8E480
static void sub_0000000140B8E480(Object_140B8E480* pArg1)
{
    Object_140B8E480_1* pLocal1 = (Object_140B8E480_1*)pArg1->p18;
    Object_140B8E480_3* pLocal2 = (Object_140B8E480_3*)pLocal1->p338;
    Object_140B8E480_11* pLocal3 = (Object_140B8E480_11*)(&pArg1->n24);
    Object_140B8E480_9* pLocal4 = (Object_140B8E480_9*)(&pLocal1->nA8);
    pLocal1->n330 = 0;
    while (pLocal2)
    {
        switch (pLocal2->p00->n1F8)
        {
        case 1:
        {
            Object_140B8E480_5* pLocal5 = (Object_140B8E480_5*)(&pLocal1->aF0[pLocal1->n330]);
            Object_140B8E480_6* pLocal6 = (Object_140B8E480_6*)(&pLocal2->p00->n24);
            pLocal5->n08 = *(unsigned char*)((char*)pLocal2 + 8);
            switch (pLocal2->n08)
            {
            case 0:
                pLocal5->n00 = pLocal6->n00 + 59;
                pLocal5->n04 = pLocal6->n04 + 19;
                break;
            case 1:
                pLocal5->n00 = pLocal6->n00 + 29;
                pLocal5->n04 = pLocal6->n04 + 35;
                break;
            case 2:
                pLocal5->n00 = pLocal6->n00 + 4;
                pLocal5->n04 = pLocal6->n04 + 22;
                break;
            case 3:
                pLocal5->n00 = pLocal6->n00 + 29;
                pLocal5->n04 = pLocal6->n04 + 3;
            }
            ++pLocal1->n330;
            break;
        }
        case 26:
        {
            Object_140B8E480_7* pLocal7 = (Object_140B8E480_7*)(&pLocal1->aF0[pLocal1->n330]);
            Object_140B8E480_8* pLocal8 = (Object_140B8E480_8*)(&pLocal2->p00->n24);
            pLocal7->n00 = pLocal8->n00 + 27;
            pLocal7->n04 = pLocal8->n04 + 13;
            pLocal7->n08 = 1;
            ++pLocal1->n330;
        }
        }
        pLocal2 = (Object_140B8E480_3*)pLocal2->p20;
    }
    int nLocal9 = 0;
    for (; nLocal9 < pLocal4->n08; ++nLocal9)
    {
        int nLocal10 = 0;
        for (; nLocal10 < pLocal4->n0C; ++nLocal10)
        {
            void* pLocal11 = GridGetVal((D2DrlgGridStrc*)(&pLocal1->n08), nLocal9, nLocal10);
            int nLocal12 = *(int*)((char*)&pLocal11 + 0);
            void* pLocal13 = GridGetVal((D2DrlgGridStrc*)(&pLocal1->n58), nLocal9, nLocal10);
            int nLocal14 = (int)((unsigned long long)((long long)pLocal13 & 0xF0000) >> 16);
            Object_140B8E480_10* pLocal15 = (Object_140B8E480_10*)(&pLocal1->aF0[pLocal1->n330]);
            pLocal15->n00 = pLocal3->n00 + nLocal9 * 8 + 3;
            pLocal15->n04 = pLocal3->n04 + nLocal10 * 8 + 3;
            pLocal15->n08 = 4;
            switch (nLocal12)
            {
            case 4:
                if (nLocal14 == 3)
                {
                    pLocal15->n08 = 3;
                }
                break;
            case 5:
                if (nLocal14 == 3)
                {
                    pLocal15->n08 = 0;
                }
                break;
            case 6:
                if (nLocal14 == 3)
                {
                    pLocal15->n08 = 1;
                }
                break;
            case 7:
                if (nLocal14 == 3)
                {
                    pLocal15->n08 = 2;
                }
                break;
            case 24:
                pLocal15->n08 = 1;
                break;
            case 25:
                pLocal15->n08 = 0;
                break;
            case 51:
                pLocal15->n08 = !nLocal14 ? 0 : 1;
                break;
            case 52:
                pLocal15->n08 = !nLocal14 ? 0 : 1;
                break;
            case 28:
                if (nLocal14 == 1 && nLocal9 == pLocal4->n08 - 2)
                {
                    pLocal15->n08 = 2;
                }
            }
            if (pLocal15->n08 != 4)
            {
                ++pLocal1->n330;
            }
        }
    }
#line 693 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutFlr.cpp"
    D2_HALT_ASSERT_TEXT(pLocal1->n330 < 6, "ptLevelData->nPaths < OUT_MAX_PATHS");
    int nLocal16 = 0;
    for (; nLocal16 < pLocal1->n330; ++nLocal16)
    {
        sub_0000000140B8E350((Origin*)pArg1, (Input*)(&pLocal1->aF0[nLocal16]), (Point*)(&pLocal1->a180[nLocal16]));
    }
}

// 0x0000000140B8EA70
static void sub_0000000140B8EA70(Origin* pArg1)
{
    Object_140B8EA70_in8EA70* pLocal1 = ((Origin_in8EA70*)pArg1)->p18;
    Object_140B8EA70_1* pLocal2 = (Object_140B8EA70_1*)(&pLocal1->nA8);
    int nLocal3 = -1;
    int nLocal4 = -1;
    if (pLocal1->n00 & 0x10)
        sub_0000000140B85170((Object_140B85170_1*)((Origin_in8EA70*)pArg1), &nLocal3, &nLocal4);
    if (nLocal3 != -1)
    {
        int nLocal5 = ((Origin_in8EA70*)pArg1)->n24 + nLocal3 * 8 + 3;
        int nLocal6 = ((Origin_in8EA70*)pArg1)->n28 + nLocal4 * 8 + 3;
        for (int nLocal7 = 0; nLocal7 < pLocal1->n330; ++nLocal7)
        {
            if (pLocal1->atF0[nLocal7].n00 > nLocal5)
            {
                pLocal1->at2A0[nLocal7].n00 = nLocal5 + 8;
                pLocal1->at2A0[nLocal7].n04 = nLocal6;
                pLocal1->at2A0[nLocal7].n08 = 0;
            }
            else
            {
                pLocal1->at2A0[nLocal7].n00 = nLocal5;
                pLocal1->at2A0[nLocal7].n04 = nLocal6;
                pLocal1->at2A0[nLocal7].n08 = 2;
            }
        }
    }
    else
    {
        for (int nLocal8 = 0; nLocal8 < pLocal1->n330; ++nLocal8)
        {
            if (nLocal8 == 0)
            {
                int nLocal9 = 0;
                int nLocal10 = 0;
                int nLocal11 = 0;
                if (pLocal1->n330 == 1)
                {
                    nLocal9 = pLocal2->n08 / 2;
                    nLocal10 = pLocal2->n0C / 2;
                }
                else
                {
                    for (int nLocal12 = 0; nLocal12 < pLocal1->n330; ++nLocal12)
                    {
                        nLocal9 += pLocal1->atF0[nLocal12].n00 - ((Origin_in8EA70*)pArg1)->n24;
                        nLocal10 += pLocal1->atF0[nLocal12].n04 - ((Origin_in8EA70*)pArg1)->n28;
                    }
                    nLocal9 /= pLocal1->n330 << 3;
                    nLocal10 /= pLocal1->n330 << 3;
                }
                int nLocal13 = 0;
                while (nLocal11 < 8 && nLocal13 == 0)
                {
                    for (int nLocal14 = 0; nLocal14 < 4; ++nLocal14)
                    {
                        nLocal3 = nLocal9 + nLocal11 * g_0000000145D013B8[nLocal14];
                        nLocal4 = nLocal10 + nLocal11 * g_0000000145D013D0[nLocal14];
                        if (nLocal3 < 0 || nLocal3 >= pLocal2->n08 || nLocal4 < 0 || nLocal4 >= pLocal2->n0C)
                            continue;
                        if (sub_0000000140B62500((Object_140B62500_1*)((Origin_in8EA70*)pArg1), nLocal3, nLocal4))
                        {
                            nLocal13 = 1;
                            break;
                        }
                    }
                    ++nLocal11;
                }
#line 804 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutFlr.cpp"
                D2_HALT_ASSERT_TEXT(nLocal11 < 8, "nShift < PATH_MAXDESTSHIFT");
                pLocal1->at2A0[nLocal8].n00 = ((Origin_in8EA70*)pArg1)->n24 + nLocal3 * 8 + 3;
                pLocal1->at2A0[nLocal8].n04 = ((Origin_in8EA70*)pArg1)->n28 + nLocal4 * 8 + 3;
                pLocal1->at2A0[nLocal8].n08 = 4;
            }
            else
            {
                pLocal1->at2A0[nLocal8].n00 = pLocal1->at2A0[0].n00;
                pLocal1->at2A0[nLocal8].n04 = pLocal1->at2A0[0].n04;
                pLocal1->at2A0[nLocal8].n08 = 4;
            }
        }
    }
    for (int nLocal15 = 0; nLocal15 < pLocal1->n330; ++nLocal15)
    {
        sub_0000000140B8E350((Origin*)((Origin_in8EA70*)pArg1), (Input*)(&pLocal1->at2A0[nLocal15]), (Point*)(&pLocal1->at210[nLocal15]));
    }
}

// 0x0000000140B8EFD0
static void sub_0000000140B8EFD0(Object_140B8EFD0* pArg1, int nArg2)
{
    Object_140B8EFD0_1* pLocal1 = (Object_140B8EFD0_1*)pArg1->p18;
    Object_140B8EFD0_4* ptVertexCurr = (Object_140B8EFD0_4*)pLocal1->aC0[nArg2];
    Object_140B8EFD0_2* pLocal3 = 0;
    int nLocal4 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pArg1->n1E4), 4, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutFlr.cpp"), 837));
#line 839 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutFlr.cpp"
    D2_HALT_ASSERT(ptVertexCurr);
    if (!ptVertexCurr)
    {
        return;
    }
    if (*(unsigned char*)((char*)pLocal1 + (long long)nArg2 * 24 + 680) != 4)
    {
        pLocal3 = (Object_140B8EFD0_2*)sub_0000000140B80520(0);
        pLocal3->n00 = pLocal1->a2A0[nArg2].n00;
        pLocal3->n04 = pLocal1->a2A0[nArg2].n04;
        pLocal3->p10 = ptVertexCurr;
        pLocal1->aC0[nArg2] = (long long)pLocal3;
    }
    ptVertexCurr->n00 = pLocal1->a210[nArg2].n00;
    ptVertexCurr->n04 = pLocal1->a210[nArg2].n04;
    ptVertexCurr = (Object_140B8EFD0_4*)ptVertexCurr->p10;
    while (ptVertexCurr)
    {
        if (ptVertexCurr->p10)
        {
            int nLocal5 = ((int*)(&((Object_140B8EFD0_6*)g_0000000145D01408)[0]))[nLocal4] * ((int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pArg1->n1E4), 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutFlr.cpp"), 872)) + 2);
            int nLocal6 = ((int*)(&((Object_140B8EFD0_6*)g_0000000145D01408)[1]))[nLocal4] * ((int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pArg1->n1E4), 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutFlr.cpp"), 873)) + 2);
            ++nLocal4;
            nLocal4 = nLocal4 % 4;
            ptVertexCurr->n00 <<= 3;
            ptVertexCurr->n04 <<= 3;
            ptVertexCurr->n00 = pArg1->n24 + (nLocal5 + 3) + ptVertexCurr->n00;
            ptVertexCurr->n04 = pArg1->n28 + (nLocal6 + 3) + ptVertexCurr->n04;
        }
        else
        {
            ptVertexCurr->n00 = pLocal1->a180[nArg2].n00;
            ptVertexCurr->n04 = pLocal1->a180[nArg2].n04;
            pLocal3 = (Object_140B8EFD0_2*)sub_0000000140B80520(0);
            pLocal3->n00 = pLocal1->aF0[nArg2].n00;
            pLocal3->n04 = pLocal1->aF0[nArg2].n04;
            ptVertexCurr->p10 = pLocal3;
            break;
        }
        ptVertexCurr = (Object_140B8EFD0_4*)ptVertexCurr->p10;
    }
}

