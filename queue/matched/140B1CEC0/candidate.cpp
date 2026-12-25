// The 1.14d version in Iblis-Codex: same name.
#include "D2Assert.h"

#define MAX_UNIQUE_ITEM_PROPERTIES 12
struct D2PropertyStrc
{
    int nProperty;                          // 0x00
    int nLayer;                             // 0x04
    int nMin;                               // 0x08
    int nMax;                               // 0x0C
};
struct Object_140B1CEC0
{
    char _unk0x00[0xC];
    D2PropertyStrc aProperties[MAX_UNIQUE_ITEM_PROPERTIES];     // 0x0C
};

// 0x0000000140B1CEC0
D2PropertyStrc* ITEMMODS_GetGradeProperty(Object_140B1CEC0* pRecord, unsigned int nMod)
{
#line 127 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(nMod < MAX_UNIQUE_ITEM_PROPERTIES && nMod >= 0);
    return &pRecord->aProperties[nMod];
}
