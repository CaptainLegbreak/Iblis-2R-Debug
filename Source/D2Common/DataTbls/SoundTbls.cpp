// Source/D2Common/DataTbls/SoundTbls.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 12 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/DataTblsPrivate.h"


struct BinField;
struct Element_140AE3E00;
struct Object_140ADF6E0;
struct Object_140ADF6E0_1;
struct Object_140ADF6E0_2;
struct Object_140ADF6E0_3;
struct Object_140ADF6E0_4;
struct Object_140ADF6E0_5;
struct Object_140AE0180;
struct Object_140AE0180_1;
struct Object_140AE0B60;
struct Object_140AE0BC0;
struct Object_140AE0BC0_1;
struct Object_140AE0BC0_2;
struct Object_140AE1930;
struct Object_140AE1930_1;
struct Object_140AE1930_2;
struct Object_140AE25B0;
struct Object_140AE2970;
struct Object_140AE30B0;
struct Object_140AE30B0_1;
struct Object_140AE5010;
struct Vector_140AE3E00;


struct BinField
{
    const char* szName;                     // 0x00
    int nType;                              // 0x08
    int nLength;                            // 0x0C
    long long nOffset;                      // 0x10
    void* pLink;                            // 0x18
};
struct Object_140ADF6E0
{
    char _unk0x00[0x4E0];
    unsigned char n4E0;                 // 0x4E0
    char _unk0x4E1[0x17];
    void* p4F8;                         // 0x4F8
};
struct Object_140ADF6E0_1
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[2];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[2];
    unsigned char n48;                  // 0x48
    unsigned char _unk0x49;
    unsigned short _unk0x4A;
    int _unk0x4C;
    void* _unk0x50[3];
};
struct Object_140ADF6E0_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_140ADF6E0_3
{
    void* _unk0x00[3];
};
struct Object_140ADF6E0_4
{
    void* _unk0x00[3];
};
struct Object_140ADF6E0_5 : Object_140ADF6E0_2
{
    void* p18;                          // 0x18
};
struct Object_140AE0180
{
    char _unk0x00[0x4F8];
    unsigned char n4F8;                 // 0x4F8
    char _unk0x4F9[0x7];
    unsigned char n500;                 // 0x500
    char _unk0x501[0x17];
    void* p518;                         // 0x518
};
struct Object_140AE0180_1
{
    void* _unk0x00[4];
};
struct Object_140AE0B60
{
    char _unk0x00[0x4E0];
    unsigned char n4E0;                 // 0x4E0
};
struct Object_140AE0BC0
{
    char _unk0x00[0x4E0];
    unsigned char n4E0;                 // 0x4E0
};
struct Object_140AE0BC0_1
{
    char _unk0x00[0xCB];
    unsigned char nCB;                  // 0xCB
};
struct Object_140AE0BC0_2
{
    int n00;                            // 0x00
};
#pragma pack(push, 1)
struct Object_140AE1930
{
    char _unk0x00[0x96];
    unsigned char n96;                      // 0x96
    char _unk0x97[0xC];
    int anA3[1];                            // 0xA3
    char _unk0xA7[0x14];
    int nBB;                                // 0xBB
    int nBF;                                // 0xBF
    char _unk0xC3[0x4];
    int nC7;                                // 0xC7
    char _unk0xCB[0x8];
    unsigned char nD3;                      // 0xD3
    unsigned char nD4;                      // 0xD4
};
#pragma pack(pop)
struct Object_140AE1930_1
{
    char _unk0x00[0x4E0];
    unsigned char n4E0;                     // 0x4E0
};
struct Object_140AE1930_2
{
    Object_140AE1930_1** p00;               // 0x00
    int* p08;                               // 0x08
    int* p10;                               // 0x10
};
struct Object_140AE25B0
{
    char _unk0x00[0x138];
};
struct Object_140AE2970
{
    char _unk0x00[0x138];
};
struct Object_140AE30B0
{
    char _unk0x00[0x138];
};
struct Object_140AE30B0_1
{
    char _unk0x00[0x18];
};
struct Object_140AE5010
{
    unsigned char n00;                  // 0x00
};
struct Vector_140AE3E00
{
    Element_140AE3E00& operator[](unsigned long long);   // 0x0000000140AE3E00
    void* _unk0x00[1];
};




