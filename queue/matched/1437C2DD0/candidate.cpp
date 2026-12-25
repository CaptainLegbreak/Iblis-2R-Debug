// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437C2DD0;
struct Bits8_0_1 { unsigned char b : 1; };
struct Bits8_1_1 { unsigned char : 1; unsigned char b : 1; };
struct Object_1437C2DD0
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};


// 0x00000001437C2DD0
void sub_00000001437C2DD0(Object_1437C2DD0* pArg1)
{
    ((Bits8_0_1*)&pArg1->n01)->b = 0;
    ((Bits8_1_1*)&pArg1->n01)->b = 0;
}
