// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14054C700;
struct Object_14054C700
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_000000014054C390();   // 0x000000014054C390
bool sub_0000000140561270(void*);   // 0x0000000140561270

// 0x000000014054C700
bool sub_000000014054C700()
{
    return !sub_0000000140561270(&((Object_14054C700*)sub_000000014054C390())->n08);
}
