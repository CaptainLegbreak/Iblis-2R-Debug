// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410E2720;
struct Object_1410E2720_1;
struct Object_1410E2720_1
{
    char _unk0x00[0xC0];
};
struct Object_1410E2720
{
    char _unk0x00[0xC0];
};

void* sub_00000001410E1BC0(void*, void*, void*, void*, unsigned char);   // 0x00000001410E1BC0
void* sub_00000001410E2B90(void*);   // 0x00000001410E2B90
void* sub_00000001411056D0(void*, void*);   // 0x00000001411056D0
void sub_000000014110ACA0(void*);   // 0x000000014110ACA0

// 0x00000001410E2720
void sub_00000001410E2720(Object_1410E2720* pArg1, Object_1410E2720* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_1410E2720_1 tLocal3;
        sub_00000001411056D0(&tLocal3, sub_00000001410E2B90(&pArg1[nLocal2]));
        sub_00000001410E1BC0(pArg1, (void*)nLocal2, (void*)nLocal1, sub_00000001410E2B90(&tLocal3), nArg3);
        if (nLocal2 == 0)
        {
            sub_000000014110ACA0(&tLocal3);
            break;
        }
        --nLocal2;
        sub_000000014110ACA0(&tLocal3);
    }
}
