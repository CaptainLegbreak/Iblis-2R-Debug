// Calls the virtual at vtable +0x10 of the object owned by the blz::unique_ptr at +0x8 (its operator-> asserts the
// pointer). Written from the disassembly.
#include "D2Assert.h"

class sub_0000000145356660_Interface
{
public:
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();                          // vtable +0x10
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

struct sub_0000000145356660_Object
{
    char _unk0x00[0x8];
    UniquePtr<sub_0000000145356660_Interface> tImpl;          // +0x8

    void Call();
};

// 0x0000000145356660
void sub_0000000145356660_Object::Call()
{
    tImpl->Slot10();
}
