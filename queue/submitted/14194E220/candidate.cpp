// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14194E220;
struct Object_14194E770;
struct Object_14194E220
{
    char _unk0x00[0x40];
};

void* sub_000000014194E770(Object_14194E770*);   // 0x000000014194E770
void sub_000000014194E7D0(void*);   // 0x000000014194E7D0
bool sub_000000014194E820(void*, void*, void*);   // 0x000000014194E820

// 0x000000014194E220
bool sub_000000014194E220(void* pArg1, void* pArg2)
{
    Object_14194E220 tLocal1;
    sub_000000014194E770((Object_14194E770*)(&tLocal1));
    bool bLocal2 = sub_000000014194E820(&tLocal1, pArg1, pArg2);
    sub_000000014194E7D0(&tLocal1);
    return bLocal2;
}
