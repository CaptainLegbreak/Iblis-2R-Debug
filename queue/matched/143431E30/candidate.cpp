// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143431E30;
struct Object_143431E30
{
    char _unk0x00[0x1C8];
    void* p1C8;                             // 0x1C8
};

void sub_000000014342D460(void*, int, int, unsigned short, void*, void*);   // 0x000000014342D460
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000143433AD0(int);   // 0x0000000143433AD0
// iblis: differs its result is read at the size this caller uses

// 0x0000000143431E30
bool sub_0000000143431E30(Object_143431E30* pArg1, int nArg2, int nArg3, unsigned int nArg4)
{
    int nLocal1 = 0;
    if (nArg4 != 0)
    {
        Object_143431E30* pLocal2 = pArg1;
        sub_000000014342D460(pLocal2, nArg2, nArg3, (unsigned short)nArg4, pLocal2->p1C8, &nLocal1);
    }
    return sub_0000000143433AD0(nLocal1);
}
