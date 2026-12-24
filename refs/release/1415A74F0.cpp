// Starting point from Iblis-2R, Release 0x1405F5C10 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_00000001415A74F0_Allocator
{
    virtual void Slot0();
    virtual void* Allocate(unsigned long long nSize, unsigned long long nAlignment);
};

struct IAllocator_0000000141527E90;
extern IAllocator_0000000141527E90 g_0000000141998D18;
extern const char g_0000000141651570[];
extern void* g_0000000141E076F8;

void EnumType_0000000140122310(void* pThis, const char* szName, void* p3, void* p4);   // 0x00000001415A6DF0

// 0x00000001415A74F0
void sub_00000001415A74F0()
{
    sub_00000001415A74F0_Allocator* pAllocator = reinterpret_cast<sub_00000001415A74F0_Allocator*>((char*)&g_0000000141998D18);
    void* pType = pAllocator->Allocate(0x28, 8);
    EnumType_0000000140122310(pType, "__FieldType__", nullptr, nullptr);
    g_0000000141E076F8 = pType;
    *reinterpret_cast<const void**>(pType) = g_0000000141651570;
}
