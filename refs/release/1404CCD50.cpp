// Starting point from Iblis-2R, Release 0x1401438A0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2R/Allocator.h"


struct UnknownFieldSet_1401438A0
{
    void* pFields;
    UnknownFieldSet_1401438A0() : pFields(nullptr) {}
};

struct RepeatedField_1401438A0
{
    void* pFirst;
    void* pSecond;
    RepeatedField_1401438A0() : pFirst(nullptr), pSecond(nullptr) {}
};

struct Msg_00000001406C3720;
void sub_0000000143BFC170(Msg_00000001406C3720* pThis);   // 0x0000000143BFC170

// A generated protobuf (2.x) message, 0x98 bytes.
struct Msg_00000001406C3720
{
    virtual void Slot0();
    virtual void Slot1();   // 0x00000001456D6B20
    virtual void Slot2();
    virtual void Clear();   // 0x0000000143BFA030
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void MergePartialFromCodedStream();   // 0x0000000143BFA8D0
    virtual void ByteSize();   // 0x0000000143BFA2F0
    virtual void SerializeWithCachedSizes();   // 0x0000000143BFB640
    virtual void SerializeWithCachedSizesToArray();   // 0x0000000143BFBB90
    virtual void Slot11();
    virtual void Slot12();
    virtual void MergeFrom();
    virtual void Slot14();
    virtual void Slot15();   // 0x00000001456D6690
    virtual void Slot16();
    virtual void Slot17();   // 0x0000000143BCD9F0
    virtual void GetMetadata();

    UnknownFieldSet_1401438A0 tUnknownFields;  // 0x08
    unsigned int aHasBits[1];                  // 0x10
    int nCachedSize;                           // 0x14
    void* p18;
    RepeatedField_1401438A0 tFirst;            // 0x20
    char aUnk30[0x18];
    RepeatedField_1401438A0 tSecond;           // 0x48
    RepeatedField_1401438A0 tThird;            // 0x58
    char aUnk68[0x30];

    Msg_00000001406C3720()
    {
        sub_0000000143BFC170(this);
    }
    static void* operator new(unsigned long long nSize) noexcept
    {
        return GetAllocator()->Allocate(nSize, 0x10);
    }
};

struct Owner_1401438A0
{
    unsigned char pad00[0x10];
    unsigned int nHasBits;   // 0x10
    unsigned char pad14[0xC];
    Msg_00000001406C3720* pSub;   // 0x20
};

// mutable_ getter: marks the field present and builds the sub-message on first use.
// 0x00000001404CCD50
Msg_00000001406C3720* sub_00000001404CCD50(Owner_1401438A0* pThis)
{
    pThis->nHasBits |= 2;
    if (pThis->pSub == 0)
        pThis->pSub = new Msg_00000001406C3720;
    return pThis->pSub;
}
