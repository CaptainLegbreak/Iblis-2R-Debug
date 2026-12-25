// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141629EB0;
struct Object_141629EB0_1;
struct Object_141629EB0_1
{
    void* _unk0x00[2];
};
struct Object_141629EB0
{
    char _unk0x00[0x8];
};

void sub_0000000141597760(void*);   // 0x0000000141597760
void* sub_00000001415B39A0(void*, void*);   // 0x00000001415B39A0
void* sub_00000001415B3BB0(void*, void*);   // 0x00000001415B3BB0
void* sub_0000000141629700(void*, void*, void*, void*, unsigned char);   // 0x0000000141629700
void* sub_0000000141629EA0(void*);   // 0x0000000141629EA0

// 0x0000000141629EB0
void sub_0000000141629EB0(Object_141629EB0* pArg1, Object_141629EB0* pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_141629EB0_1 tLocal1;
        sub_00000001415B39A0(&tLocal1, sub_0000000141629EA0(pArg2));
        sub_00000001415B3BB0(pArg2, sub_0000000141629EA0(pArg1));
        sub_0000000141629700(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_0000000141629EA0(&tLocal1), nArg3);
        sub_0000000141597760(&tLocal1);
    }
}
