// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431AB230;
struct Bits16_4_1 { unsigned short : 4; unsigned short b : 1; };
struct Object_1431AB230
{
    char _unk0x00[0x1E];
    unsigned short n1E;                 // 0x1E
};


// 0x00000001431AB230
unsigned short sub_00000001431AB230(void* pArg1, Object_1431AB230* pArg2)
{
    return ((Bits16_4_1*)&pArg2->n1E)->b;
}
