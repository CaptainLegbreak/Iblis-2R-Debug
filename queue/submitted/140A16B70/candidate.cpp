// iblis: std:c++17
#include <new>

struct Array_140A19140
{
    char _unk0x000[0x60];

    Array_140A19140();   // 0x0000000140A19140
};

struct Array_140A194A0
{
    char _unk0x000[0x40];

    Array_140A194A0();   // 0x0000000140A194A0
};

struct Item_14088DDD0
{
    int n00 = 0;                            // 0x00
    int n04 = 0;                            // 0x04
    int n08 = 0;                            // 0x08
    int n0C = 0;                            // 0x0C
    int n10 = 0;                            // 0x10
    int n14 = 0;                            // 0x14
    int n18 = 0;                            // 0x18
    int n1C = 0;                            // 0x1C
    int n20 = 0;                            // 0x20
    alignas(8) Array_140A19140 t28;         // 0x28
    int n88 = 0;                            // 0x88
    int n8C = 0;                            // 0x8C
    Array_140A194A0 t90;                    // 0x90
};

struct Vector_14088DDD0
{
    Item_14088DDD0* pData;                  // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bNotOwned : 1;

    void Reserve(unsigned long long nWanted);   // 0x0000000140A25A50
    Item_14088DDD0& EmplaceBack();
};

// Appends an empty element and returns it.
// 0x0000000140A16B70
Item_14088DDD0& Vector_14088DDD0::EmplaceBack()
{
    if (nSize == nCapacity)
        Reserve(nCapacity + 1);
    Item_14088DDD0* pTo = pData + nSize;
    new (pTo) Item_14088DDD0();
    ++nSize;
    return *pTo;
}
