// Starting point from Iblis-2R, Release 0x14060EC50 (another build of the same source): right about what the function does, not about Debug's exact form.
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
    virtual void Virtual00();   // 0x0000000141614730
    virtual void Virtual01();
    virtual void Virtual02();
    virtual void Update();   // 0x0000000141684AE0
    virtual void Virtual04();   // 0x00000001416846F0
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

struct Widget_14060EC50 : sub_0000000143EF1160_Object
{
    int n830;   // 0x830
    int n834;   // 0x834
    int n838;   // 0x838
    int n83C;   // 0x83C
    int n840;   // 0x840
    int n844;   // 0x844
    int n848;   // 0x848
    int n84C;   // 0x84C
    int n850;   // 0x850
    int n854;   // 0x854

    Widget_14060EC50(void* pArg1, void* pArg2)
        : sub_0000000143EF1160_Object(pArg1, pArg2), n830(0xFF), n834(0xFF), n838(0xFF), n83C(0xFF), n840(0), n844(0),
          n848(0xFF), n84C(0xFF), n850(0), n854(1)
    {
    }
};

// Allocates a 0x858-byte widget from the UI allocator and constructs it.
// 0x00000001416143B0
Widget_14060EC50* sub_00000001416143B0(void* pUnused, void* pArg1, void* pArg2)
{
    void* pMemory = ((IAllocator141998D18*)((char*)&g_0000000141998D18))->Allocate(0x858, 4);
    return pMemory ? new (pMemory) Widget_14060EC50(pArg1, pArg2) : nullptr;
}
