// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_1404FA4E0;
struct UNIT;
struct Object_1404FA4E0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned short n02;                     // 0x02
    int n04;                                // 0x04
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_00000001404D1830(int, unsigned char, int, int, unsigned char);   // 0x00000001404D1830
int sub_00000001404D4850(unsigned char);   // 0x00000001404D4850
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830

// 0x00000001404FA4E0
void sub_00000001404FA4E0(Object_1404FA4E0* pArg1)
{
    Object_1404FA4E0* pLocal1 = pArg1;
    unsigned short nLocal2 = pLocal1->n02;
    int nLocal3 = nLocal2 & 0x8000;
    int nLocal4 = nLocal2 & 0xFFF;
    unsigned char nLocal5 = sub_000000014039CEC0(sub_0000000140367E00()) ? UNITS_GetDataSet((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : sub_00000001403341C0()->n9CF;
    if (nLocal4 > sub_00000001404D4850(nLocal5))
        nLocal4 = -1;
    int nLocal6 = pLocal1->n04;
    int nLocal7 = nLocal4;
    sub_00000001404D1830(pLocal1->n01, nLocal3 != 0 ? true : false, nLocal7, nLocal6, 0);
}
