// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14353F900;
struct Object_14353F900_1;
struct Object_14353F900_1
{
    char _unk0x00[0x20];
};
struct Object_14353F900
{
    char _unk0x00[0x20];
};

void sub_000000014353F4C0(void*, void*, void*, void*, unsigned char);   // 0x000000014353F4C0
void* sub_000000014353FAA0(void*);   // 0x000000014353FAA0

// 0x000000014353F900
void sub_000000014353F900(Object_14353F900* pArg1, Object_14353F900* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_14353F900_1 tLocal3;
        tLocal3 = *(Object_14353F900_1*)sub_000000014353FAA0(&pArg1[nLocal2]);
        sub_000000014353F4C0(pArg1, (void*)nLocal2, (void*)nLocal1, sub_000000014353FAA0(&tLocal3), nArg3);
        if (nLocal2 == 0)
            break;
        --nLocal2;
    }
}
