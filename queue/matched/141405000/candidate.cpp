// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141405000;
struct Object_141405000_1;
struct Object_141405000_2;
#pragma pack(push, 1)
struct Object_141405000_2
{
    void* _unk0x00[1];
    int _unk0x08;
};
#pragma pack(pop)
struct Object_141405000_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_141405000
{
    char _unk0x00[0xC];
};

void* sub_00000001412657F0(void*);   // 0x00000001412657F0
void* sub_0000000141380C30(void*, void*);   // 0x0000000141380C30
void* sub_00000001413D4440(void*);   // 0x00000001413D4440
void sub_00000001413F3950(void*);   // 0x00000001413F3950

// 0x0000000141405000
void sub_0000000141405000(Object_141405000_1* pArg1, void* pArg2)
{
    Object_141405000 tLocal1;
    tLocal1 = *(Object_141405000*)sub_00000001412657F0(sub_00000001413D4440(&pArg1->n48));
    Object_141405000_2 tLocal2;
    tLocal2 = *(Object_141405000_2*)sub_00000001412657F0(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    *(Object_141405000_2*)sub_0000000141380C30(pLocal3, pArg2) = tLocal2;
    sub_00000001413F3950(&pArg1->n48);
}
