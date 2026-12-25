// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E88D20;
struct Bits16_0_1 { unsigned short b : 1; };
struct Object_142E88D20
{
    char _unk0x00[0x1C];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0xB];
    unsigned short n28;                 // 0x28
};


// 0x0000000142E88D20
void sub_0000000142E88D20(Object_142E88D20* pArg1)
{
    ((Bits16_0_1*)&pArg1->n28)->b = (unsigned short)pArg1->n1C;
}
