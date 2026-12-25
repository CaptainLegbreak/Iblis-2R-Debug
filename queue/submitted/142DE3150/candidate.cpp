extern "C" long _InterlockedExchangeAdd(long volatile* pAddend, long nValue);
#pragma intrinsic(_InterlockedExchangeAdd)

typedef void (*Free_00000001405A5060)(void* pMemory, int nFlags);
extern Free_00000001405A5060 g_0000000141CF8068;
void sub_0000000140771F10(void* pMemory, int nFlags);

struct Shared_140772790
{
    virtual void Destroy(int nFlags);
    volatile long nRefs;                    // 0x08
};

struct Slot_140772790
{
    Shared_140772790* pShared;              // 0x00
    char unk0x08[0x10];
};

inline void Release_140772790(Shared_140772790* pShared)
{
    if (pShared && _InterlockedExchangeAdd(&pShared->nRefs, -1) == 1)
    {
        pShared->Destroy(0);
        if (g_0000000141CF8068)
            g_0000000141CF8068(pShared, 0);
        else
            sub_0000000140771F10(pShared, 0);
    }
}

void sub_0000000140772790(Slot_140772790* pSlots, void* pUnused, int nCount);

// An array of slots owned through the free hook.
struct SlotArray_1407720B0
{
    Slot_140772790* pData;
    int nCount;

    ~SlotArray_1407720B0();   // 0x0000000142309870
};

struct SlotArraySecond_1407720B0
{
    Slot_140772790* pData;
    int nCount;

    ~SlotArraySecond_1407720B0();   // 0x0000000141AF5BA0
};

struct SharedRef_1407720B0
{
    Shared_140772790* pShared;
    ~SharedRef_1407720B0();   // 0x0000000142309870
};

struct Object_1407720B0
{
    SharedRef_1407720B0 tShared;            // 0x00
    char unk0x08[0x10];
    SlotArray_1407720B0 tFirst;             // 0x18
    SlotArraySecond_1407720B0 tSecond;      // 0x28

    ~Object_1407720B0();
};

// Destructor: releases both slot arrays and the shared object.
// 0x0000000142DE3150
Object_1407720B0::~Object_1407720B0()
{
}
