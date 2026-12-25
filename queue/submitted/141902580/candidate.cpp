// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141902580;
struct Object_141902580_1;
struct Object_141902580_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_141902580
{
    char _unk0x00[0x20];
    Object_141902580_1* p20;                // 0x20
};

// 0x0000000141902580
void* sub_0000000141902580(Object_141902580* pArg1)
{
    return pArg1->p20->p08;
}
