// Calls the virtual at vtable +0x8 of the object owned by the blz::unique_ptr at +0x8 (its operator-> asserts the
// pointer). Written from the disassembly.
#include "D2Assert.h"

class sub_000000014530AD50_Interface
{
public:
    virtual void Slot00();
    virtual void Slot8();                          // vtable +0x8
};

template <typename T>
struct UniquePtr
{
    T* pObject;

    T* operator->() const;   // 0x000000014517BF50
};

struct sub_000000014530AD50_Object
{
    char _unk0x00[0x8];
    UniquePtr<sub_000000014530AD50_Interface> tImpl;          // +0x8

    void Call();
};

// 0x000000014530AD50
void sub_000000014530AD50_Object::Call()
{
    tImpl->Slot8();
}
