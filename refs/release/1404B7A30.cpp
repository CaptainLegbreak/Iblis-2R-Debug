// Starting point from Iblis-2R, Release 0x14011B910 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2R/Allocator.h"

extern const char g_0000000141660878[];

struct UnknownFieldSet_14011B910
{
    void* pFields;
    UnknownFieldSet_14011B910() : pFields(nullptr) {}
};

struct RepeatedField_14011B910
{
    void* pFirst;
    void* pSecond;
    RepeatedField_14011B910() : pFirst(nullptr), pSecond(nullptr) {}
};

struct Msg_00000001406C3720;
void sub_0000000143BFC170(Msg_00000001406C3720* pThis);   // 0x0000000143BFC170

// A generated protobuf (2.x) message, 0x98 bytes.
struct Msg_00000001406C3720
{
    const void* pVtbl;                         // 0x00
    UnknownFieldSet_14011B910 tUnknownFields;  // 0x08
    unsigned int aHasBits[1];                  // 0x10
    int nCachedSize;                           // 0x14
    void* p18;
    RepeatedField_14011B910 tFirst;            // 0x20
    char aUnk30[0x18];
    RepeatedField_14011B910 tSecond;           // 0x48
    RepeatedField_14011B910 tThird;            // 0x58
    char aUnk68[0x30];

    Msg_00000001406C3720()
        : pVtbl(g_0000000141660878)
    {
        sub_0000000143BFC170(this);
    }
    static void* operator new(unsigned long long nSize) noexcept
    {
        return GetAllocator()->Allocate(nSize, 0x10);
    }
};

struct Owner_14011B910
{
    unsigned char pad00[0x10];
    unsigned int nHasBits;   // 0x10
    unsigned char pad14[0x2C];
    Msg_00000001406C3720* pSub;   // 0x40
};

// mutable_ getter: marks the field present and builds the sub-message on first use.
// 0x00000001404B7A30
Msg_00000001406C3720* sub_00000001404B7A30(Owner_14011B910* pThis)
{
    pThis->nHasBits |= 0x8;
    if (pThis->pSub == 0)
        pThis->pSub = new Msg_00000001406C3720;
    return pThis->pSub;
}
