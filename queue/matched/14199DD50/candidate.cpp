// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14199DD50;
struct Object_14199DD50
{
    char _unk0x00[0xD];
    unsigned char n0D;                      // 0x0D
};

void* sub_000000014197C4D0(int);   // 0x000000014197C4D0

// 0x000000014199DD50
void* sub_000000014199DD50(int nArg1)
{
    return &((Object_14199DD50*)sub_000000014197C4D0(nArg1))->n0D;
}
