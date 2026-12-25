// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145179990;
struct Object_145179990_1;
struct Object_145179990_2;
struct Object_145179990_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_145179990_1
{
    void* _unk0x00[2];
};
struct Object_145179990
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
};

extern char g_0000000149393BB8[];   // 0x0000000149393BB8
void* sub_00000001451680C0(void*);   // 0x00000001451680C0
void sub_00000001451772F0(void*, void*);   // 0x00000001451772F0
void* sub_0000000145179840(void*, void*);   // 0x0000000145179840
void* sub_000000014517A3C0(void*, void*);   // 0x000000014517A3C0
void* sub_000000014517A5B0(void*, void*);   // 0x000000014517A5B0
void* sub_000000014517A6B0(void*, void*);   // 0x000000014517A6B0
void* sub_000000014517BF70(void*);   // 0x000000014517BF70

// 0x0000000145179990
void* sub_0000000145179990(Object_145179990* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_00000001451680C0(pArg1);
    pArg1->p00 = g_0000000149393BB8;
    void* pLocal1 = &pArg1->n08;
    sub_000000014517A6B0(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n18;
    sub_000000014517A5B0(pLocal2, pArg3);
    void* pLocal3 = &pArg1->n28;
    sub_000000014517A3C0(pLocal3, pArg4);
    Object_145179990_1 tLocal4;
    void* pLocal5 = sub_0000000145179840(&tLocal4, pArg1);
    sub_00000001451772F0(&((Object_145179990_2*)sub_000000014517BF70(&pArg1->n08))->n28, pLocal5);
    return pArg1;
}
