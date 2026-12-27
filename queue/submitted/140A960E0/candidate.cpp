// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct Element_140ABC8B0;
struct Object_140A960E0;
struct Object_140A960E0_1;
struct Object_140A960E0_2;
struct Object_140A960E0_3;
struct Object_140A960E0_4;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140A960E0
{
    void* _unk0x00[3];
};
struct Object_140A960E0_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    unsigned char n24;                  // 0x24
    unsigned char n25;                  // 0x25
    unsigned short a26[21];
    unsigned char n50;                  // 0x50
};
struct Object_140A960E0_3
{
    long long _unk0x00[8];
};
struct Object_140A960E0_2
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    short n34;                          // 0x34
    unsigned short n36;                 // 0x36
    unsigned short a38[6];
    int n44;                            // 0x44
    Object_140A960E0_3 a48[10];
    int a2C8[10];
    short n2F0;                         // 0x2F0
    short n2F2;                         // 0x2F2
    int n2F4;                           // 0x2F4
    int n2F8;                           // 0x2F8
    int n2FC;                           // 0x2FC
    unsigned char n300;                 // 0x300
};
struct Object_140A960E0_4
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};

struct Vector_140ABC8B0
{
    Element_140ABC8B0& operator[](unsigned long long);   // 0x0000000140ABC8B0
    void* _unk0x00[1];
};
extern int g_0000000149E92A28;   // 0x0000000149E92A28
extern unsigned short g_0000000149E92A2C;   // 0x0000000149E92A2C
void* sub_00000001403810B0(void*, void*, void*);   // 0x00000001403810B0
void* sub_0000000140A94EC0(unsigned char, void*);   // 0x0000000140A94EC0
void* sub_0000000140A958E0(unsigned char, void*, void*, int, int, int);   // 0x0000000140A958E0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140AADD20(void*, unsigned char, void*, void*);   // 0x0000000140AADD20
int sub_0000000140AB6760(int);   // 0x0000000140AB6760
void sub_0000000140ABB4B0(void*);   // 0x0000000140ABB4B0
void* sub_0000000140AC0430(unsigned char*, unsigned char);   // 0x0000000140AC0430
void* sub_0000000140AD1F10(void*);   // 0x0000000140AD1F10
void sub_0000000140AE7F30(unsigned char, void*, void*, int, int, int, int);   // 0x0000000140AE7F30
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50

