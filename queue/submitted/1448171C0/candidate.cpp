// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448171C0;
struct Object_1448171C0_1;
struct Object_1448171C0_2;
struct Object_1448171C0_3;
struct Object_1448171C0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1448171C0_2
{
    void* _unk0x00[4];
};
struct Object_1448171C0_1
{
    void* _unk0x00[3];
};
struct Object_1448171C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void sub_00000001448172D0(void*);   // 0x00000001448172D0
bool sub_000000014481AD10(void*, void*);   // 0x000000014481AD10
void* sub_000000014481AE90(void*);   // 0x000000014481AE90
void* sub_0000000144820300(void*, void*);   // 0x0000000144820300
void* sub_00000001448217A0(void*, void*, void*);   // 0x00000001448217A0

// 0x00000001448171C0
void sub_00000001448171C0(Object_1448171C0* pArg1, int nArg2)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n28);
    void* pLocal2 = &pArg1->n08;
    Object_1448171C0_1 tLocal3;
    sub_00000001448217A0(pLocal2, &tLocal3, &nArg2);
    void* pLocal4 = &pArg1->n08;
    Object_1448171C0_2 tLocal5;
    if (sub_000000014481AD10(&tLocal3, sub_0000000144820300(pLocal4, &tLocal5)))
        sub_00000001448172D0(&((Object_1448171C0_3*)sub_000000014481AE90(&tLocal3))->n08);
    sub_0000000141066960(&pLocal1);
}
