// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14359D420;
struct Object_14359D420
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
};

bool sub_00000001403387D0(void*, int);   // 0x00000001403387D0

// 0x000000014359D420
bool sub_000000014359D420(Object_14359D420* pArg1)
{
    return sub_00000001403387D0(&pArg1->nD8, 5);
}
