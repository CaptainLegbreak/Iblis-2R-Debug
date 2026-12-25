// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448B3C40;
struct Object_1448B3C40
{
    char _unk0x00[0x148];
    unsigned char n148;                     // 0x148
};

bool sub_00000001448B9680(void*);   // 0x00000001448B9680
void* sub_00000001448B9720(void*);   // 0x00000001448B9720
bool sub_0000000144A61260(void*);   // 0x0000000144A61260

// 0x00000001448B3C40
bool sub_00000001448B3C40(Object_1448B3C40* pArg1)
{
    return sub_00000001448B9680(&pArg1->n148) ? sub_0000000144A61260(sub_00000001448B9720(&pArg1->n148)) : true;
}
