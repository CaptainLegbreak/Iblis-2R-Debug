// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D33040;
struct Object_142D33040_1;
struct Object_142D33040_2;
struct Object_142D33040_2
{
    void* _unk0x00[2];
};
struct Object_142D33040_1
{
    char _unk0x00[0xB8];
};
struct Object_142D33040
{
    char _unk0x00[0x10];
};

void sub_0000000141066CA0(void*);   // 0x0000000141066CA0
void* SharedPtr_140846080(void*, void*);   // 0x0000000141068790
void* sub_0000000142D3EE00(void*, void*, void*);   // 0x0000000142D3EE00

// 0x0000000142D33040
void* sub_0000000142D33040(Object_142D33040_1* pArg1, Object_142D33040_1* pArg2, Object_142D33040* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        Object_142D33040_2 tLocal1;
        SharedPtr_140846080(pArg3, sub_0000000142D3EE00(&nArg4, &tLocal1, pArg1));
        sub_0000000141066CA0(&tLocal1);
    }
    return pArg3;
}
