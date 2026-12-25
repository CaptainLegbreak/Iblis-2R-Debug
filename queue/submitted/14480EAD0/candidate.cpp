// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14480EAD0;
struct Object_14480EAD0
{
    char _unk0x00[0x1A8];
    unsigned char n1A8;                 // 0x1A8
};

void sub_000000014480E010(void*);   // 0x000000014480E010
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144CCA400(int);   // 0x0000000144CCA400
void sub_0000000144CCA560(int);   // 0x0000000144CCA560

// 0x000000014480EAD0
void sub_000000014480EAD0(Object_14480EAD0* pArg1)
{
    sub_0000000144CCA400(sub_0000000144A13080(pArg1));
    sub_0000000144CCA560(sub_0000000144A13080(pArg1));
    sub_000000014480E010(&pArg1->n1A8);
}
