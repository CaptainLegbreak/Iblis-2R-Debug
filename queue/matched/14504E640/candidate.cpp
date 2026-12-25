// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14504E640;
struct Object_14504E640
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*);
    virtual void Slot3();
};

extern char g_0000000149CE9EC8[];   // 0x0000000149CE9EC8
void sub_00000001450504A0(void*, void*, void*);   // 0x00000001450504A0

// 0x000000014504E640
void sub_000000014504E640(Object_14504E640* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001450504A0(pArg1, pArg2, g_0000000149CE9EC8);
    pArg1->Slot2(pArg3);
    pArg1->Slot3();
}
