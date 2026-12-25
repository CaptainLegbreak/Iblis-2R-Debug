// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14121F930;
struct Object_14121F930
{
    char _unk0x00[0x1];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141245230(void*);   // 0x0000000141245230

// 0x000000014121F930
void sub_000000014121F930(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14121F930* pLocal1 = (Object_14121F930*)sub_0000000140335550((void*)1, pArg2);
    *pLocal1 = *(Object_14121F930*)sub_0000000141245230(pArg3);
}
