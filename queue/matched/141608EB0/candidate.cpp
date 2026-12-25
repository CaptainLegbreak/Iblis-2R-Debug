// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141608DB0;
struct Object_141608EB0;
struct Object_141608EB0
{
    char _unk0x00[0xC22];
    unsigned char nC22;                 // 0xC22
};

void sub_0000000141608370(void*);   // 0x0000000141608370
void sub_0000000141608DB0(Object_141608DB0*);   // 0x0000000141608DB0
void sub_000000014371AD30(unsigned char);   // 0x000000014371AD30
void sub_000000014371B020();   // 0x000000014371B020

// 0x0000000141608EB0
void sub_0000000141608EB0(Object_141608EB0* pArg1)
{
    sub_0000000141608370(pArg1);
    sub_0000000141608DB0((Object_141608DB0*)pArg1);
    sub_000000014371AD30(1);
    sub_000000014371B020();
    pArg1->nC22 = 1;
}
