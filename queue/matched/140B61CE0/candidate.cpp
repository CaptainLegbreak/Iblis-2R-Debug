// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

enum class Byte : unsigned char {};
struct Object_140B61CE0;
struct Object_140B61CE0_1;
struct Object_140B61CE0_2;
struct Object_140B80560;
struct Object_140B80560_1;
struct Object_140B80560_2;
struct Object_140B61CE0_2
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct Object_140B61CE0_1
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct Object_140B61CE0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x27];
    int nA8;                                // 0xA8
    int nAC;                                // 0xAC
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x27F];
    Object_140B80560_1* p338;               // 0x338
};

extern int g_00000001499960DC;   // 0x00000001499960DC
extern int g_0000000149E90C40;   // 0x0000000149E90C40
extern int g_0000000149E90C44;   // 0x0000000149E90C44
extern unsigned char g_0000000149E90C48;   // 0x0000000149E90C48
extern int g_0000000149E90C4C;   // 0x0000000149E90C4C
bool DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409A7A30(void*);   // 0x00000001409A7A30
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409AF930(unsigned char, int);   // 0x00000001409AF930
void sub_0000000140B628A0(void*, int, int);   // 0x0000000140B628A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B629A0(unsigned char, DRLG_LEVEL*, int, int, int, int, bool);   // 0x0000000140B629A0
// iblis: differs the types here are placeholders, and the code is the same
int DRLGOUTDOORS_SpawnOutdoorLevelPreset(unsigned char, void*, int, int, int, int);   // 0x0000000140B62EC0
// iblis: differs the function keeps 6 parameters
void sub_0000000140B644C0(void*, void*);   // 0x0000000140B644C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B64610(unsigned char, void*);   // 0x0000000140B64610
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B80560(Object_140B80560**, Object_140B80560_2*, unsigned char, Object_140B80560_1*);   // 0x0000000140B80560
void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0
void sub_0000000140B82960(void*, int, int);   // 0x0000000140B82960
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140B84F70(unsigned char, void*);   // 0x0000000140B84F70
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B87460(unsigned char, DRLG_LEVEL*);   // 0x0000000140B87460
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B886A0(unsigned char, void*);   // 0x0000000140B886A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B8A7E0(unsigned char, void*);   // 0x0000000140B8A7E0
// iblis: differs the types here are placeholders, and the code is the same
void DRLGOUTSIEGE_PlaceRavineBorder(unsigned char, DRLG_LEVEL*);   // 0x0000000140B8B070
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B61CE0
void sub_0000000140B61CE0(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
#line 956 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
    D2_HALT_ASSERT_TEXT(pArg2->eDrlgType == 3, "ptDrlgLevel->eDrlgType == DRLG_TYPE_OUTDOOR");
    Object_140B61CE0* pLocal1 = (*(Object_140B61CE0 **)&pArg2->p18);
    pLocal1->nA8 = 0;
    pLocal1->nAC = 0;
    pLocal1->nB0 = pArg2->tCoords.nSizeTileX / 8;
    pLocal1->nB4 = pArg2->tCoords.nSizeTileY / 8;
    int nLocal2 = pLocal1->nB0;
    int nLocal3 = pLocal1->nB4;
    sub_0000000140B82960(&pLocal1->n08, nLocal2, nLocal3);
    sub_0000000140B82960(&pLocal1->n30, nLocal2, nLocal3);
    sub_0000000140B82960(&pLocal1->n58, nLocal2, nLocal3);
    sub_0000000140B82960(&pLocal1->n80, nLocal2, nLocal3);
    bool bLocal4 = DrlgGetActNum(nArg1, pArg2->eLevelId);
    sub_0000000140B80560((Object_140B80560**)(&pLocal1->nB8), (Object_140B80560_2*)((unsigned char*)&pArg2->tCoords), 0, pLocal1->p338);
    sub_0000000140B644C0(&pLocal1->nB8, (unsigned char*)&pArg2->tCoords);
    if (pArg2->eLevelId == 134)
        bLocal4 = true;
    switch (Byte(bLocal4))
    {
    case Byte(0):
        sub_0000000140B84F70(nArg1, pArg2);
        break;
    case Byte(1):
        sub_0000000140B87460(nArg1, pArg2);
        break;
    case Byte(2):
        sub_0000000140B886A0(nArg1, pArg2);
        break;
    case Byte(3):
        sub_0000000140B8A7E0(nArg1, pArg2);
        break;
    case Byte(4):
        DRLGOUTSIEGE_PlaceRavineBorder(nArg1, (DRLG_LEVEL*)pArg2);
    }
    if (g_0000000149E90C4C == pArg2->eLevelId)
    {
        int nLocal5 = sub_00000001409A7A30((*(void **)&pArg2->ptDrlg));
        int nLocal6 = nLocal5 != 0 ? g_0000000149E90C40 : g_0000000149E90C44;
        if (nLocal6 != 0)
        {
            Object_140B61CE0_1* pLocal7 = (Object_140B61CE0_1*)sub_00000001409AF930(nArg1, nLocal6);
            unsigned char nLocal8 = 0;
            unsigned char nLocal9 = 0;
            int nLocal10 = -1;
            int nLocal11 = -1;
            for (int nLocal12 = 0; nLocal12 < pLocal1->nB4; ++nLocal12)
            {
                for (int nLocal13 = 0; nLocal13 < pLocal1->nB0; ++nLocal13)
                {
                    long long nLocal14 = (long long)sub_0000000140B818B0(&pLocal1->n58, nLocal13, nLocal12);
                    long long nLocal15 = nLocal14;
                    void* pLocal16 = sub_0000000140B818B0(&pLocal1->n08, nLocal13, nLocal12);
                    int nLocal17 = (int)pLocal16;
                    long long nLocal18 = (unsigned long long)(nLocal15 & 0xF0000) >> 16;
                    if (nLocal17 == nLocal6 && nLocal18 == (long long)g_00000001499960DC)
                        nLocal8 = 1;
                    else if (!nLocal9)
                    {
                        Object_140B61CE0_2* pLocal19 = (Object_140B61CE0_2*)sub_00000001409AF930(nArg1, nLocal17);
                        if (pLocal19->n24 == pLocal7->n24 && pLocal19->n28 == pLocal7->n28)
                        {
                            nLocal10 = nLocal13;
                            nLocal11 = nLocal12;
                            nLocal9 = 1;
                        }
                    }
                }
            }
            if (!nLocal8)
            {
                if (!DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, nLocal6, g_00000001499960DC, 0, 15) && nLocal9)
                {
                    sub_0000000140B628A0(pArg2, nLocal10, nLocal11);
                    sub_0000000140B629A0(nArg1, (DRLG_LEVEL*)pArg2, nLocal10, nLocal11, nLocal6, g_00000001499960DC, false);
                }
                g_0000000149E90C48 = 1;
            }
            int nLocal20;
            if (nLocal5 != 0)
            {
                g_0000000149E90C40 = 0;
                nLocal20 = g_0000000149E90C40;
            }
            else
            {
                g_0000000149E90C44 = 0;
                nLocal20 = g_0000000149E90C44;
            }
        }
    }
    sub_0000000140B64610(nArg1, pArg2);
}
