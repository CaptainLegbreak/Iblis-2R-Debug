// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DC0F10;
struct Object_140DC0F10_1;
struct Object_140DC0F10_1
{
    char _unk0x00[0x14];
};
struct Object_140DC0F10
{
    char _unk0x00[0x14];
};

void sub_0000000140DC07F0(void*, void*, void*, void*, unsigned char);   // 0x0000000140DC07F0
void* sub_0000000140DC1430(void*);   // 0x0000000140DC1430

// 0x0000000140DC0F10
void sub_0000000140DC0F10(Object_140DC0F10* pArg1, Object_140DC0F10* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_140DC0F10_1 tLocal3;
        tLocal3 = *(Object_140DC0F10_1*)sub_0000000140DC1430(&pArg1[nLocal2]);
        sub_0000000140DC07F0(pArg1, (void*)nLocal2, (void*)nLocal1, sub_0000000140DC1430(&tLocal3), nArg3);
        if (nLocal2 == 0)
            break;
        --nLocal2;
    }
}
