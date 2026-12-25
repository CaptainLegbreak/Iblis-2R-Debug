// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435FE5B0;
struct Object_1435FE5B0
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
};

bool sub_00000001403387D0(void*, int);   // 0x00000001403387D0

// 0x00000001435FE5B0
bool sub_00000001435FE5B0(Object_1435FE5B0* pArg1)
{
    return pArg1 && sub_00000001403387D0(&pArg1->n0C, 5);
}
