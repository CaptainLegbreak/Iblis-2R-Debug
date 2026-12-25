// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143435F30;
struct Object_143435F30
{
    unsigned short* p00;                    // 0x00
    void* p08;                              // 0x08
    int* p10;                               // 0x10
    char _unk0x18[0x10];
    int n28;                                // 0x28
    char _unk0x2C[0x1C];
    void* p48;                              // 0x48
};

int sub_0000000143436650(void*, int, char);   // 0x0000000143436650

// 0x0000000143435F30
int sub_0000000143435F30(Object_143435F30* pArg1, int nArg2)
{
    if ((nArg2 & 0xFFFFFC00) != 0xD800)
        return pArg1->n28;
    if (pArg1->p08)
        return pArg1->p00[pArg1->p00[nArg2 >> 5] * 4 + (nArg2 & 0x1F)];
    else if (pArg1->p10)
        return pArg1->p10[pArg1->p00[nArg2 >> 5] * 4 + (nArg2 & 0x1F)];
    else
        return sub_0000000143436650(pArg1->p48, nArg2, 0);
}
