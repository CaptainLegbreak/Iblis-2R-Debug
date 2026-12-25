// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143540530;
struct Object_143540530_1;
struct Object_143540530_1
{
    char _unk0x00[0x20];
};
struct Object_143540530
{
    char _unk0x00[0x20];
};

void sub_000000014353F4C0(void*, void*, void*, void*, unsigned char);   // 0x000000014353F4C0
void* sub_000000014353FAA0(void*);   // 0x000000014353FAA0

// 0x0000000143540530
void sub_0000000143540530(Object_143540530* pArg1, Object_143540530* pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_143540530_1 tLocal1;
        tLocal1 = *(Object_143540530_1*)sub_000000014353FAA0(pArg2);
        *pArg2 = *(Object_143540530*)sub_000000014353FAA0(pArg1);
        sub_000000014353F4C0(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_000000014353FAA0(&tLocal1), nArg3);
    }
}
