// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437C2CE0;
struct Bits8_0_1 { unsigned char b : 1; };
struct Bits8_1_1 { unsigned char : 1; unsigned char b : 1; };
struct Object_1437C2CE0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};


// 0x00000001437C2CE0
void sub_00000001437C2CE0(Object_1437C2CE0* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    pArg1->n00 = nArg2;
    ((Bits8_1_1*)&pArg1->n01)->b = nArg3;
    ((Bits8_0_1*)&pArg1->n01)->b = 1;
}
