// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141441AF0;
struct Object_141441AF0
{
    char _unk0x00[0x4B8];
    int n4B8;                               // 0x4B8
    char _unk0x4BC[0x8];
    int n4C4;                               // 0x4C4
};

int sub_00000001413AD830(void*);   // 0x00000001413AD830
bool sub_0000000141441BB0(void*, void*, void*, int);   // 0x0000000141441BB0

// 0x0000000141441AF0
unsigned char sub_0000000141441AF0(Object_141441AF0* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, void* pArg6, int nArg7)
{
    if (nArg4 == 0 && nArg5 == 3 || nArg4 == 1 && nArg5 == 15)
    {
        if (sub_0000000141441BB0(pArg1, pArg3, pArg6, nArg7))
            return 0;
    }
    else if ((nArg4 == 0 && (nArg5 == 1 || nArg5 == 5) || nArg4 == 1 && nArg5 == 1) && pArg1->n4B8 != -1 && sub_00000001413AD830(pArg3) == pArg1->n4C4)
        return 0;
    return 1;
}
