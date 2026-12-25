// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14537DAD0;
struct Object_14541BB40;
struct Object_14541BB40_1;
struct Object_14541BB40_1
{
    virtual void Slot0();
    virtual void Slot1(void*);
};
struct Object_14541BB40
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_14541BB40_1* p08;                // 0x08
};
struct Object_14537DAD0
{
    char _unk0x00[0xF0];
};

void* sub_000000014537DAD0(Object_14537DAD0*, int, int, void*);   // 0x000000014537DAD0
void sub_000000014537E2D0(void*);   // 0x000000014537E2D0
void sub_0000000145433700(void*, void*);   // 0x0000000145433700

// 0x000000014541BB40
void sub_000000014541BB40(Object_14541BB40* pArg1, void* pArg2, void* pArg3)
{
    Object_14537DAD0 tLocal1;
    sub_000000014537DAD0(&tLocal1, pArg1->n00, 0x930FBB99, pArg2);
    sub_0000000145433700(&tLocal1, pArg3);
    pArg1->p08->Slot1(&tLocal1);
    sub_000000014537E2D0(&tLocal1);
}
