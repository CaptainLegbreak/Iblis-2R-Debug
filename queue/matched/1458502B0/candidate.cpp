// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14537DAD0;
struct Object_1458502B0;
struct Object_1458502B0_1;
struct Object_1458502B0_1
{
    virtual void Slot0();
    virtual void Slot1(void*);
};
struct Object_1458502B0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_1458502B0_1* p08;                // 0x08
};
struct Object_14537DAD0
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x87];
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_000000014537DAD0(Object_14537DAD0*, int, int, void*);   // 0x000000014537DAD0
void sub_000000014537E2D0(void*);   // 0x000000014537E2D0
void sub_0000000145856BC0(void*, void*);   // 0x0000000145856BC0

// 0x00000001458502B0
void sub_00000001458502B0(Object_1458502B0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_14537DAD0 tLocal1;
    sub_000000014537DAD0(&tLocal1, pArg1->n00, 0xA7C3387C, pArg2);
    sub_0000000145856BC0(&tLocal1, pArg3);
    Erase(&tLocal1.n68, pArg4);
    pArg1->p08->Slot1(&tLocal1);
    sub_000000014537E2D0(&tLocal1);
}
