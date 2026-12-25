// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14066EC80;
struct Object_14066EC80_1;
struct Object_14066EC80_1
{
    char _unk0x00[0x40];
};
struct Object_14066EC80
{
    char _unk0x00[0x40];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014066F1E0(void*);   // 0x000000014066F1E0
void* sub_0000000140677A80(void*, void*);   // 0x0000000140677A80

// 0x000000014066EC80
void* sub_000000014066EC80(Object_14066EC80_1* pArg1, Object_14066EC80_1* pArg2, Object_14066EC80* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)64, sub_000000014066F1E0(pArg3));
        sub_0000000140677A80(pLocal1, pArg1);
    }
    return pArg3;
}
