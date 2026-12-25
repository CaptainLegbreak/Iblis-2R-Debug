// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DC1040;
struct Object_140DC1040_1;
struct Object_140DC1040_1
{
    char _unk0x00[0x10];
};
struct Object_140DC1040
{
    char _unk0x00[0x10];
};

void sub_0000000140DC09D0(void*, void*, void*, void*, unsigned char);   // 0x0000000140DC09D0
void* sub_0000000140DC1440(void*);   // 0x0000000140DC1440

// 0x0000000140DC1040
void sub_0000000140DC1040(Object_140DC1040* pArg1, Object_140DC1040* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_140DC1040_1 tLocal3;
        tLocal3 = *(Object_140DC1040_1*)sub_0000000140DC1440(&pArg1[nLocal2]);
        sub_0000000140DC09D0(pArg1, (void*)nLocal2, (void*)nLocal1, sub_0000000140DC1440(&tLocal3), nArg3);
        if (nLocal2 == 0)
            break;
        --nLocal2;
    }
}
