// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MISSILE = 3,
};
struct Buffer;
struct Object_1404E6370;
struct Object_1404E6370_1;
struct UNIT;
struct Object_1404E6370_1
{
    char _unk0x00[0x40];
};
struct Object_1404E6370
{
    void* _unk0x00[10];
};
struct Buffer
{
    char _unk0x00[0xC0];
};

void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* Text_1404B0220(void*);   // 0x00000001403D3CA0
float sub_00000001403D4E00(void*);   // 0x00000001403D4E00
void* sub_00000001404262F0(void*);   // 0x00000001404262F0
float sub_0000000140426DF0(void*);   // 0x0000000140426DF0
void* sub_00000001404E8030(void*, void*);   // 0x00000001404E8030
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140B01E60(unsigned char, int);   // 0x0000000140B01E60
void* sub_0000000140FFCD70();   // 0x0000000140FFCD70
void sub_000000014102CDF0(void*, void*);   // 0x000000014102CDF0
void* sub_000000014102DA40(void*, void*, void*);   // 0x000000014102DA40
void* sub_000000014102E460(void*, unsigned char);   // 0x000000014102E460
void sub_00000001416D4C10(int, int, void*, ...);   // 0x00000001416D4C10
int sub_0000000142AE5380();   // 0x0000000142AE5380
void sub_0000000142AE5390(void*);   // 0x0000000142AE5390

// 0x00000001404E6370
void sub_00000001404E6370(int nArg1, int nArg2, UNIT* missile)
{
#line 173 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\Debug.cpp"
    D2_ASSERT(UnitGetType(missile) == UNIT_MISSILE);
    Object_1404E6370 tLocal1;
    sub_00000001404262F0(&tLocal1);
    bool bLocal2 = sub_0000000142AE5380() != 1;
    void* pLocal3 = sub_0000000140FFCD70();
    Buffer tLocal4;
    sub_000000014102DA40(pLocal3, &tLocal4, missile);
    sub_00000001404E8030(&tLocal1, sub_000000014102E460(sub_000000014033DC20(&tLocal4), bLocal2));
    int nLocal5 = UNITS_GetUnitClassId(missile, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\Debug.cpp", 182);
    unsigned char nLocal6 = UNITS_GetDataSet((UNIT const*)missile);
    void* pLocal7 = sub_0000000140B01E60(nLocal6, nLocal5);
    Object_1404E6370_1 tLocal8;
    Text_1404B0220(&tLocal8);
    sub_000000014102CDF0(pLocal7, &tLocal8);
    sub_000000014033DA40(&tLocal1, (void*)" (%s)", sub_000000014033DC20(&tLocal8));
    if (sub_0000000142AE5380() == 3)
        sub_0000000142AE5390(sub_000000014033DC20(&tLocal1));
    else
        sub_00000001416D4C10(nArg1, nArg2, (void*)"%s", sub_000000014033DC20(&tLocal1));
    sub_00000001403D4E00(&tLocal8);
    FreeBuffer(tLocal4);
    sub_0000000140426DF0(&tLocal1);
}
