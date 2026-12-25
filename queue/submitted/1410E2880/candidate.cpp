// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410E2880;
struct Object_1410E2880_1;
struct Object_1410E2880_1
{
    char _unk0x00[0xF0];
};
struct Object_1410E2880
{
    char _unk0x00[0xF0];
};

void* sub_00000001410E1DB0(void*, void*, void*, void*, unsigned char);   // 0x00000001410E1DB0
void* sub_00000001410E2BA0(void*);   // 0x00000001410E2BA0
void* sub_0000000141108DF0(void*, void*);   // 0x0000000141108DF0
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_000000014110BD30(void*);   // 0x000000014110BD30

// 0x00000001410E2880
void sub_00000001410E2880(Object_1410E2880* pArg1, Object_1410E2880* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_1410E2880_1 tLocal3;
        sub_0000000141108DF0(&tLocal3, sub_00000001410E2BA0(&pArg1[nLocal2]));
        sub_00000001410E1DB0(pArg1, (void*)nLocal2, (void*)nLocal1, sub_00000001410E2BA0(&tLocal3), nArg3);
        if (nLocal2 == 0)
        {
            sub_000000014110BD30(&tLocal3);
            break;
        }
        --nLocal2;
        sub_000000014110BD30(&tLocal3);
    }
}
