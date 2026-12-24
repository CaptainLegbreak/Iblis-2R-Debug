// iblis: std:c++17
#include <new>

struct String_140339830
{
    char* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity;           // 0x10
    char aBuffer[16];                       // 0x18

    String_140339830();   // 0x0000000140339830
};
struct Item_1405D73D0
{
    String_140339830 tFirst;                // 0x00
    String_140339830 tSecond;               // 0x28
};

struct Vector_1405D73D0
{
    Item_1405D73D0* pData;                  // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bNotOwned : 1;

    void Reserve(unsigned long long nWanted);   // 0x00000001405DEEC0
    Item_1405D73D0* Add();
};

// Adds an empty element at the end.
// 0x00000001405D73D0
Item_1405D73D0* Vector_1405D73D0::Add()
{
    if (nSize == nCapacity)
        Reserve(nCapacity + 1);
    Item_1405D73D0* const pTo = pData + nSize;
    new (pTo) Item_1405D73D0();
    ++nSize;
    return pTo;
}
