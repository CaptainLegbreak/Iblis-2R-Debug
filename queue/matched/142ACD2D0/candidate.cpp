// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ACD2D0;
struct Object_142ACD2D0
{
    char _unk0x00[0xC8];
};

int sub_0000000142AD9B00(void*, int, void*);   // 0x0000000142AD9B00
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142ACD2D0
int sub_0000000142ACD2D0(Object_142ACD2D0* pArg1, Object_142ACD2D0* pArg2, int nArg3, unsigned char nArg4)
{
    int nLocal1 = nArg3;
    for (; pArg1 != pArg2; ++pArg1)
    {
        nLocal1 = sub_0000000142AD9B00(&nArg4, nLocal1, pArg1);
    }
    return nLocal1;
}
