// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B3F270;
struct Object_142B3F270
{
    char _unk0x00[0x9D0];
    unsigned char n9D0;                 // 0x9D0
    char _unk0x9D1[0x27];
    unsigned char n9F8;                 // 0x9F8
};

float sub_000000014110BC90(void*);   // 0x000000014110BC90
void sub_0000000142B3E5B0(void*);   // 0x0000000142B3E5B0
void sub_0000000142B3E5D0(void*);   // 0x0000000142B3E5D0

// 0x0000000142B3F270
void sub_0000000142B3F270(Object_142B3F270* pArg1)
{
    sub_0000000142B3E5D0(&pArg1->n9F8);
    sub_0000000142B3E5B0(&pArg1->n9D0);
    sub_000000014110BC90(pArg1);
}
