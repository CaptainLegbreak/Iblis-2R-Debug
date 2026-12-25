// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431DAAC0;
struct Object_1431DA380;
struct Bits8_0_1 { unsigned char b : 1; };
struct Bits8_1_1 { unsigned char : 1; unsigned char b : 1; };
struct Bits8_2_1 { unsigned char : 2; unsigned char b : 1; };
struct Bits8_3_1 { unsigned char : 3; unsigned char b : 1; };
struct Bits8_4_1 { unsigned char : 4; unsigned char b : 1; };
struct Bits8_5_1 { unsigned char : 5; unsigned char b : 1; };
struct Bits8_6_1 { unsigned char : 6; unsigned char b : 1; };
struct Bits8_7_1 { unsigned char : 7; unsigned char b : 1; };
struct Object_1431DA380
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
};

bool sub_00000001431DAAC0(Object_1431DAAC0*, unsigned char);   // 0x00000001431DAAC0

// 0x00000001431DA380
void sub_00000001431DA380(Object_1431DA380* pArg1, void* pArg2)
{
    ((Bits8_0_1*)&pArg1->n10)->b = 0;
    unsigned char nLocal1 = (unsigned char)sub_00000001431DAAC0((Object_1431DAAC0*)pArg1, 1);
    ((Bits8_2_1*)&pArg1->n10)->b = nLocal1;
    ((Bits8_3_1*)&pArg1->n10)->b = 0;
    ((Bits8_4_1*)&pArg1->n10)->b = 0;
    ((Bits8_5_1*)&pArg1->n10)->b = 0;
    ((Bits8_6_1*)&pArg1->n10)->b = 0;
    ((Bits8_7_1*)&pArg1->n10)->b = 0;
    ((Bits8_0_1*)&pArg1->n11)->b = 0;
    ((Bits8_1_1*)&pArg1->n11)->b = 0;
}
