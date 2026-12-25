// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444CF100;
struct Object_1444CF100
{
    char _unk0x00[0x2D3F4];
    int n2D3F4;                             // 0x2D3F4
    char _unk0x2D3F8[0xC];
    int n2D404;                             // 0x2D404
    char _unk0x2D408[0x84E88];
    int nB2290;                             // 0xB2290
    int nB2294;                             // 0xB2294
    char _unk0xB2298[0x6C];
    int nB2304;                             // 0xB2304
};

int sub_00000001444D2230(void*, void*, void*);   // 0x00000001444D2230
int sub_00000001444D29F0(void*, void*, void*);   // 0x00000001444D29F0
int sub_00000001444D3450(void*, void*, void*);   // 0x00000001444D3450

// 0x00000001444CF100
int sub_00000001444CF100(Object_1444CF100* pArg1, int* pArg2, int* pArg3)
{
    int nLocal1;
    if (pArg1->n2D3F4 == 0)
    {
        if (pArg1->n2D404 == 1)
            nLocal1 = sub_00000001444D2230(pArg1, pArg2, pArg3);
        else
            nLocal1 = sub_00000001444D29F0(pArg1, pArg2, pArg3);
    }
    else
        nLocal1 = sub_00000001444D3450(pArg1, pArg2, pArg3);
    if (pArg1->nB2304 != 0)
    {
        if (pArg1->nB2290 == 1)
            nLocal1 -= pArg1->nB2294;
        if (nLocal1 < *pArg2)
            *pArg2 = nLocal1;
        else if (nLocal1 > *pArg3)
            *pArg3 = nLocal1;
    }
    return nLocal1;
}
