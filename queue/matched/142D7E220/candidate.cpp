// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D7E220;
struct Object_142D7E220
{
    char _unk0x00;
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_0000000140549820(void*, void*);   // 0x0000000140549820

// 0x0000000142D7E220
void* sub_0000000142D7E220(void* pArg1)
{
    Object_142D7E220 tLocal1 = {};
    return (void*)(unsigned long long)(unsigned int)sub_0000000140549820(&tLocal1, sub_000000014033DC20(pArg1));
}
