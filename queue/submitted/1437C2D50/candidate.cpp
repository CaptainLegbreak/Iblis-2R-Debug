// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437C2D50;
struct Bits8_0_1 { unsigned char b : 1; };
struct Bits8_1_1 { unsigned char : 1; unsigned char b : 1; };
struct Object_1437C2D50
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};


// 0x00000001437C2D50
void sub_00000001437C2D50(Object_1437C2D50* pArg1)
{
    ((Bits8_0_1*)&pArg1->n04)->b = 0;
    ((Bits8_1_1*)&pArg1->n04)->b = 0;
}
