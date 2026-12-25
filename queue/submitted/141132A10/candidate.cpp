// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141132A10;
struct Object_141132A10_1;
struct Object_141132A10_2;
struct Object_141132A10_2
{
    void* _unk0x00[12];
};
struct Object_141132A10_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_141132A10
{
    void* _unk0x00[12];
};

void* sub_00000001410F1330(void*);   // 0x00000001410F1330
void* sub_0000000141109DC0(void*, void*);   // 0x0000000141109DC0
void* sub_000000014110F330(void*, void*);   // 0x000000014110F330
void* sub_00000001411230B0(void*);   // 0x00000001411230B0
void sub_000000014112E200(void*);   // 0x000000014112E200

// 0x0000000141132A10
void sub_0000000141132A10(Object_141132A10_1* pArg1, void* pArg2)
{
    Object_141132A10 tLocal1;
    sub_0000000141109DC0(&tLocal1, sub_00000001410F1330(sub_00000001411230B0(&pArg1->n48)));
    Object_141132A10_2 tLocal2;
    tLocal2 = *(Object_141132A10_2*)sub_00000001410F1330(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    *(Object_141132A10_2*)sub_000000014110F330(pLocal3, pArg2) = tLocal2;
    sub_000000014112E200(&pArg1->n48);
}
