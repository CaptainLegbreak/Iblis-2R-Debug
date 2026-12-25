// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DDCF80;
struct Bits8_0_1 { unsigned char b : 1; };
struct Bits8_1_1 { unsigned char : 1; unsigned char b : 1; };
struct Bits8_2_1 { unsigned char : 2; unsigned char b : 1; };
struct Bits8_3_1 { unsigned char : 3; unsigned char b : 1; };
struct Bits8_4_1 { unsigned char : 4; unsigned char b : 1; };
struct Bits8_5_1 { unsigned char : 5; unsigned char b : 1; };
struct Bits8_6_1 { unsigned char : 6; unsigned char b : 1; };
struct Bits8_7_1 { unsigned char : 7; unsigned char b : 1; };
struct Object_142DDCF80
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};


// 0x0000000142DDCF80
void* sub_0000000142DDCF80(Object_142DDCF80* pArg1)
{
    ((Bits8_0_1*)&pArg1->n00)->b = 0;
    ((Bits8_1_1*)&pArg1->n00)->b = 0;
    ((Bits8_2_1*)&pArg1->n00)->b = 0;
    ((Bits8_3_1*)&pArg1->n00)->b = 0;
    ((Bits8_4_1*)&pArg1->n00)->b = 0;
    ((Bits8_5_1*)&pArg1->n00)->b = 0;
    ((Bits8_6_1*)&pArg1->n00)->b = 0;
    ((Bits8_7_1*)&pArg1->n00)->b = 0;
    ((Bits8_0_1*)&pArg1->n01)->b = 0;
    ((Bits8_1_1*)&pArg1->n01)->b = 0;
    return pArg1;
}
