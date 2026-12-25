// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1433B6800)(void*, int, int, int, void*, int, int, void*, void*, void*);

void* sub_00000001433B67C0(void*, void*, int);   // 0x00000001433B67C0
void sub_00000001433B6D30(void*);   // 0x00000001433B6D30

// 0x00000001433B6800
void* sub_00000001433B6800(void* pArg1, void* pArg2, Fn_1433B6800 pArg3, void* pArg4, void* pArg5, int nArg6, void* pArg7, int nArg8, void* pArg9, void* pArg10, void* pArg11)
{
    if (0)
        sub_00000001433B6D30(pArg4);
    int nLocal1 = pArg3(pArg5, 0, 0, nArg6, pArg7, nArg8, 7, pArg9, pArg10, pArg11);
    sub_00000001433B67C0(pArg1, pArg2, nLocal1);
    return pArg2;
}
