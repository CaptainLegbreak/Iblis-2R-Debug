// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B6F8B0;
struct Object_140B6F8B0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    int n28;                                // 0x28
    char _unk0x2C[0xC];
    int n38;                                // 0x38
    unsigned char n3C;                      // 0x3C
    unsigned char n3D;                      // 0x3D
    unsigned char n3E;                      // 0x3E
};

void sub_0000000140B70E20(unsigned char, void*, void*, void*, int, int, int);   // 0x0000000140B70E20
void sub_0000000140B71160(void*, void*, int, int);   // 0x0000000140B71160

// 0x0000000140B6F8B0
void sub_0000000140B6F8B0(unsigned char nArg1, void* pArg2, Object_140B6F8B0* pArg3, int nArg4, int nArg5, void* pArg6, void* pArg7)
{
    pArg3->p20 = pArg7;
    pArg3->n28 = 0;
    pArg3->n18 = 0;
    pArg3->n38 = 0;
    pArg3->n3D = 255;
    pArg3->n3E = 255;
    pArg3->n3C = 255;
    if (pArg2)
        sub_0000000140B71160(pArg2, pArg3, nArg4, nArg5);
    sub_0000000140B70E20(nArg1, pArg2, pArg3, pArg6, 0, nArg4, nArg5);
}
