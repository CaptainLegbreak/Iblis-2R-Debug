// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14121A8F0;
struct Object_14121A8F0_1;
struct Object_14121A8F0_1
{
    void* _unk0x00[16];
};
struct Object_14121A8F0
{
    char _unk0x00[0x80];
};

void sub_000000014121A1E0(void*, void*, void*, void*, unsigned char);   // 0x000000014121A1E0
void* sub_000000014121AF80(void*);   // 0x000000014121AF80

// 0x000000014121A8F0
void sub_000000014121A8F0(Object_14121A8F0* pArg1, Object_14121A8F0* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_14121A8F0_1 tLocal3;
        tLocal3 = *(Object_14121A8F0_1*)sub_000000014121AF80(&pArg1[nLocal2]);
        sub_000000014121A1E0(pArg1, (void*)nLocal2, (void*)nLocal1, sub_000000014121AF80(&tLocal3), nArg3);
        if (nLocal2 == 0)
            break;
        --nLocal2;
    }
}
