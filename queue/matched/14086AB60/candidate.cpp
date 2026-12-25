// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14086AB60;
struct Object_14086AB60_1;
struct Object_14086AB60_1
{
    char _unk0x00[0xB8];
};
struct Object_14086AB60
{
    char _unk0x00[0xB8];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014052EE20(void*, void*);   // 0x000000014052EE20
void* sub_0000000140867A90(void*);   // 0x0000000140867A90

// 0x000000014086AB60
void* sub_000000014086AB60(Object_14086AB60_1* pArg1, Object_14086AB60_1* pArg2, Object_14086AB60* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)184, sub_0000000140867A90(pArg3));
        sub_000000014052EE20(pLocal1, pArg1);
    }
    return pArg3;
}
