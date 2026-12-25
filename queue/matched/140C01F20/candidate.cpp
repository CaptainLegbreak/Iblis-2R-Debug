// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C01F20;
struct Object_140C01F20_1;
struct Object_140C01F20_1
{
    void* _unk0x00[2];
};
struct Object_140C01F20
{
    char _unk0x00[0x10];
};

void sub_0000000140C01570(void*, void*, void*, void*, unsigned char);   // 0x0000000140C01570
void* sub_0000000140C01EC0(void*);   // 0x0000000140C01EC0

// 0x0000000140C01F20
void sub_0000000140C01F20(Object_140C01F20* pArg1, Object_140C01F20* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    --pArg2;
    Object_140C01F20_1 tLocal2;
    tLocal2 = *(Object_140C01F20_1*)sub_0000000140C01EC0(pArg2);
    *pArg2 = *(Object_140C01F20*)sub_0000000140C01EC0(pArg1);
    sub_0000000140C01570(pArg1, nullptr, (void*)(nLocal1 - 1), sub_0000000140C01EC0(&tLocal2), nArg3);
}
