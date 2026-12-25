// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E88DC0;
struct Bits16_2_1 { unsigned short : 2; unsigned short b : 1; };
struct Object_142E88DC0
{
    char _unk0x00[0x28];
    unsigned short n28;                 // 0x28
};


// 0x0000000142E88DC0
void sub_0000000142E88DC0(Object_142E88DC0* pArg1)
{
    ((Bits16_2_1*)&pArg1->n28)->b = 0;
}