// 0x0000000140A960E0
void DATATBLS_CompileTreasureClassExTxt(unsigned char nArg1)
{
    BinField aLocal2[] = 
    {
        {"treasure class", 1, 48, 0, nullptr},
        {"group", 3, 0, 52, nullptr},
        {"level", 3, 0, 54, nullptr},
        {"picks", 2, 0, 48, nullptr},
        {"unique", 3, 0, 62, nullptr},
        {"set", 3, 0, 60, nullptr},
        {"rare", 3, 0, 58, nullptr},
        {"magic", 3, 0, 56, nullptr},
        {"nodrop", 2, 0, 68, nullptr},
        {"item1", 1, 64, 72, nullptr},
        {"prob1", 2, 0, 712, nullptr},
        {"item2", 1, 64, 136, nullptr},
        {"prob2", 2, 0, 716, nullptr},
        {"item3", 1, 64, 200, nullptr},
        {"prob3", 2, 0, 720, nullptr},
        {"item4", 1, 64, 264, nullptr},
        {"prob4", 2, 0, 724, nullptr},
        {"item5", 1, 64, 328, nullptr},
        {"prob5", 2, 0, 728, nullptr},
        {"item6", 1, 64, 392, nullptr},
        {"prob6", 2, 0, 732, nullptr},
        {"item7", 1, 64, 456, nullptr},
        {"prob7", 2, 0, 736, nullptr},
        {"item8", 1, 64, 520, nullptr},
        {"prob8", 2, 0, 740, nullptr},
        {"item9", 1, 64, 584, nullptr},
        {"prob9", 2, 0, 744, nullptr},
        {"item10", 1, 64, 648, nullptr},
        {"prob10", 2, 0, 748, nullptr},
        {"ConditionCalc", 28, 0, 764, (void*)sub_0000000140AE7F30},
        {"firstLadderSeason", 3, 0, 752, nullptr},
        {"lastLadderSeason", 3, 0, 754, nullptr},
        {"noAlwaysSpawn", 4, 0, 768, nullptr},
        {"QuestFlag", 2, 0, 756, nullptr},
        {"QuestFlagEx", 2, 0, 760, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140A960E0 tLocal1;
    sub_0000000140AADD20(&tLocal1, nArg1, (void*)"TreasureClassEx", aLocal2);
    unsigned long long nLocal3 = 0;
    for (; (void*)nLocal3 < sub_0000000140AD1F10(&tLocal1); ++nLocal3)
    {
        if (!(char)((unsigned char*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))[0])
        {
            break;
        }
        Object_140A960E0_1* pLocal4 = (Object_140A960E0_1*)sub_0000000140A94EC0(nArg1, &((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3));
        if (!pLocal4)
        {
            continue;
        }
        sub_00000001403810B0(&pLocal4->n50, &((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3), (void*)256);
        if (((Object_140A960E0_2*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))->n34)
        {
            pLocal4->n00 = (unsigned short)(((Object_140A960E0_2*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))->n34 + (short)g_0000000149E92A2C);
        }
        pLocal4->n02 = ((Object_140A960E0_2*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))->n36;
        pLocal4->n18 = ((Object_140A960E0_2*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))->n30;
        if (!pLocal4->n18)
        {
            pLocal4->n18 = 1;
        }
        pLocal4->n1C = ((Object_140A960E0_2*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))->n44;
        if (((Object_140A960E0_2*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))->n2FC != -1)
        {
            pLocal4->n24 = (unsigned char)(pLocal4->n24 | 64);
            sub_0000000140AC0430(&pLocal4->n25, 4);
            pLocal4->n20 = ((Object_140A960E0_2*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))->n2FC;
        }
        if (((Object_140A960E0_2*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))->n2F0 > 0 || ((Object_140A960E0_2*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))->n2F2 > 0)
        {
            pLocal4->n24 = (unsigned char)(pLocal4->n24 | 64);
            sub_0000000140AC0430(&pLocal4->n25, 1);
            pLocal4->n04 = (unsigned short)((Object_140A960E0_2*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))->n2F0;
            pLocal4->n06 = (unsigned short)((Object_140A960E0_2*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))->n2F2;
        }
        if (((Object_140A960E0_2*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))->n2F4 > 0 || ((Object_140A960E0_2*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))->n2F8 > 0)
        {
            pLocal4->n24 = (unsigned char)(pLocal4->n24 | 64);
            sub_0000000140AC0430(&pLocal4->n25, 2);
            pLocal4->n08 = ((Object_140A960E0_2*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))->n2F4;
            pLocal4->n0C = ((Object_140A960E0_2*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))->n2F8;
        }
        if (((Object_140A960E0_2*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))->n300)
        {
            pLocal4->n24 = (unsigned char)(pLocal4->n24 | 32);
        }
        int nLocal5 = 0;
        for (; nLocal5 < 6; ++nLocal5)
        {
            pLocal4->a26[nLocal5] = ((Object_140A960E0_2*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))->a38[nLocal5];
        }
        int nLocal6 = 0;
        for (; nLocal6 < 10; ++nLocal6)
        {
            if (!(char)((unsigned char*)(&((Object_140A960E0_2*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))->a48[nLocal6]))[0])
            {
                break;
            }
            int nLocal7 = sub_0000000140AB6760(nLocal6);
            int nLocal8 = sub_0000000140382210((unsigned long long)((void*)nLocal3));
            unsigned long long nLocal9 = (long long)nLocal6;
            int nLocal10 = ((Object_140A960E0_2*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))->a2C8[nLocal9];
            unsigned long long nLocal11 = (long long)nLocal6 * 64;
            void* pLocal12 = (char*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3) + nLocal11 + 72;
            Object_140A960E0_4* pLocal13 = (Object_140A960E0_4*)sub_0000000140A958E0(nArg1, pLocal4, pLocal12, nLocal10, nLocal8, nLocal7);
            if (pLocal13 && pLocal13->n0C & 64)
            {
                pLocal4->n24 = (unsigned char)(pLocal4->n24 | 128);
            }
        }
    }
    sub_0000000141969E50((void*)"Treasure classes memory used:%d\n", g_0000000149E92A28);
    sub_0000000140ABB4B0(&tLocal1);
}
