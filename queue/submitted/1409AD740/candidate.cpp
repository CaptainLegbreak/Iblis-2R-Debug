// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DrlgLevelStrc;
struct D2DrlgLevelStrc
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x1F];
    D2DrlgLevelStrc* p98;               // 0x98
    char _unk0xA0[0x128];
    void* ptDrlg;                       // 0x1C8
};

int sub_00000001409A7A30(void*);   // 0x00000001409A7A30
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_00000001409ADF60(void*);   // 0x00000001409ADF60
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140B6EA90(void*, int);   // 0x0000000140B6EA90
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001409AD740
void sub_00000001409AD740(unsigned char nArg1, D2DrlgLevelStrc* pArg2)
{
    if (pArg2->n78 == 4)
        return;
    sub_00000001409ADF60(pArg2);
    if (pArg2->n78 == 4 && sub_00000001409A7A30(pArg2->p98->ptDrlg))
        sub_0000000140B6EA90(pArg2, 0);
}
