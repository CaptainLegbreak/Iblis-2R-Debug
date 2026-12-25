// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145301EF0;
struct Object_145301EF0_1;
struct Object_145301EF0
{
    unsigned short n00;                 // 0x00
};
struct Object_145301EF0_1
{
    unsigned char n00;                  // 0x00
};


// 0x0000000145301EF0
void sub_0000000145301EF0(void* pArg1, void* pArg2, Object_145301EF0* pArg3)
{
    pArg3->n00 = (unsigned short)((unsigned char*)pArg2)[0];
    unsigned long long nLocal1 = 1;
    for (; nLocal1 < 2; ++nLocal1)
    {
        pArg3->n00 <<= 8;
        pArg3->n00 |= ((Object_145301EF0_1*)((char*)pArg2 + nLocal1))->n00;
    }
}
