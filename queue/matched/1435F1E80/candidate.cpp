// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435F1E80;
struct Object_1435F1E80
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

bool sub_00000001435FCCC0(void*);   // 0x00000001435FCCC0

// 0x00000001435F1E80
bool sub_00000001435F1E80(Object_1435F1E80* pArg1)
{
    return pArg1 && sub_00000001435FCCC0(&pArg1->n58);
}
