// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FF7390;
struct Object_142FF7390
{
    char _unk0x00[0xC];
};

void* sub_0000000142FF7AF0(void*);   // 0x0000000142FF7AF0

// 0x0000000142FF7390
void* sub_0000000142FF7390(void* pArg1, void* pArg2)
{
    Object_142FF7390* pLocal1 = (Object_142FF7390*)sub_0000000142FF7AF0(pArg1);
    return &pLocal1[(long long)pArg2];
}
