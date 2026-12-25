// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041E630_1;
struct Object_141696530;
struct Object_141696530
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x5F];
    int n60;                                // 0x60
    int n64;                                // 0x64
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    char _unk0x70[0x10];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xD3];
    int n154;                               // 0x154
    char _unk0x158[0x180];
    unsigned char n2D8;                     // 0x2D8
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000141002B60(int, int, int, int, unsigned char, int, int);   // 0x0000000141002B60
float GetScale_14019F160();   // 0x000000014158F060
void sub_00000001416D2B40(void*, Object_14041E630_1*, void*, float);   // 0x00000001416D2B40

// 0x0000000141696530
void sub_0000000141696530(Object_141696530* pArg1)
{
    int nLocal1 = pArg1->n68 * pArg1->n154 >> 7;
    int nLocal2 = pArg1->n60 + nLocal1;
    sub_0000000141002B60(pArg1->n60, pArg1->n64, nLocal2, pArg1->n64 + pArg1->n6C, pArg1->n2D8, 1, 1);
    sub_0000000141002B60(nLocal2, pArg1->n64, pArg1->n60 + pArg1->n68, pArg1->n64 + pArg1->n6C, 0, 2, 1);
    float fLocal3 = GetScale_14019F160();
    void* pLocal4 = sub_000000014033DC20(&pArg1->n00);
    sub_00000001416D2B40(pLocal4, (Object_14041E630_1*)(&pArg1->n60), &pArg1->n80, fLocal3);
}
