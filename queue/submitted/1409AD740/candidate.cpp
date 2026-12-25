// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409AD740;
struct Object_1409AD740_1;
struct Object_1409AD740_1
{
    char _unk0x00[0x1C8];
    void* p1C8;                             // 0x1C8
};
struct Object_1409AD740
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x1F];
    Object_1409AD740_1* p98;                // 0x98
};

int sub_00000001409A7A30(void*);   // 0x00000001409A7A30
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_00000001409ADF60(void*);   // 0x00000001409ADF60
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140B6EA90(void*, int);   // 0x0000000140B6EA90
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001409AD740
void sub_00000001409AD740(unsigned char nArg1, Object_1409AD740* pArg2)
{
    if (pArg2->n78 == 4)
        return;
    sub_00000001409ADF60(pArg2);
    if (pArg2->n78 == 4 && sub_00000001409A7A30(pArg2->p98->p1C8))
        sub_0000000140B6EA90(pArg2, 0);
}
