// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1440464B0;
struct Object_1440464B0_1;
struct Object_1440464B0_1
{
    char _unk0x00[0xC];
};
struct Object_1440464B0
{
    char _unk0x00[0xC];
};

void sub_0000000144046270(void*, void*, void*, void*, unsigned char);   // 0x0000000144046270
void* sub_0000000144046600(void*);   // 0x0000000144046600

// 0x00000001440464B0
void sub_00000001440464B0(Object_1440464B0* pArg1, Object_1440464B0* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_1440464B0_1 tLocal3;
        tLocal3 = *(Object_1440464B0_1*)sub_0000000144046600(&pArg1[nLocal2]);
        sub_0000000144046270(pArg1, (void*)nLocal2, (void*)nLocal1, sub_0000000144046600(&tLocal3), nArg3);
        if (nLocal2 == 0)
            break;
        --nLocal2;
    }
}
