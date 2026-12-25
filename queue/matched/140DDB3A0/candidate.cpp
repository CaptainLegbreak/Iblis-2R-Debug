// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DDB3A0;
struct UNIT;
struct Object_140DDB3A0
{
    UNIT* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x3];
    unsigned short n1C;                     // 0x1C
    unsigned short n1E;                     // 0x1E
};
struct UNIT
{
    char _unk0x00[0xC];
    int dwAnimMode;                         // 0x0C
};

void sub_00000001409F6C50(void*, int);   // 0x00000001409F6C50
void sub_00000001409F6DB0(void*, int);   // 0x00000001409F6DB0
void sub_0000000140A3F3F0(void*, unsigned char);   // 0x0000000140A3F3F0
void sub_0000000140A40250(UNIT*, int, int);   // 0x0000000140A40250
void sub_0000000140A40500(void*, int, int);   // 0x0000000140A40500
void sub_0000000140A43DE0(void*, unsigned char);   // 0x0000000140A43DE0

// 0x0000000140DDB3A0
void sub_0000000140DDB3A0(Object_140DDB3A0* pArg1)
{
    sub_0000000140A40250(pArg1->p00, -1, 0);
    sub_0000000140A40500(pArg1->p00, -1, 0);
    sub_0000000140A40250(pArg1->p00, pArg1->n08, 1);
    sub_0000000140A40500(pArg1->p00, pArg1->n0C, 1);
    pArg1->p00->dwAnimMode = pArg1->n10;
    sub_0000000140A43DE0(pArg1->p00, pArg1->n14);
    sub_0000000140A3F3F0(pArg1->p00, pArg1->n18);
    sub_00000001409F6C50(pArg1->p00, pArg1->n1C);
    sub_00000001409F6DB0(pArg1->p00, pArg1->n1E);
}
