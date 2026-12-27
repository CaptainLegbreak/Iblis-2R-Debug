// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140B3D720_3;
struct Object_140B64610_1;
struct Object_140B64610_2;
struct Object_140B64610_3;
struct Object_140B64610_4;
struct Object_140B64610_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x27];
    unsigned char nA8;                  // 0xA8
};
struct Object_140B64610_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140B64610_3
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B64610_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

void* sub_0000000140B3D720(unsigned char, DRLG_LEVEL*, int, Object_140B3D720_3*, void*);   // 0x0000000140B3D720
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B3DA00(unsigned char, void*, void*, void*, unsigned char);   // 0x0000000140B3DA00
void sub_0000000140B3E390(void*, int);   // 0x0000000140B3E390
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B7FCC0(unsigned char, DRLG_LEVEL*, int, int, int, int, long long, void*, void*, int);   // 0x0000000140B7FCC0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0

// 0x0000000140B64610
void sub_0000000140B64610(unsigned char nArg1, DRLG_LEVEL* ptDrlgLevel)
{
#line 823 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
    D2_HALT_ASSERT(ptDrlgLevel);
    Object_140B64610_1* pLocal1 = (Object_140B64610_1*)ptDrlgLevel->p18;
    Object_140B64610_2* pLocal2 = (Object_140B64610_2*)(&ptDrlgLevel->tCoords);
    Object_140B64610_3* pLocal3 = (Object_140B64610_3*)(&pLocal1->nA8);
    int nLocal4 = 0;
    switch (ptDrlgLevel->n1E0)
    {
    case 2:
    {
        nLocal4 = 0x44103;
        break;
    }
    case 16:
    {
        nLocal4 = 1;
        break;
    }
    case 21:
    {
        nLocal4 = 4;
        break;
    }
    case 22:
    {
        nLocal4 = 1;
        break;
    }
    case 27:
    {
        nLocal4 = 1;
        break;
    }
    case 28:
    {
        nLocal4 = 1;
        break;
    }
    case 31:
    {
        nLocal4 = 17;
        break;
    }
    case 30:
    {
        nLocal4 = 17;
        break;
    }
    default:
#line 841 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
        D2_HALT_ASSERT_TEXT(!(true), "FALSE");
    }
#line 845 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
    D2_HALT_ASSERT_TEXT(!(ptDrlgLevel->tCoords.nSizeTileX % 8), "ptDrlgLevel->tCoords.nSizeTileX % GENERIC_ROOM_SIZE == 0");
#line 846 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
    D2_HALT_ASSERT_TEXT(!(ptDrlgLevel->tCoords.nSizeTileY % 8), "ptDrlgLevel->tCoords.nSizeTileY % GENERIC_ROOM_SIZE == 0");
    int nLocal5 = pLocal2->n04;
    int nLocal6 = 0;
    for (; nLocal6 < pLocal3->n0C; nLocal5 += 8, ++nLocal6)
    {
        int nLocal7 = pLocal2->n00;
        int nLocal8 = 0;
        for (; nLocal8 < pLocal3->n08; nLocal7 += 8, ++nLocal8)
        {
            int nLocal9 = 8;
            int nLocal10 = 8;
            void* pLocal11 = sub_0000000140B818B0(&pLocal1->n30, nLocal8, nLocal6);
            void* pLocal12 = pLocal11;
            void* pLocal13 = sub_0000000140B818B0(&pLocal1->n58, nLocal8, nLocal6);
            void* pLocal14 = pLocal13;
            if ((long long)pLocal14 & 512)
            {
#line 860 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
                D2_HALT_ASSERT_TEXT(!((long long)pLocal14 & 0x800), "(outRoomMask & OUT_WAYPOINT_MASK) == 0");
#line 861 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
                D2_HALT_ASSERT_TEXT(!((long long)pLocal14 & 0x1000), "(outRoomMask & OUT_SHRINE_MASK) == 0");
                void* pLocal15 = sub_0000000140B818B0(&pLocal1->n08, nLocal8, nLocal6);
                int nLocal16 = *(int*)((char*)&pLocal15 + 0);
                if (!nLocal16)
                {
                    continue;
                }
                Object_140B64610_4 tLocal17;
                tLocal17.n00 = nLocal7;
                tLocal17.n04 = nLocal5;
                tLocal17.n08 = 0;
                tLocal17.n0C = 0;
                void* pLocal18 = sub_0000000140B3D720(nArg1, (DRLG_LEVEL*)ptDrlgLevel, nLocal16, (Object_140B3D720_3*)(&tLocal17), &ptDrlgLevel->tSeed);
                int nLocal19 = (int)((unsigned long long)((long long)pLocal14 & 0xF0000) >> 16);
                sub_0000000140B3E390(pLocal18, nLocal19);
                sub_0000000140B3DA00(nArg1, ptDrlgLevel, pLocal18, pLocal12, 0);
            }
            else
            {
                if (!((long long)pLocal14 & 256))
                {
                    void* pLocal20 = sub_0000000140B818B0(&pLocal1->n80, nLocal8, nLocal6);
                    void* pLocal21 = pLocal20;
                    sub_0000000140B7FCC0(nArg1, (DRLG_LEVEL*)ptDrlgLevel, nLocal7, nLocal5, nLocal9, nLocal10, (long long)pLocal12, pLocal14, pLocal21, nLocal4);
                }
            }
        }
    }
}
