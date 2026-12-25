// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429C7010;
struct Object_1429C7010_1;
struct Object_1429C7010_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_1429C7010* p08;                  // 0x08
};
struct Object_1429C7010
{
    char _unk0x00[0x10];
};

// 0x00000001429C7010
void* sub_00000001429C7010(Object_1429C7010_1* pArg1)
{
    return &pArg1->p08[pArg1->n00];
}