static int sub_0000000140AE0D20(void* pArg1);
static void sub_0000000140AE1930(Object_140AE1930_2* pArg1, Object_140AE1930* pArg2);
static void* sub_0000000140AE30B0(Object_140AE30B0_1* pArg1, Object_140AE30B0* pArg2, Object_140AE30B0* pArg3, Object_140AE30B0_1* pArg4);


// 0x0000000140ADF6E0
void sub_0000000140ADF6E0(Object_140ADF6E0* pArg1)
{
    BinField aLocal4[] = 
    {
        {"Sound", 19, 47, 0, &pArg1->p4F8},
        {"Filename", 1, 99, 50, nullptr},
        {"Volume Min", 4, 0, 181, nullptr},
        {"Volume Max", 4, 0, 182, nullptr},
        {"Group Weight", 4, 0, 179, nullptr},
        {"Pitch Min", 3, 0, 183, nullptr},
        {"Pitch Max", 3, 0, 185, nullptr},
        {"Redirect", 21, 0, 187, &pArg1->p4F8},
        {"Channel", 1, 99, 212, nullptr},
        {"IsMusic", 29, 0, 175, nullptr},
        {"IsLocal", 29, 1, 175, nullptr},
        {"IsAmbientScene", 29, 2, 175, nullptr},
        {"IsAmbientEvent", 29, 3, 175, nullptr},
        {"IsUI", 29, 4, 175, nullptr},
        {"Group Size", 4, 0, 150, nullptr},
        {"Loop", 29, 12, 175, nullptr},
        {"Fade In", 4, 0, 151, nullptr},
        {"Fade Out", 4, 0, 152, nullptr},
        {"Defer Inst", 29, 6, 175, nullptr},
        {"Stop Inst", 29, 7, 175, nullptr},
        {"Duration", 3, 0, 154, nullptr},
        {"Compound", 3, 0, 156, nullptr},
        {"Falloff", 2, 0, 158, nullptr},
        {"Priority", 4, 0, 162, nullptr},
        {"LFEMix", 3, 0, 195, nullptr},
        {"Stream", 29, 5, 175, nullptr},
        {"HDOptOut", 29, 13, 175, nullptr},
        {"Is2D", 29, 8, 175, nullptr},
        {"Tracking", 29, 9, 175, nullptr},
        {"3dSpread", 3, 9, 197, nullptr},
        {"Solo", 29, 10, 175, nullptr},
        {"Music Vol", 29, 11, 175, nullptr},
        {"Block 1", 2, 0, 163, nullptr},
        {"Block 2", 2, 0, 167, nullptr},
        {"Block 3", 2, 0, 171, nullptr},
        {"Delay", 4, 0, 153, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    sub_0000000140AE5120(&pArg1->n4E0);
    sub_00000001419D8B70(pArg1->p4F8);
    void* pLocal1 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SoundTbls.cpp", 95);
    pArg1->p4F8 = pLocal1;
    Object_140ADF6E0_2 tLocal3;
    void* pLocal2 = sub_0000000140AE2120(&tLocal3, 3, (void*)"sounds", aLocal4);
    sub_0000000140AE3D30(&pArg1->n4E0, pLocal2);
    sub_00000001409482F0(&tLocal3);
    if (!sub_0000000140ADF5A0())
    {
        return;
    }
    int nLocal5 = 0;
    int nLocal6 = 1;
    Object_140ADF6E0_3 tLocal7;
    Object_140ADF6E0_2 tA;
    tA = *(Object_140ADF6E0_2*)sub_0000000140AE36A0(&tLocal7, &pArg1, &nLocal5, &nLocal6);
    Object_140ADF6E0_2 tB = tA;
    void* pLocal8 = sub_0000000140AE3070(&pArg1->n4E0);
    void* pLocal9 = sub_0000000140AE3290(sub_0000000140AE2F20(&pArg1->n4E0), (void*)1);
    Object_140ADF6E0_5 tC;
    (Object_140ADF6E0_2&)tC = tB;
    Object_140ADF6E0_4 tLocal10;
    sub_0000000140AE30B0((Object_140AE30B0_1*)(&tLocal10), (Object_140AE30B0*)pLocal9, (Object_140AE30B0*)pLocal8, (Object_140AE30B0_1*)(&tC));
}

// 0x0000000140AE0180
void sub_0000000140AE0180(Object_140AE0180* pArg1)
{
    BinField aLocal2[] = 
    {
        {"Handle", 19, 47, 0, &pArg1->p518},
        {"Song", 21, 0, 52, &pArg1->n4F8},
        {"Indoors", 4, 0, 56, nullptr},
        {"Day Ambience", 21, 0, 60, &pArg1->n4F8},
        {"Night Ambience", 21, 0, 64, &pArg1->n4F8},
        {"Day Event", 21, 0, 68, &pArg1->n4F8},
        {"Night Event", 21, 0, 72, &pArg1->n4F8},
        {"Event Delay", 2, 0, 76, nullptr},
        {"Material 1", 2, 0, 80, nullptr},
        {"Material 2", 2, 0, 84, nullptr},
        {"HD Day Ambience", 21, 0, 88, &pArg1->n4F8},
        {"HD Night Ambience", 21, 0, 92, &pArg1->n4F8},
        {"HD Day Event", 21, 0, 96, &pArg1->n4F8},
        {"HD Night Event", 21, 0, 100, &pArg1->n4F8},
        {"HD Event Delay", 2, 0, 104, nullptr},
        {"HD Material 1", 2, 0, 108, nullptr},
        {"HD Material 2", 2, 0, 112, nullptr},
        {"SFX EAX Environ", 2, 0, 116, nullptr},
        {"SFX EAX Room Vol", 2, 0, 120, nullptr},
        {"SFX EAX Room HF", 2, 0, 124, nullptr},
        {"SFX EAX Decay Time", 2, 0, 128, nullptr},
        {"SFX EAX Decay HF", 2, 0, 132, nullptr},
        {"SFX EAX Reflect", 2, 0, 136, nullptr},
        {"SFX EAX Reflect Delay", 2, 0, 140, nullptr},
        {"SFX EAX Reverb", 2, 0, 144, nullptr},
        {"SFX EAX Rev Delay", 2, 0, 148, nullptr},
        {"VOX EAX Environ", 2, 0, 152, nullptr},
        {"VOX EAX Room Vol", 2, 0, 156, nullptr},
        {"VOX EAX Room HF", 2, 0, 160, nullptr},
        {"VOX EAX Decay Time", 2, 0, 164, nullptr},
        {"VOX EAX Decay HF", 2, 0, 168, nullptr},
        {"VOX EAX Reflect", 2, 0, 172, nullptr},
        {"VOX EAX Reflect Delay", 2, 0, 176, nullptr},
        {"VOX EAX Reverb", 2, 0, 180, nullptr},
        {"VOX EAX Rev Delay", 2, 0, 184, nullptr},
        {"InheritEnvrionment", 2, 0, 188, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    sub_0000000140AE50C0(&pArg1->n500);
    sub_00000001419D8B70(pArg1->p518);
    pArg1->p518 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SoundTbls.cpp", 200);
    Object_140AE0180_1 tLocal1;
    sub_0000000140AE3CD0(&pArg1->n500, sub_0000000140AE1E70(&tLocal1, 3, (void*)"soundenviron", aLocal2));
    sub_00000001409482D0(&tLocal1);
}

// 0x0000000140AE0B60
void* sub_0000000140AE0B60(int nArg1)
{
    Object_140AE0B60* pLocal1 = (Object_140AE0B60*)DataTablesGetInstance(3);
    if (nArg1 >= 0 && nArg1 < sub_0000000140ADF5A0())
    {
        void* pLocal2 = &pLocal1->n4E0;
        return sub_0000000140AE3E00(pLocal2, (void*)(long long)nArg1);
    }
    return 0;
}

// 0x0000000140AE0BC0
void sub_0000000140AE0BC0(int nArg1, int nArg2)
{
    Object_140AE0BC0* pLocal1 = (Object_140AE0BC0*)DataTablesGetInstance(3);
    void* pLocal2 = &pLocal1->n4E0;
    void* pLocal3 = &((Object_140AE0BC0_1*)&((Vector_140AE3E00*)pLocal2)->operator[]((long long)nArg1))->nCB;
    if (sub_0000000140AE2F40(pLocal3) != sub_0000000140AE3090(pLocal3))
    {
        void* pLocal5 = sub_0000000140AE3090(pLocal3);
        void* pLocal6 = sub_0000000140AE32C0(sub_0000000140AE3090(pLocal3), 1);
        void* pLocal7 = sub_0000000140AE2F40(pLocal3);
        ((Object_140AE0BC0_2*)sub_0000000140AE3300(pLocal7, pLocal6, pLocal5))->n00 = nArg2;
    }
}

// 0x0000000140AE0C90
int sub_0000000140AE0C90(int nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(3);
    if (nArg1 >= 0 && nArg1 < SoundGetNumSoundEnviron())
    {
        void* pLocal2 = &pLocal1->n500;
        return sub_0000000140AE3D90(pLocal2, (void*)(long long)nArg1);
    }
#line 228 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SoundTbls.cpp"
    D2_ASSERT(!SoundGetNumSoundEnviron());
    return 0;
}

// 0x0000000140AE0D20
static int sub_0000000140AE0D20(void* pArg1)
{
    if (!strlen((const char*)pArg1))
        return 0;
    return ((int(*)(void*, int))sub_0000000140AE5010)(pArg1, 0x811C9DC5);
}

// 0x0000000140AE1930
static void sub_0000000140AE1930(Object_140AE1930_2* pArg1, Object_140AE1930* pArg2)
{
    pArg2->nBF = sub_0000000140AE0D20(&pArg2->nD4);
    int nLocal1 = sub_0000000140AE2F50(sub_0000000140AE2F20(&(*pArg1->p00)->n4E0), pArg2);
    if (pArg2->nBB == 0)
        pArg2->nBB = -1;
    if (*pArg1->p08 != 0 && nLocal1 >= *pArg1->p08 && nLocal1 < *pArg1->p08 + *pArg1->p10)
        pArg2->nC7 = *pArg1->p08;
    else
        pArg2->nC7 = nLocal1;
    if (pArg2->n96)
    {
        *pArg1->p08 = nLocal1;
        *pArg1->p10 = pArg2->n96;
    }
    else
        pArg2->n96 = 1;
    unsigned char nLocal2 = 0;
    while (nLocal2 < 3 && pArg2->anA3[(unsigned long long)(unsigned int)nLocal2] != -1)
    {
        ++nLocal2;
    }
    pArg2->nD3 = nLocal2;
}

// 0x0000000140AE25B0
void sub_0000000140AE25B0(Object_140AE25B0** pArg1, void* pArg2, unsigned char nArg3)
{
    *pArg1 = &(*pArg1)[(long long)pArg2];
}

// 0x0000000140AE2970
void* sub_0000000140AE2970(Object_140AE2970* pArg1, Object_140AE2970* pArg2, unsigned char nArg3)
{
    return (void*)(pArg2 - pArg1);
}

// 0x0000000140AE30B0
static void* sub_0000000140AE30B0(Object_140AE30B0_1* pArg1, Object_140AE30B0* pArg2, Object_140AE30B0* pArg3, Object_140AE30B0_1* pArg4)
{
    for (; pArg2 != pArg3; ++pArg2)
    {
        sub_0000000140AE1930((Object_140AE1930_2*)pArg4, (Object_140AE1930*)pArg2);
    }
    *pArg1 = *pArg4;
    return pArg1;
}

// 0x0000000140AE32C0
void* sub_0000000140AE32C0(void* pArg1, long long nArg2)
{
    sub_0000000140AE2D40(&pArg1, (void*)(-nArg2));
    return pArg1;
}

// 0x0000000140AE5010
int sub_0000000140AE5010(unsigned long long nArg1, int nArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    while ((nLocal1 = ((Object_140AE5010*)nArg1)->n00, ++nArg1, nLocal2 = nLocal1, (char)nLocal2))
    {
        nArg2 = (nArg2 ^ nLocal2) * 0x1000193;
    }
    return nArg2;
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140AE3E00
