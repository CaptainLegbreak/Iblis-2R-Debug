// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A0C6A0;
struct Object_141A0C6A0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};

int sub_0000000141A0ECF0(void*, void*, unsigned short);   // 0x0000000141A0ECF0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141A0C6A0
int sub_0000000141A0C6A0(Object_141A0C6A0* pArg1, void* pArg2, unsigned short nArg3)
{
    if (!pArg1)
        return 0;
    Object_141A0C6A0* pLocal1 = pArg1;
    return sub_0000000141A0ECF0(&pLocal1->nB8, pArg2, nArg3);
}
