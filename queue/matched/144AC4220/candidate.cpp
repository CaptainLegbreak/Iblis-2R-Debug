// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AC4220;
struct Object_144AC4220_1;
struct Object_144AC4220_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_144AC4220
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual int Slot6();
};

void* sub_0000000144AD2EF0(void*);   // 0x0000000144AD2EF0

namespace tact { namespace VFSOverlayImpl { namespace AttachmentIterator { int IsLink(Object_144AC4220_1* pArg1); } } }

// 0x0000000144AC4220
int tact::VFSOverlayImpl::AttachmentIterator::IsLink(Object_144AC4220_1* pArg1)
{
    Object_144AC4220* pLocal1 = (Object_144AC4220*)sub_0000000144AD2EF0(&pArg1->n10);
    return pLocal1->Slot6();
}
