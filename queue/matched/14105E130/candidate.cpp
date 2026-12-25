// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14105E130;
struct Object_14105E130_1;
struct Object_14105E130_2;
struct Object_14105E130_2
{
    char _unk0x00[0x2C];
};
struct Object_14105E130_1
{
    char _unk0x00[0x2C];
};
#pragma pack(push, 1)
struct Object_14105E130
{
    void* _unk0x00[5];
    int _unk0x28;
};
#pragma pack(pop)

void* sub_000000014105C2F0(void*);   // 0x000000014105C2F0

// 0x000000014105E130
void sub_000000014105E130(Object_14105E130_1* pArg1, Object_14105E130_2* pArg2)
{
    Object_14105E130 tLocal1;
    tLocal1 = *(Object_14105E130*)sub_000000014105C2F0(pArg1);
    *pArg1 = *(Object_14105E130_1*)sub_000000014105C2F0(pArg2);
    *pArg2 = *(Object_14105E130_2*)sub_000000014105C2F0(&tLocal1);
}
