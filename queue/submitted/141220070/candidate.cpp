// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141220070;
struct Object_141220070
{
    char _unk0x00[0x2];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141245310(void*);   // 0x0000000141245310

// 0x0000000141220070
void sub_0000000141220070(void* pArg1, void* pArg2, void* pArg3)
{
    Object_141220070* pLocal1 = (Object_141220070*)sub_0000000140335550((void*)2, pArg2);
    *pLocal1 = *(Object_141220070*)sub_0000000141245310(pArg3);
}
