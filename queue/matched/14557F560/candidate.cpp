// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14537DAD0;
struct Object_14557F560;
struct Object_14557F560_1;
struct Object_14557F560_1
{
    virtual void Slot0();
    virtual void Slot1(void*);
};
struct Object_14557F560
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_14557F560_1* p10;                // 0x10
};
struct Object_14537DAD0
{
    char _unk0x00[0xF0];
};

void* sub_000000014537DAD0(Object_14537DAD0*, int, int, void*);   // 0x000000014537DAD0
void sub_000000014537E2D0(void*);   // 0x000000014537E2D0
void sub_00000001455888B0(void*, void*);   // 0x00000001455888B0

// 0x000000014557F560
void sub_000000014557F560(Object_14557F560* pArg1, void* pArg2, void* pArg3)
{
    Object_14537DAD0 tLocal1;
    sub_000000014537DAD0(&tLocal1, pArg1->n08, 0xD48DE460, pArg2);
    sub_00000001455888B0(&tLocal1, pArg3);
    pArg1->p10->Slot1(&tLocal1);
    sub_000000014537E2D0(&tLocal1);
}
