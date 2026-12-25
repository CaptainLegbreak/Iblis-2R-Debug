// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B63A10;
struct Object_142B63A10
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
};

void sub_0000000142B65FA0(void*);   // 0x0000000142B65FA0

// 0x0000000142B63A10
void sub_0000000142B63A10(Object_142B63A10* pArg1, unsigned char nArg2)
{
    if (nArg2 && !pArg1->n68)
    {
        sub_0000000142B65FA0(pArg1);
    }
    pArg1->n68 = nArg2;
}
