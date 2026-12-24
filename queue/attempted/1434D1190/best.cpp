// The member at +0x130 of the object the global blz::unique_ptr 0x1435584D8 owns (its operator-> asserts the
// pointer).
#include "D2Assert.h"

struct sub_00000001434D1190_Object
{
    char _unk0x000[0x130];
    char tMember130;                                 // +0x130
};

template <typename T>
struct UniquePtr
{
    T* pObject;

    T* operator->() const
    {
        D2_ASSERT(pObject != nullptr);
        return pObject;
    }
};

extern UniquePtr<sub_00000001434D1190_Object> g_000000014B07A178;   // 0x000000014B07A178

// 0x00000001434D1190
char* sub_00000001434D1190()
{
    return &g_000000014B07A178->tMember130;
}
