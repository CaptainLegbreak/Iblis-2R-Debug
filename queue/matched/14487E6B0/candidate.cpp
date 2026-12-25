// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14487E6B0;
struct Object_14487E6B0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};

void* sub_000000014487F7C0(void*);   // 0x000000014487F7C0

// 0x000000014487E6B0
void* sub_000000014487E6B0(Object_14487E6B0* pArg1)
{
    return sub_000000014487F7C0(&pArg1->nB8);
}
