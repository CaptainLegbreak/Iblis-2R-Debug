// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145179A90;
struct Object_145179A90_1;
struct Object_145179A90_1
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_145179A90
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
};

extern char g_0000000149393B48[];   // 0x0000000149393B48
void sub_0000000145177130(void*, void*);   // 0x0000000145177130
void sub_0000000145177210(void*, void*);   // 0x0000000145177210
void* sub_0000000145179750(void*, void*);   // 0x0000000145179750
void* sub_00000001451797E0(void*, void*);   // 0x00000001451797E0
void* sub_000000014517A6B0(void*, void*);   // 0x000000014517A6B0
void* sub_000000014517A780(void*, void*);   // 0x000000014517A780
void* sub_000000014517A850(void*);   // 0x000000014517A850
void sub_000000014517B720(void*);   // 0x000000014517B720
void* sub_000000014517BF70(void*);   // 0x000000014517BF70

// 0x0000000145179A90
void* sub_0000000145179A90(Object_145179A90* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014517A850(pArg1);
    pArg1->p00 = g_0000000149393B48;
    void* pLocal1 = &pArg1->n08;
    sub_000000014517A6B0(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n18;
    sub_000000014517A780(pLocal2, pArg3);
    void* pLocal3;
    void* pLocal4 = sub_00000001451797E0(&pLocal3, pArg1);
    sub_0000000145177210(&((Object_145179A90_1*)sub_000000014517BF70(&pArg1->n08))->n50, pLocal4);
    void* pLocal5;
    void* pLocal6 = sub_0000000145179750(&pLocal5, pArg1);
    sub_0000000145177130(sub_000000014517BF70(&pArg1->n08), pLocal6);
    sub_000000014517B720(pArg3);
    return pArg1;
}
