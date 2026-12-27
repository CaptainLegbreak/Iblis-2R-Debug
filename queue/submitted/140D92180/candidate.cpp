// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

#include "D2Common/CmnRand.h"

struct D2SeedStrc;
struct UNIT;
struct Unit;
struct Object_140D92180;
struct Object_140D92180_1;
struct Object_140D92180_2;
struct Object_140D92180_3;
struct Object_140D92180
{
    Object_140D92180_1* p00;            // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    Object_140D92180_2* p20;            // 0x20
};
struct Object_140D92180_1
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140D92180_2
{
    char _unk0x00[0x12F];
    unsigned char n12F;                 // 0x12F
};
struct Object_140D92180_3
{
    char _unk0x00[0x18];
    unsigned short a18[1];
};

int RoomGetLevelID(void*);   // 0x000000014090C630
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
unsigned char sub_00000001409F4EF0(Unit*);   // 0x00000001409F4EF0
void UnitSetObjectInteractType(UNIT*, unsigned char);   // 0x00000001409F4F80
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
void OBJECTS_InitFunction02_Urn(void*);   // 0x0000000140D91ED0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140D92180
void OBJECTS_InitFunction03_Chest(Object_140D92180* pArg1)
{
    OBJECTS_InitFunction02_Urn(pArg1);
    unsigned char nLocal1 = sub_00000001409F4EF0((Unit*)pArg1->p08);
    Object_140D92180_3* pLocal2 = (Object_140D92180_3*)DATATBLS_GetLevelsTxtRecord(pArg1->p00->n106, RoomGetLevelID(pArg1->p10));
    if (pArg1->p20->n12F && sub_0000000140491090((D2SeedStrc*)pArg1->p18, 100) < (short)pLocal2->a18[0] / 2 + 8)
    {
        nLocal1 = (unsigned char)(nLocal1 | 128);
    }
    else
    {
        nLocal1 = (unsigned char)(nLocal1 & 0xFFFFFF7F);
    }
    sub_0000000140A3EC10(UNITS_GetSeed((UNIT*)pArg1->p08), sub_0000000140491090((D2SeedStrc*)pArg1->p18, 0xFFFE) + 1);
    UnitSetObjectInteractType((UNIT*)pArg1->p08, nLocal1);
}
