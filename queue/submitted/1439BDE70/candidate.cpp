// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439BDE70;
struct Object_1439BDE70_1;
struct Object_1439BDE70_1
{
    char _unk0x00[0xA8];
};
struct Object_1439BDE70
{
    char _unk0x00[0xA8];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001439BE070(void*);   // 0x00000001439BE070
void* sub_00000001439BE7B0(void*, void*);   // 0x00000001439BE7B0

// 0x00000001439BDE70
void* sub_00000001439BDE70(Object_1439BDE70_1* pArg1, Object_1439BDE70_1* pArg2, Object_1439BDE70* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)168, sub_00000001439BE070(pArg3));
        sub_00000001439BE7B0(pLocal1, pArg1);
    }
    return pArg3;
}
