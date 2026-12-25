// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_ITEM = 4,
};
struct D2ItemsTxt;
struct ItemData;
struct Object_1406405F0;
struct Object_1406405F0_1;
struct UNIT;
struct Object_1406405F0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1];
    unsigned char n0A;                      // 0x0A
};
struct Object_1406405F0
{
    void* sub_00000001406405F0(UNIT* pArg2);
    UNIT* hItem;                            // 0x00
    D2ItemsTxt* itemStats;                  // 0x08
    ItemData* p10;                          // 0x10
    Object_1406405F0_1* p18;                // 0x18
    int n20;                                // 0x20
    bool b24;                               // 0x24
};
struct D2ItemsTxt
{
    char _unk0x00[0x13A];
    unsigned char n13A;                     // 0x13A
};

D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
ItemData* UnitGetItemData(UNIT*);   // 0x00000001409F4C50
// iblis: differs the class name of a placeholder constructor is not the function's name
bool sub_0000000140A3EEB0(void*, unsigned char);   // 0x0000000140A3EEB0
int sub_0000000140A41AB0(void*);   // 0x0000000140A41AB0
unsigned long long sub_0000000140A42560(unsigned char, void*);   // 0x0000000140A42560
// iblis: differs eight bytes of the result are used here

// 0x00000001406405F0
void* Object_1406405F0::sub_00000001406405F0(UNIT* pArg2)
{
    this->hItem = nullptr;
    this->itemStats = nullptr;
    this->p10 = nullptr;
    this->p18 = nullptr;
    this->n20 = 0;
    this->b24 = false;
    this->hItem = pArg2;
#line 17 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilter.cpp"
    D2_ASSERT(hItem);
#line 18 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilter.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)this->hItem);
    this->itemStats = DATATBLS_GetItemsTxtRecord(nLocal1, UnitGetClassEx(this->hItem, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilter.cpp", 21));
#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilter.cpp"
    D2_ASSERT(itemStats);
    if (this->itemStats->n13A)
    {
    }
    else
    {
        this->p18 = (Object_1406405F0_1*)sub_0000000140A42560(nLocal1, this->itemStats);
        if (this->p18)
        {
            Object_1406405F0_1* pLocal2 = this->p18;
            this->b24 = sub_0000000140A3EEB0(pLocal2, nLocal1);
            if (this->p18->n0A)
                this->n20 = sub_0000000140A41AB0(this->itemStats);
            if (this->p18->n08)
                this->p10 = UnitGetItemData(this->hItem);
        }
    }
    return this;
}
