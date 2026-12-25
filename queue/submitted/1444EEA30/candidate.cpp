// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444EEA30;
struct Object_1444EEA30_1;
struct Object_1444EEA30_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1CE];
    unsigned char an1CF[1];                 // 0x1CF
};
struct Object_1444EEA30
{
    char _unk0x00[0x2D3F4];
    int n2D3F4;                             // 0x2D3F4
    char _unk0x2D3F8[0x2C0];
    int n2D6B8;                             // 0x2D6B8
    int n2D6BC;                             // 0x2D6BC
    int n2D6C0;                             // 0x2D6C0
    int n2D6C4;                             // 0x2D6C4
    int n2D6C8;                             // 0x2D6C8
    int n2D6CC;                             // 0x2D6CC
    char _unk0x2D6D0[0x8538C];
    unsigned char nB2A5C;                   // 0xB2A5C
    char _unk0xB2A5D[0x9C4B];
    int nBC6A8;                             // 0xBC6A8
};

int sub_00000001444EEC80(void*);   // 0x00000001444EEC80

// 0x00000001444EEA30
int sub_00000001444EEA30(Object_1444EEA30* pArg1)
{
    if (sub_00000001444EEC80(pArg1))
        return pArg1->n2D6C4 << pArg1->n2D6B8 | pArg1->n2D6C8 << pArg1->n2D6C0;
    else
    {
        int nLocal1 = pArg1->n2D6C0;
        if (pArg1->n2D3F4 == 2 && pArg1->nBC6A8 != 0)
        {
            Object_1444EEA30_1* pLocal2 = (Object_1444EEA30_1*)(&pArg1->nB2A5C);
            nLocal1 = pLocal2->an1CF[(unsigned long long)(unsigned int)pLocal2->n00];
        }
        return pArg1->n2D6C4 << pArg1->n2D6B8 | pArg1->n2D6C8 << pArg1->n2D6BC | pArg1->n2D6CC << nLocal1;
    }
}
