// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E88D60;
struct Bits16_1_1 { unsigned short : 1; unsigned short b : 1; };
struct Bits16_2_1 { unsigned short : 2; unsigned short b : 1; };
struct Object_142E88D60
{
    char _unk0x00[0x28];
    unsigned short n28;                 // 0x28
};


// 0x0000000142E88D60
void sub_0000000142E88D60(Object_142E88D60* pArg1, unsigned char nArg2)
{
    ((Bits16_2_1*)&pArg1->n28)->b = 1;
    ((Bits16_1_1*)&pArg1->n28)->b = (unsigned short)nArg2;
}
