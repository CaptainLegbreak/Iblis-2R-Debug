// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145056AD0;
struct Object_145056AD0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual bool Slot3(void*, void*, bool);
};

void* sub_0000000145057890();   // 0x0000000145057890
void* sub_00000001451106F0(void*);   // 0x00000001451106F0

// 0x0000000145056AD0
bool sub_0000000145056AD0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    Object_145056AD0* pLocal1 = (Object_145056AD0*)sub_00000001451106F0(sub_0000000145057890());
    return pLocal1->Slot3(pArg1, pArg2, *(bool*)&nArg3);
}
