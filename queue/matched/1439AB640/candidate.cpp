// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439AB640;
struct Object_1439AB640_1;
struct Object_1439AB640_1
{
    char _unk0x00[0x118];
    bool b118;                              // 0x118
};
struct Object_1439AB640
{
    char _unk0x00[0x8];
    Object_1439AB640_1* p08;                // 0x08
};

// 0x00000001439AB640
bool sub_00000001439AB640(Object_1439AB640* pArg1)
{
    return pArg1->p08->b118;
}
