// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457F7770;
struct Object_1457F7770
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
};

bool sub_00000001457F9DF0(void*);   // 0x00000001457F9DF0

// 0x00000001457F7770
bool sub_00000001457F7770(Object_1457F7770* pArg1)
{
    return sub_00000001457F9DF0(&pArg1->nD8) ? true : false;
}
