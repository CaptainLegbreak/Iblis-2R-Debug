// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A74E40;
struct Object_140A74E40
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
};

int sub_0000000140A73880(void*, int, int, unsigned char, unsigned char);   // 0x0000000140A73880
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140A74E40
int sub_0000000140A74E40(Object_140A74E40* pArg1, int nArg2, int nArg3, unsigned char nArg4, unsigned char nArg5)
{
    if (nArg2 + nArg4 > pArg1->n10 || nArg3 + nArg5 > pArg1->n11)
        return 0;
    return sub_0000000140A73880(pArg1, nArg2, nArg3, nArg4, nArg5);
}
