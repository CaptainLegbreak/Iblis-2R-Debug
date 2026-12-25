// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406C53B0;
struct Object_1406C53B0_1;
struct Object_1406C53B0_1
{
    char _unk0x00[0x36];
    unsigned short n36;                     // 0x36
};
struct Object_1406C53B0
{
    char _unk0x00[0x34];
    unsigned short n34;                     // 0x34
};

void* sub_000000014155CF70();   // 0x000000014155CF70

// 0x00000001406C53B0
int sub_00000001406C53B0()
{
    int nLocal1 = ((Object_1406C53B0*)sub_000000014155CF70())->n34;
    return nLocal1 + ((Object_1406C53B0_1*)sub_000000014155CF70())->n36;
}
