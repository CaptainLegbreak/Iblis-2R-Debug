// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145186BD0;
struct Object_145186BD0_1;
struct Object_145186BD0_2;
struct Object_145186BD0_3;
struct Object_145186BD0_3
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_145186BD0_2
{
    void* _unk0x00[3];
};
struct Object_145186BD0_1
{
    void* _unk0x00[3];
};
struct Object_145186BD0
{
    char _unk0x00[0x158];
    unsigned char n158;                     // 0x158
};

bool sub_0000000145194770(void*, void*);   // 0x0000000145194770
void* sub_0000000145195550(void*);   // 0x0000000145195550
void* sub_00000001451956D0(void*);   // 0x00000001451956D0
void* sub_000000014519C9A0(void*, void*);   // 0x000000014519C9A0
void* sub_000000014519DE30(void*, void*);   // 0x000000014519DE30
void sub_00000001451A2A20(void*);   // 0x00000001451A2A20

// 0x0000000145186BD0
void sub_0000000145186BD0(Object_145186BD0* pArg1)
{
    void* pLocal1 = &pArg1->n158;
    Object_145186BD0_1 tLocal2;
    sub_000000014519C9A0(pLocal1, &tLocal2);
    Object_145186BD0_2 tLocal3;
    sub_000000014519DE30(pLocal1, &tLocal3);
    for (; sub_0000000145194770(&tLocal2, &tLocal3); sub_00000001451956D0(&tLocal2))
    {
        Object_145186BD0_3* pLocal4 = (Object_145186BD0_3*)sub_0000000145195550(&tLocal2);
        sub_00000001451A2A20(&pLocal4->n38);
    }
}
