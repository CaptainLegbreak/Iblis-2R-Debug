// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14087FA50;
struct Object_14087FA50_1;
struct Object_14087FA50_1
{
    char _unk0x00[0x40];
};
struct Object_14087FA50
{
    char _unk0x00[0x40];
};

void* sub_00000001406779E0(void*, void*);   // 0x00000001406779E0
float sub_0000000140679B30(void*);   // 0x0000000140679B30
void* sub_000000014087F820(void*, void*, void*, void*, unsigned char);   // 0x000000014087F820
void* sub_000000014087FBA0(void*);   // 0x000000014087FBA0

// 0x000000014087FA50
void sub_000000014087FA50(Object_14087FA50* pArg1, Object_14087FA50* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_14087FA50_1 tLocal3;
        sub_00000001406779E0(&tLocal3, sub_000000014087FBA0(&pArg1[nLocal2]));
        sub_000000014087F820(pArg1, (void*)nLocal2, (void*)nLocal1, sub_000000014087FBA0(&tLocal3), nArg3);
        if (nLocal2 == 0)
        {
            sub_0000000140679B30(&tLocal3);
            break;
        }
        --nLocal2;
        sub_0000000140679B30(&tLocal3);
    }
}
