// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D4DF00;
struct Object_142D4DF00_1;
struct Object_142D4DF00_1
{
    char _unk0x00[0x68];
};
struct Object_142D4DF00
{
    char _unk0x00[0x68];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142D4E1A0(void*);   // 0x0000000142D4E1A0
void* sub_0000000142D4FC60(void*, void*);   // 0x0000000142D4FC60

// 0x0000000142D4DF00
void* sub_0000000142D4DF00(Object_142D4DF00_1* pArg1, Object_142D4DF00_1* pArg2, Object_142D4DF00* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)104, sub_0000000142D4E1A0(pArg3));
        sub_0000000142D4FC60(pLocal1, pArg1);
    }
    return pArg3;
}
