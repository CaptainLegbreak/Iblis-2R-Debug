// Makes a row of new entries for another list of players.
// iblis: std:c++17
struct D2PlayerPairStrc
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10 = nullptr;                    // 0x10
    void* p18 = nullptr;                    // 0x18
};
#include <new>
struct IAllocator
{
    void* p00;                              // 0x00

    void* sub_0000000140D7CA50(unsigned long long nCount);   // 0x0000000140D7CA50
};
IAllocator* sub_0000000141A00430();   // 0x0000000141A00430



// 0x0000000140D7CBC0
D2PlayerPairStrc* sub_0000000140D7CBC0_New(void* pThis, unsigned long long nCount)
{
    D2PlayerPairStrc* atEntries = new (sub_0000000141A00430()->sub_0000000140D7CA50(nCount)) D2PlayerPairStrc[nCount]();
    return atEntries;
}
