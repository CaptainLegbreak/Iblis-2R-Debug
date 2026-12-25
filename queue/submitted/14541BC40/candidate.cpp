// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14541BC40;
struct Object_14541BC40_1;
struct Object_14541BC40_2;
struct Object_14541BC40_2
{
    virtual void Slot0();
    virtual void Slot1(void*);
};
struct Object_14541BC40_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_14541BC40_2* p08;                // 0x08
};
struct Object_14541BC40
{
    char _unk0x00[0xF0];
};

void* sub_000000014537DAD0(void*, int, int, void*);   // 0x000000014537DAD0
// iblis: differs its verified name or types are not declared in this unit
void sub_000000014537E2D0(void*);   // 0x000000014537E2D0
void sub_0000000145433AF0(void*, void*);   // 0x0000000145433AF0

// 0x000000014541BC40
void sub_000000014541BC40(Object_14541BC40_1* pArg1, void* pArg2, void* pArg3)
{
    Object_14541BC40 tLocal1;
    sub_000000014537DAD0(&tLocal1, pArg1->n00, 0xA5CC1951, pArg2);
    sub_0000000145433AF0(&tLocal1, pArg3);
    pArg1->p08->Slot1(&tLocal1);
    sub_000000014537E2D0(&tLocal1);
}
