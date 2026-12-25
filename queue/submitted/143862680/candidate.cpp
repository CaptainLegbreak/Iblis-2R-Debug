// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143862680;
struct Object_143862680
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x3];
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3];
    unsigned char n24;                      // 0x24
};

void sub_00000001431EFD40(void*, void*);   // 0x00000001431EFD40

// 0x0000000143862680
void sub_0000000143862680(Object_143862680* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_00000001431EFD40(pArg2, &pArg1->n08);
    sub_00000001431EFD40(pArg2, &pArg1->n0C);
    sub_00000001431EFD40(pArg2, &pArg1->n10);
    sub_00000001431EFD40(pArg2, &pArg1->n14);
    sub_00000001431EFD40(pArg2, &pArg1->n18);
    sub_00000001431EFD40(pArg2, &pArg1->n1C);
    sub_00000001431EFD40(pArg2, &pArg1->n20);
    sub_00000001431EFD40(pArg2, &pArg1->n24);
}
