// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BFCB40;
struct Object_142BFCB40_1;
struct Object_142BFCB40_1
{
    char _unk0x00[0x418];
};
struct Object_142BFCB40
{
    char _unk0x00[0x418];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001411DFB80(void*);   // 0x00000001411DFB80
void* sub_0000000142C93CC0(void*, void*);   // 0x0000000142C93CC0

// 0x0000000142BFCB40
void* sub_0000000142BFCB40(Object_142BFCB40_1* pArg1, Object_142BFCB40_1* pArg2, Object_142BFCB40* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)0x418, sub_00000001411DFB80(pArg3));
        sub_0000000142C93CC0(pLocal1, pArg1);
    }
    return pArg3;
}
