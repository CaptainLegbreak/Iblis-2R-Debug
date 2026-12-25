// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14537B160;
struct Object_14537B160_1;
struct Object_14537B160_2;
struct Object_14537B160_3;
struct Object_14537B160_4;
struct Object_14537B160_4
{
    char _unk0x00[0x28];
};
struct Object_14537B160_3
{
    char _unk0x00[0x28];
};
struct Object_14537B160_2
{
    char _unk0x00[0x28];
};
struct Object_14537B160_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual bool Slot4();
};
struct Object_14537B160
{
    char _unk0x00[0x10];
    Object_14537B160_1* p10;                // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x77];
    unsigned char nB8;                      // 0xB8
};

void sub_00000001450398C0();   // 0x00000001450398C0
void sub_00000001451B5CC0(void*);   // 0x00000001451B5CC0
void sub_0000000145379210(void*, void*);   // 0x0000000145379210
void* sub_000000014537CE40(void*, void*);   // 0x000000014537CE40
void sub_000000014537DBC0(void*);   // 0x000000014537DBC0
void* sub_000000014537E450(void*, void*);   // 0x000000014537E450
bool sub_000000014537E560(void*);   // 0x000000014537E560
void* sub_0000000145380830(void*);   // 0x0000000145380830
void* sub_0000000145380880(void*);   // 0x0000000145380880

// 0x000000014537B160
void sub_000000014537B160(Object_14537B160* pArg1, void* pArg2)
{
    if (!pArg1->p10->Slot4())
        sub_00000001450398C0();
    Object_14537B160_2 tLocal1;
    sub_000000014537E450(&pArg1->n18, sub_0000000145380830(&tLocal1));
    sub_00000001451B5CC0(&tLocal1);
    Object_14537B160_3 tLocal2;
    sub_000000014537E450(&pArg1->n40, sub_0000000145380880(&tLocal2));
    sub_00000001451B5CC0(&tLocal2);
    if (!sub_000000014537E560(pArg2))
        return;
    Object_14537B160_4 tLocal3;
    sub_000000014537CE40(&tLocal3, pArg2);
    sub_0000000145379210(&pArg1->nB8, &tLocal3);
    sub_000000014537DBC0(&tLocal3);
}
