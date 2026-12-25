// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_1404F2D10;
#pragma pack(push, 1)
struct Object_1404F2D10
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned short n06;                     // 0x06
    unsigned short n08;                     // 0x08
    unsigned short n0A;                     // 0x0A
    unsigned char n0C;                      // 0x0C
    unsigned char n0D;                      // 0x0D
};
#pragma pack(pop)
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0
void* sub_000000014039AC90(unsigned char, int, int, int, int, int, int, unsigned char, unsigned char);   // 0x000000014039AC90

// 0x00000001404F2D10
void* sub_00000001404F2D10(Object_1404F2D10* pArg1)
{
    Object_1404F2D10* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n02;
    unsigned short nLocal3 = pLocal1->n06;
    unsigned short nLocal4 = pLocal1->n08;
    unsigned short nLocal5 = pLocal1->n0A;
    unsigned char nLocal6 = sub_00000001403341C0()->n9CF;
    return sub_000000014039AC90(nLocal6, nLocal2, nLocal3, nLocal4, nLocal5, pLocal1->n01, 0, pLocal1->n0C, pLocal1->n0D);
}
