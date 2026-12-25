// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14360E230;
struct Object_14360E230
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

bool sub_00000001403387D0(void*, int);   // 0x00000001403387D0

// 0x000000014360E230
bool sub_000000014360E230(Object_14360E230* pArg1)
{
    return !sub_00000001403387D0(&pArg1->n30, 0);
}
