// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E88CE0;
struct Bits16_0_1 { unsigned short b : 1; };
struct Object_142E88CE0
{
    char _unk0x00[0x28];
    unsigned short n28;                 // 0x28
};


// 0x0000000142E88CE0
void sub_0000000142E88CE0(Object_142E88CE0* pArg1, unsigned char nArg2)
{
    ((Bits16_0_1*)&pArg1->n28)->b = (unsigned short)nArg2;
}
