// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14530B250;
struct Object_14530B250_1;
struct Object_14530B250_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14530B250
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
};

void* sub_000000014516A110(void*);   // 0x000000014516A110
// iblis: differs the types here are placeholders, and the code is the same

namespace tact { namespace VFSOverlayImpl { namespace AttachmentIterator { void IsDeleted(Object_14530B250_1* pArg1); } } }

// 0x000000014530B250
void tact::VFSOverlayImpl::AttachmentIterator::IsDeleted(Object_14530B250_1* pArg1)
{
    Object_14530B250* pLocal1 = (Object_14530B250*)sub_000000014516A110(&pArg1->n10);
    pLocal1->Slot4();
}
