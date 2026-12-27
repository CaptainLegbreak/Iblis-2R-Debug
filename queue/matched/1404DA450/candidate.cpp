// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404DA450;
struct Object_1404DA450
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x1];
    unsigned char n15;                      // 0x15
};

bool sub_00000001404DA1B0(void*);   // 0x00000001404DA1B0
// iblis: differs the types here are placeholders, and the code is the same
int OsInputIsKeyDown(int);   // 0x00000001436F0B20

// 0x00000001404DA450
unsigned char sub_00000001404DA450(Object_1404DA450* pArg1)
{
    if (pArg1->n15)
        return 0;
    if (pArg1->n10 == 115 && OsInputIsKeyDown(18))
        return 1;
    return sub_00000001404DA1B0(pArg1);
}
