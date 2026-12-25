// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141093F90;
struct Object_141093F90
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x1697];
    unsigned char n1738;                    // 0x1738
    char _unk0x1739[0x1F];
    unsigned char n1758;                    // 0x1758
    char _unk0x1759[0x1F];
    unsigned char n1778;                    // 0x1778
    char _unk0x1779[0x1F];
    unsigned char n1798;                    // 0x1798
    char _unk0x1799[0x7];
    unsigned char n17A0;                    // 0x17A0
    char _unk0x17A1[0xF];
    unsigned char n17B0;                    // 0x17B0
    char _unk0x17B1[0x1F];
    unsigned char n17D0;                    // 0x17D0
    char _unk0x17D1[0x1F];
    unsigned char n17F0;                    // 0x17F0
    char _unk0x17F1[0x1F];
    unsigned char n1810;                    // 0x1810
    char _unk0x1811[0x17];
    unsigned char n1828;                    // 0x1828
    char _unk0x1829[0x17];
    unsigned char n1840;                    // 0x1840
    char _unk0x1841[0x1517];
    unsigned char n2D58;                    // 0x2D58
};

void sub_000000014033AB80(void*);   // 0x000000014033AB80
// iblis: differs a destructor, called for a part of the object
void sub_0000000141093160(void*);   // 0x0000000141093160
void sub_0000000141093180(void*);   // 0x0000000141093180
void sub_00000001410931C0(void*);   // 0x00000001410931C0
void sub_0000000141093240(void*);   // 0x0000000141093240
void sub_0000000141093470(void*);   // 0x0000000141093470
void sub_00000001410934F0(void*);   // 0x00000001410934F0
void sub_0000000141093510(void*);   // 0x0000000141093510
void sub_0000000141093530(void*);   // 0x0000000141093530
void sub_0000000141093550(void*);   // 0x0000000141093550
void sub_0000000141093670(void*);   // 0x0000000141093670
void sub_0000000141093770(void*);   // 0x0000000141093770
void sub_0000000141093ED0(void*);   // 0x0000000141093ED0

// 0x0000000141093F90
void sub_0000000141093F90(Object_141093F90* pArg1)
{
    sub_0000000141093670(&pArg1->n2D58);
    sub_00000001410931C0(&pArg1->n1840);
    sub_0000000141093770(&pArg1->n1828);
    sub_0000000141093770(&pArg1->n1810);
    sub_0000000141093160(&pArg1->n17F0);
    sub_0000000141093180(&pArg1->n17D0);
    sub_0000000141093530(&pArg1->n17B0);
    sub_0000000141093470(&pArg1->n17A0);
    sub_000000014033AB80(&pArg1->n1798);
    sub_0000000141093510(&pArg1->n1778);
    sub_00000001410934F0(&pArg1->n1758);
    sub_0000000141093550(&pArg1->n1738);
    sub_0000000141093240(&pArg1->nA0);
    sub_0000000141093ED0(pArg1);
}
