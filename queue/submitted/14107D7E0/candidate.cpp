// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141077AC0;
struct Object_14107D7E0;
struct Object_14107D7E0_1;
struct Object_14107D7E0_2;
#pragma pack(push, 1)
struct Object_14107D7E0_2
{
    void* _unk0x00[5];
    int _unk0x28;
};
#pragma pack(pop)
struct Object_14107D7E0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
#pragma pack(push, 1)
struct Object_14107D7E0
{
    void* _unk0x00[5];
    int _unk0x28;
};
#pragma pack(pop)

void* sub_000000014105C2F0(void*);   // 0x000000014105C2F0
void* sub_0000000141069FB0(void*, void*);   // 0x0000000141069FB0
void* sub_0000000141077AC0(Object_141077AC0*);   // 0x0000000141077AC0
void sub_000000014107BC20(void*);   // 0x000000014107BC20

// 0x000000014107D7E0
void sub_000000014107D7E0(Object_14107D7E0_1* pArg1, void* pArg2)
{
    Object_14107D7E0 tLocal1;
    tLocal1 = *(Object_14107D7E0*)sub_000000014105C2F0(sub_0000000141077AC0((Object_141077AC0*)(&pArg1->n48)));
    Object_14107D7E0_2 tLocal2;
    tLocal2 = *(Object_14107D7E0_2*)sub_000000014105C2F0(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    *(Object_14107D7E0_2*)sub_0000000141069FB0(pLocal3, pArg2) = tLocal2;
    sub_000000014107BC20(&pArg1->n48);
}
