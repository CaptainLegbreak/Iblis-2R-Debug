// Starting point from Iblis-2R, Release 0x1406537B0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include <new>
struct IAllocator141998D18
{
    virtual void Slot0();
    virtual void* Allocate(unsigned long long nSize, unsigned long long nAlign);
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
struct IAllocator_0000000141527E90;
extern IAllocator_0000000141527E90 g_0000000141998D18;

// The widget base that 0x14060E770 constructs.
struct sub_0000000143EF1160_Object
{
    virtual void Virtual00();   // 0x00000001416A16C0
    virtual void Virtual01();   // 0x00000001416A0BD0
    virtual void Virtual02();
    virtual void Update();   // 0x0000000141684AE0
    virtual void Virtual04();   // 0x00000001416A0F50
    virtual void Virtual05();
    virtual void Virtual06();
    virtual void Virtual07();
    virtual void Virtual08();
    virtual void Virtual09();
    virtual void Virtual10();   // 0x0000000140488AC0
    virtual void Virtual11();
    virtual void Virtual12();
    virtual void Virtual13();
    virtual void Virtual14();   // 0x0000000141684C00
    virtual void Virtual15();   // 0x00000001415E7220
    virtual void Virtual16();   // 0x00000001407280E0
    virtual void Virtual17();
    virtual void Virtual18();
    virtual void Virtual19();
    virtual void Virtual20();   // 0x0000000140728330
    virtual void Virtual21();
    virtual void Virtual22();
    char pad008[0x830 - 0x008];
    sub_0000000143EF1160_Object(void* pFirst, void* pSecond);   // 0x0000000143EF1160
};

struct Pair_1406537B0
{
    void* pFirst;
    void* pSecond;
};

struct Widget_1406537B0 : sub_0000000143EF1160_Object
{
    void* p830;                 // 0x830
    void* p838;                 // 0x838
    void* p840;                 // 0x840
    int n848;                   // 0x848
    int n84C;                   // 0x84C
    Pair_1406537B0 tPair;       // 0x850
    void* p860;                 // 0x860
    void* p868;                 // 0x868

    Widget_1406537B0(void* pArg1, void* pArg2)
        : sub_0000000143EF1160_Object(pArg1, pArg2), p830(nullptr), p838(nullptr), p840(nullptr), n848(1), n84C(2),
          tPair(), p860(nullptr), p868(nullptr)
    {
    }
};

// Allocates a 0x870-byte widget from the UI allocator and constructs it.
// 0x0000000143EF9060
Widget_1406537B0* sub_0000000143EF9060(void* pUnused, void* pArg1, void* pArg2)
{
    void* pMemory = ((IAllocator141998D18*)((char*)&g_0000000141998D18))->Allocate(0x870, 4);
    return pMemory ? new (pMemory) Widget_1406537B0(pArg1, pArg2) : nullptr;
}
