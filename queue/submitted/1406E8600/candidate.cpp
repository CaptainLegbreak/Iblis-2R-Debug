// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406E8600;
struct Object_1406E8600
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

void* sub_000000014107FCD0();   // 0x000000014107FCD0

// 0x00000001406E8600
void* sub_00000001406E8600()
{
    return &((Object_1406E8600*)sub_000000014107FCD0())->n38;
}
