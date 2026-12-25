// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdio>

struct Object_1431F56D0;
struct Object_1431F56D0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual int Slot4();
    void* p08;                              // 0x08
    char _unk0x10[0x28];
    FILE* p38;                              // 0x38
    unsigned char n40;                      // 0x40
};

void sub_00000001431F75C0(void*, void*, void*, void*);   // 0x00000001431F75C0

// 0x00000001431F56D0
void* sub_00000001431F56D0(Object_1431F56D0* pArg1)
{
    if (!pArg1->p38)
        return nullptr;
    if (pArg1->p08)
        sub_00000001431F75C0(pArg1, nullptr, nullptr, nullptr);
    Object_1431F56D0* pLocal1 = pArg1;
    if (pArg1->Slot4() == -1)
        pLocal1 = nullptr;
    if (pArg1->n40 && fclose(pArg1->p38))
        pLocal1 = nullptr;
    pArg1->p38 = nullptr;
    pArg1->n40 = 0;
    return pLocal1;
}
