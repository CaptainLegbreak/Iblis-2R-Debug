// iblis: std:c++17
#include "D2Assert.h"

struct sub_0000000142E707A0_Record;
struct Stats_142D7E260
{
    void* a00[4];        // 0x00
    unsigned long long n20;             // 0x20
    unsigned long long n28;             // 0x28
};
struct Usage_142D8E1C0
{
    Usage_142D8E1C0();                  // 0x0000000142D8E1C0
    unsigned long long n00;             // 0x00
    unsigned long long n08;             // 0x08
};
struct Streamer_14B01CA00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(Usage_142D8E1C0* pUsage);
};
struct Lock_1412B0020
{
    Lock_1412B0020(char* pMutex);       // 0x00000001412B0020
    ~Lock_1412B0020();                  // 0x00000001412C7800
    void* p00;                          // 0x00
};
struct Texture_142D75F90
{
    unsigned long long sub_0000000142D75F90() const;   // 0x0000000142D75F90
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Entry_142D788A0
{
    char _unk0x00[0xB8];
    Texture_142D75F90* pB8;             // 0xB8
};
struct Iterator_142D8F520
{
    bool operator!=(const Iterator_142D8F520& tOther) const;   // 0x0000000142D8F520
    Iterator_142D8F520& operator++();   // 0x0000000142D90010
    Entry_142D788A0& operator*() const;   // 0x0000000142D8FD90
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Entries_142D993D0
{
    Iterator_142D8F520 begin();         // 0x0000000142D993D0
    Iterator_142D8F520 end();           // 0x0000000142D9A0A0
};
extern Streamer_14B01CA00* g_000000014B01CA00;   // 0x000000014B01CA00
// iblis: differs written as the class that the calls show
extern char g_000000014B01C948[];   // 0x000000014B01C948
extern Entries_142D993D0 g_000000014B01C9D8;   // 0x000000014B01C9D8
// iblis: differs written as the class that the calls show
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
Stats_142D7E260 sub_0000000142D7E260(sub_0000000142E707A0_Record* pGlobals);   // 0x0000000142D7E260
// iblis: differs written as the class that the calls show

struct Cache_142D788A0
{
    void sub_0000000142D788A0(unsigned long long* used, unsigned long long* allocated, unsigned long long* cap);
};

// 0x0000000142D788A0
void Cache_142D788A0::sub_0000000142D788A0(unsigned long long* used, unsigned long long* allocated, unsigned long long* cap)
{
#line 2833 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\texture_cache.cpp"
    D2_ASSERT(used && allocated && cap);
    Stats_142D7E260 tStats = sub_0000000142D7E260(sub_0000000142B782F0());
    *cap = tStats.n20;
    if (g_000000014B01CA00)
    {
        Usage_142D8E1C0 tUsage;
        g_000000014B01CA00->Slot5(&tUsage);
        *used = tUsage.n08;
        *allocated = tUsage.n00;
    }
    else
    {
        *used = 0;
        {
            Lock_1412B0020 tLock(g_000000014B01C948);
            for (Entry_142D788A0& tEntry : g_000000014B01C9D8)
            {
                if (tEntry.pB8 && tEntry.pB8->p08)
                {
                    *used += tEntry.pB8->sub_0000000142D75F90();
                }
            }
        }
        *allocated = *used;
    }
}
