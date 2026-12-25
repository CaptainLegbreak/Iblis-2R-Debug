// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143171800;
struct Object_1431A6380;
struct Bits8_0_1 { unsigned char b : 1; };
struct Bits8_1_1 { unsigned char : 1; unsigned char b : 1; };
struct Bits8_2_1 { unsigned char : 2; unsigned char b : 1; };
struct Bits8_3_1 { unsigned char : 3; unsigned char b : 1; };
struct Bits8_4_1 { unsigned char : 4; unsigned char b : 1; };
struct Bits8_5_1 { unsigned char : 5; unsigned char b : 1; };
struct Bits8_6_1 { unsigned char : 6; unsigned char b : 1; };
struct Bits8_7_1 { unsigned char : 7; unsigned char b : 1; };
struct Object_1431A6380
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
};

bool sub_0000000143171800(Object_143171800*, unsigned char);   // 0x0000000143171800
bool sub_00000001431A74B0(void*, unsigned short);   // 0x00000001431A74B0

// 0x00000001431A6380
void sub_00000001431A6380(Object_1431A6380* pArg1, void* pArg2)
{
    ((Bits8_0_1*)&pArg1->n10)->b = 0;
    ((Bits8_2_1*)&pArg1->n10)->b = 1;
    unsigned char nLocal1 = (unsigned char)sub_0000000143171800((Object_143171800*)pArg1, 2);
    ((Bits8_3_1*)&pArg1->n10)->b = nLocal1;
    unsigned char nLocal2 = (unsigned char)sub_0000000143171800((Object_143171800*)pArg1, 4);
    ((Bits8_4_1*)&pArg1->n10)->b = nLocal2;
    unsigned char nLocal3 = (unsigned char)sub_0000000143171800((Object_143171800*)pArg1, 1);
    ((Bits8_5_1*)&pArg1->n10)->b = nLocal3;
    ((Bits8_6_1*)&pArg1->n10)->b = 0;
    unsigned char nLocal4 = (unsigned char)sub_00000001431A74B0(pArg1, 1);
    ((Bits8_7_1*)&pArg1->n10)->b = nLocal4;
    ((Bits8_0_1*)&pArg1->n11)->b = 1;
    ((Bits8_1_1*)&pArg1->n11)->b = 1;
}
