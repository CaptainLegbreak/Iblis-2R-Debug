// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145200D40;
struct Object_145200D40_1;
struct Object_145200D40_1
{
    virtual void Slot0();
    virtual void Slot1(int);
};
struct Object_145200D40
{
    char _unk0x00[0x68];
    void* p68;                              // 0x68
};

void Trap();   // 0x00000001450398C0
void* sub_00000001452022C0(void*);   // 0x00000001452022C0
// iblis: differs its result is read at the size this caller uses

// 0x0000000145200D40
void sub_0000000145200D40(Object_145200D40* pArg1, int nArg2)
{
    if (!pArg1->p68)
        Trap();
    Object_145200D40_1* pLocal1 = (Object_145200D40_1*)sub_00000001452022C0(pArg1->p68);
    pLocal1->Slot1(nArg2);
}
