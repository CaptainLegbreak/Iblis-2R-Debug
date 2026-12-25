// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_1404F26D0;
struct UNIT;
#pragma pack(push, 1)
struct Object_1404F26D0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned short n06;                     // 0x06
    int n08;                                // 0x08
};
#pragma pack(pop)
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014036C280(unsigned char, unsigned char, int, int, int);   // 0x000000014036C280
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830

// 0x00000001404F26D0
void sub_00000001404F26D0(Object_1404F26D0* pArg1)
{
    Object_1404F26D0* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n02;
    int nLocal3 = pLocal1->n08;
    unsigned short nLocal4 = pLocal1->n06;
    unsigned char nLocal5 = sub_000000014039CEC0(sub_0000000140367E00()) ? UNITS_GetDataSet((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : sub_00000001403341C0()->n9CF;
    sub_000000014036C280(nLocal5, pLocal1->n01, nLocal2, nLocal3, nLocal4);
}
