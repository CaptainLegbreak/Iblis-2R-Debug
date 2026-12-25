// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143623FF0;
struct Object_143623FF0
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x2B];
    unsigned char n58;                      // 0x58
};

bool sub_0000000143614E90(void*);   // 0x0000000143614E90
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143623FF0
int sub_0000000143623FF0(Object_143623FF0** pArg1)
{
    if ((*pArg1)->n28 == 2 || (*pArg1)->n28 == 4)
        return 5;
    if (!(*pArg1)->n2C)
        return 5;
    if (!sub_0000000143614E90(&(*pArg1)->n58))
        return 5;
    return 0;
}
