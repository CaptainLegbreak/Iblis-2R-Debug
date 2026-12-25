// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14315F970;
struct Object_14315F970_1;
struct Object_14315F970
{
    int n00;                            // 0x00
};
struct Object_14315F970_1
{
    int n00;                            // 0x00
};

void sub_0000000143145E70(void*);   // 0x0000000143145E70

// 0x000000014315F970
unsigned char sub_000000014315F970(Object_14315F970_1* pArg1, Object_14315F970* pArg2)
{
    bool nLocal1 = pArg2->n00 == pArg1->n00;
    sub_0000000143145E70(pArg2);
    return (unsigned char)nLocal1;
}
