// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D88280;
struct Object_142D88280_1;
struct Object_142D88280_1
{
    char _unk0x00[0x110];
};
struct Object_142D88280
{
    char _unk0x00[0x110];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142D884C0(void*);   // 0x0000000142D884C0
void* sub_0000000142D8AAA0(void*);   // 0x0000000142D8AAA0
void* sub_0000000142D8E000(void*, void*);   // 0x0000000142D8E000

// 0x0000000142D88280
void* sub_0000000142D88280(Object_142D88280_1* pArg1, Object_142D88280_1* pArg2, Object_142D88280* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)272, sub_0000000142D884C0(pArg3));
        void* pLocal2 = sub_0000000142D8AAA0(pArg1);
        sub_0000000142D8E000(pLocal1, pLocal2);
    }
    return pArg3;
}
