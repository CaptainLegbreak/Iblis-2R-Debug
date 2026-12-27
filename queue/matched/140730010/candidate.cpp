// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_PLAYER = 0,
    UNIT_MONSTER = 1,
};
struct D2DynamicPathStrc;
struct D2SkillStrc;
struct D2CharStatsTxt;
struct Object_140730010_1;
struct Object_140730010_2;
struct Object_1409E8A10;
struct ROOM;
struct UNIT;
struct Object_140730010_2
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
};
struct Object_140730010_1
{
    char _unk0x00[0x68];
    short n68;                              // 0x68
};
struct D2CharStatsTxt
{
    char _unk0x00[0x3C];
    unsigned char n3C;                      // 0x3C
};
struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                            // 0x24
    int n28;                                // 0x28
};

int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014038E4C0(unsigned char, int);   // 0x000000014038E4C0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
void sub_0000000140707A60(void*);   // 0x0000000140707A60
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140707C40(UNIT*, int);   // 0x0000000140707C40
bool sub_0000000140707D00(UNIT*, D2DynamicPathStrc*);   // 0x0000000140707D00
int sub_00000001407317A0(void*, void*);   // 0x00000001407317A0
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
void SKILLS_SetFlags(D2SkillStrc*, int);   // 0x00000001409D5F20
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
void sub_00000001409E85E0(D2DynamicPathStrc*, int, void*, int);   // 0x00000001409E85E0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E8A10(Object_1409E8A10*, void**);   // 0x00000001409E8A10
void sub_00000001409E8EF0(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E9450(D2DynamicPathStrc*, int);   // 0x00000001409E9450
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9480(D2DynamicPathStrc*, int);   // 0x00000001409E9480
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9F90(UNIT*);   // 0x00000001409E9F90
int sub_00000001409EAE00();   // 0x00000001409EAE00
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_00000001409F6A00(void*, void*);   // 0x00000001409F6A00
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
void sub_0000000140A364D0(void*, int, int, int, int);   // 0x0000000140A364D0

// 0x0000000140730010
int sub_0000000140730010(UNIT* hUnit, int nArg2, int nArg3)
{
#line 1292 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp"
    D2_ASSERT(UnitGetType(hUnit) == UNIT_PLAYER || UnitGetType(hUnit) == UNIT_MONSTER);
    if (UnitGetType(hUnit) && UnitGetType(hUnit) != 1)
        return 0;
    D2SkillStrc* pLocal1 = (D2SkillStrc*)sub_00000001409D4A80(hUnit, nArg2, 0);
    D2DynamicPathStrc* pLocal2 = sub_00000001409F41F0(hUnit);
    if (!pLocal1 || !pLocal2)
        return 0;
    int nLocal3;
    if (hUnit == UnitGetControl(sub_0000000140367E00()) && sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp", 0x51A) == nArg2 && (nLocal3 = SKILLS_GetFlags(pLocal1)) & 1)
        return 0;
    int nLocal4;
    int nLocal5;
    if (!sub_0000000140704960(hUnit, &nLocal5, &nLocal4))
        return 0;
    UNIT* pLocal6 = UnitGetEnemy(hUnit);
    int nLocal7 = sub_00000001409F6A00(hUnit, pLocal6);
    if (pLocal6 && sub_00000001409FDE50(hUnit, pLocal6, nLocal7, nullptr))
        return sub_00000001407317A0(hUnit, pLocal6);
    int nLocal8 = !UnitGetType(hUnit) ? 1 : 0;
    if (pLocal6 && nLocal8 != 0)
        sub_00000001409E8EF0(pLocal2, nLocal5, nLocal4);
    int nLocal9 = nLocal8 != 0 ? sub_00000001409EAE00() : 7;
    int nLocal10 = nLocal8 != 0 ? 0x1C09 : 0x3C01;
    int nLocal11 = nLocal8 != 0 ? 128 : 256;
    int nLocal12 = 0xC01;
    sub_00000001409E9450((D2DynamicPathStrc*)pLocal2, nLocal12);
    sub_00000001409E9480((D2DynamicPathStrc*)pLocal2, nLocal9);
    if (!sub_0000000140707D00(hUnit, pLocal2))
    {
        sub_00000001409E9450((D2DynamicPathStrc*)pLocal2, nLocal10);
        return 0;
    }
    unsigned char nLocal13 = UnitGetGameVersion((UNIT const*)hUnit);
    if (nLocal8 != 0)
    {
        D2CharStatsTxt* pLocal14 = (D2CharStatsTxt*)sub_000000014038E4C0(nLocal13, UnitGetClassEx(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp", 0x54D));
        if (pLocal14)
            sub_00000001409E85E0((D2DynamicPathStrc*)pLocal2, pLocal14->n3C << 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp", 0x550);
    }
    else
    {
        Object_140730010_1* pLocal15 = (Object_140730010_1*)sub_00000001403A85A0(nLocal13, UnitGetClassEx(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp", 0x555));
        sub_00000001409E85E0((D2DynamicPathStrc*)pLocal2, pLocal15->n68 << 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp", 0x556);
    }
    nLocal12 &= -2049;
    sub_00000001409E9450((D2DynamicPathStrc*)pLocal2, nLocal12);
    Object_140730010_2* pLocal16;
    int nLength = sub_00000001409E8A10((Object_1409E8A10*)pLocal2, (void**)(&pLocal16));
#line 1376 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp"
    D2_ASSERT(nLength);
    if (nLength == 0)
    {
        sub_00000001409E9450((D2DynamicPathStrc*)pLocal2, nLocal10);
        return 0;
    }
    nLocal5 = pLocal16[nLength - 1].n00;
    nLocal4 = pLocal16[nLength - 1].n02;
    int nLocal17 = sub_00000001409E9F90(hUnit);
    int nLocal18 = nLocal4;
    int nLocal19 = nLocal5;
    ROOM* pLocal20 = UnitGetRoom(hUnit);
    sub_0000000140A364D0(pLocal20, nLocal19, nLocal18, nLocal17, nLocal11);
    SKILLS_SetFlags(pLocal1, 1);
    D2SkillStrc* pLocal21 = pLocal1;
    pLocal21->nParam1 = nLocal5;
    pLocal21->n28 = nLocal4;
    sub_0000000140707C40(hUnit, 0);
    sub_0000000140707A60(hUnit);
    return 1;
}
