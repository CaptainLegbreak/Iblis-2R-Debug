// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DF4E80;
struct Object_142DF4E80
{
    char _unk0x00[0x340];
    unsigned char n340;                 // 0x340
    unsigned char n341;                 // 0x341
};

void sub_0000000142DF4420(void*, void*);   // 0x0000000142DF4420

// 0x0000000142DF4E80
void sub_0000000142DF4E80(Object_142DF4E80* pArg1, void* pArg2)
{
    sub_0000000142DF4420(pArg1, pArg2);
    pArg1->n340 = 0;
    pArg1->n341 = 0;
}
