// Makes a row of new entries for a list of players.
// iblis: std:c++17
struct D2PlayerPairStrc
{
    int n00 = 0;                            // 0x00
    int n04 = 0;                            // 0x04
    int n08 = 0;                            // 0x08
    void* p10 = nullptr;                    // 0x10
};
#include <new>
struct IAllocator
{
    void* p00;                              // 0x00

    void* sub_0000000140D7C800(unsigned long long nCount);   // 0x0000000140D7C800
};
IAllocator* sub_0000000141A00430();   // 0x0000000141A00430



// 0x0000000140D7C970
D2PlayerPairStrc* sub_0000000140D7C970_New(void* pThis, unsigned long long nCount)
{
    D2PlayerPairStrc* atEntries = new (sub_0000000141A00430()->sub_0000000140D7C800(nCount)) D2PlayerPairStrc[nCount]();
    return atEntries;
}
