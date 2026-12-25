// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D502D0;
struct Object_142D502D0
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                  // 0x60
};

void sub_00000001410668D0(void*);   // 0x00000001410668D0

// 0x0000000142D502D0
void sub_0000000142D502D0(Object_142D502D0* pArg1)
{
    sub_00000001410668D0(&pArg1->n60);
    sub_00000001410668D0(&pArg1->n58);
    sub_00000001410668D0(&pArg1->n50);
    sub_00000001410668D0(&pArg1->n48);
    sub_00000001410668D0(&pArg1->n40);
    sub_00000001410668D0(&pArg1->n38);
    sub_00000001410668D0(&pArg1->n30);
    sub_00000001410668D0(&pArg1->n28);
}
