// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2RLoadingStrc;
struct Object_143F976B0;
struct Object_143F976B0
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0xF];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x23];
    int nE4;                                // 0xE4
    int nE8;                                // 0xE8
    unsigned char nEC;                      // 0xEC
};

void sub_00000001415B9400(D2RLoadingStrc*);   // 0x00000001415B9400
void sub_0000000143F97560(void*);   // 0x0000000143F97560
void sub_0000000143F983C0(void*, void*);   // 0x0000000143F983C0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143F976B0
void sub_0000000143F976B0(Object_143F976B0* pArg1)
{
    sub_0000000143F983C0(pArg1, &pArg1->nC0);
    sub_0000000143F97560(&pArg1->nB0);
    pArg1->nE4 = 0;
    pArg1->nE8 = 0;
    pArg1->nEC = 0;
    sub_00000001415B9400((D2RLoadingStrc*)pArg1);
}
