// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14528D030)(void*, void*, void*);
struct Object_14528D030;
struct Object_14528D030_1;
struct Object_14528D030_2;
struct Object_14528D030_3;
struct Object_14528D030_4;
struct Object_14528D030_5;
struct Object_14528D030_5
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_14528D030_4
{
    char _unk0x00[0x38];
    Fn_14528D030 p38;                       // 0x38
};
struct Object_14528D030_3
{
    void* _unk0x00[3];
};
struct Object_14528D030_2
{
    void* _unk0x00[3];
};
struct Object_14528D030_1
{
    char _unk0x00[0x48];
    Object_14528D030_4* p48;                // 0x48
    char _unk0x50[0x108];
    unsigned char n158;                     // 0x158
};
struct Object_14528D030
{
    char _unk0x00[0x38];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000143CB8920(void*);   // 0x0000000143CB8920
bool sub_00000001451B65C0(void*, void*);   // 0x00000001451B65C0
void* sub_00000001451B7610(void*);   // 0x00000001451B7610
void* sub_00000001451C76B0(void*, void*);   // 0x00000001451C76B0
void* sub_00000001451C94B0(void*, void*, void*);   // 0x00000001451C94B0
void sub_0000000145291000(void*, void*, void*);   // 0x0000000145291000
void* sub_0000000145294680(void*);   // 0x0000000145294680
void* sub_0000000145294840(void*);   // 0x0000000145294840
void* sub_000000014584DD20(void*);   // 0x000000014584DD20
void sub_000000014584DD70(void*);   // 0x000000014584DD70

// 0x000000014528D030
void sub_000000014528D030(Object_14528D030_1* pArg1, void* pArg2, void* pArg3)
{
    Object_14528D030 tLocal1;
    sub_000000014584DD20(&tLocal1);
    void* pLocal2;
    sub_0000000143CB8920(&pLocal2);
    sub_0000000145291000(pArg3, &pLocal2, &tLocal1);
    sub_000000014584DD70(&tLocal1);
    void* pLocal3 = &pArg1->n158;
    Object_14528D030_2 tLocal4;
    sub_00000001451C94B0(pLocal3, &tLocal4, sub_0000000145294680(pArg2));
    void* pLocal5 = &pArg1->n158;
    Object_14528D030_3 tLocal6;
    if (sub_00000001451B65C0(&tLocal4, sub_00000001451C76B0(pLocal5, &tLocal6)))
        return;
    void* pLocal7 = &pArg1->p48;
    Fn_14528D030 pLocal8 = pArg1->p48->p38;
    void* pLocal9 = sub_000000014033DC20(sub_0000000145294840(pArg2));
    void* pLocal10 = ((Object_14528D030_5*)sub_00000001451B7610(&tLocal4))->p28;
    pLocal8(pLocal7, pLocal10, pLocal9);
}
