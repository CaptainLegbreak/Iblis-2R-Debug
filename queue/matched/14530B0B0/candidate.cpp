// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14530B0B0;
struct Object_14530B0B0_1;
struct Object_14530B0B0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14530B0B0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7(void*);
};

void* sub_000000014516A110(void*);   // 0x000000014516A110
// iblis: differs the types here are placeholders, and the code is the same

namespace tact { namespace VFSOverlayImpl { namespace AttachmentIterator { void GetInfo(Object_14530B0B0_1* pArg1, void* info); } } }

// 0x000000014530B0B0
void tact::VFSOverlayImpl::AttachmentIterator::GetInfo(Object_14530B0B0_1* pArg1, void* info)
{
    Object_14530B0B0* pLocal1 = (Object_14530B0B0*)sub_000000014516A110(&pArg1->n10);
    pLocal1->Slot7(info);
}
