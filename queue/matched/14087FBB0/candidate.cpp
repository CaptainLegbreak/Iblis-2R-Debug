// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14087FBB0;
struct Object_14087FBB0_1;
struct Object_14087FBB0_1
{
    char _unk0x00[0x40];
};
struct Object_14087FBB0
{
    char _unk0x00[0x40];
};

void* sub_00000001406779E0(void*, void*);   // 0x00000001406779E0
float sub_0000000140679B30(void*);   // 0x0000000140679B30
void* sub_000000014087F820(void*, void*, void*, void*, unsigned char);   // 0x000000014087F820
void* sub_000000014087FBA0(void*);   // 0x000000014087FBA0
void* sub_0000000140880010(void*, void*);   // 0x0000000140880010

// 0x000000014087FBB0
void sub_000000014087FBB0(Object_14087FBB0* pArg1, Object_14087FBB0* pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_14087FBB0_1 tLocal1;
        sub_00000001406779E0(&tLocal1, sub_000000014087FBA0(pArg2));
        sub_0000000140880010(pArg2, sub_000000014087FBA0(pArg1));
        sub_000000014087F820(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_000000014087FBA0(&tLocal1), nArg3);
        sub_0000000140679B30(&tLocal1);
    }
}
