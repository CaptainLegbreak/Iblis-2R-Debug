// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A2AF50;
struct Object_144A2AF50
{
    char _unk0x00[0x2D];
    bool b2D;                               // 0x2D
};

void* sub_0000000144A2AF70();   // 0x0000000144A2AF70

// 0x0000000144A2AF50
bool sub_0000000144A2AF50()
{
    return ((Object_144A2AF50*)sub_0000000144A2AF70())->b2D;
}
