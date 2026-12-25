// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14199DD70;
struct Object_14199DD70
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};

void* sub_000000014197C4D0(int);   // 0x000000014197C4D0

// 0x000000014199DD70
void* sub_000000014199DD70(int nArg1)
{
    return &((Object_14199DD70*)sub_000000014197C4D0(nArg1))->n98;
}
