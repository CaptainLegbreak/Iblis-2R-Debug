// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145793CF0;
struct Object_145793CF0_1;
struct Object_145793CF0
{
    unsigned long long n00;             // 0x00
};
struct Object_145793CF0_1
{
    unsigned long long n00;             // 0x00
};


// 0x0000000145793CF0
unsigned long long sub_0000000145793CF0(Object_145793CF0_1* pArg1, Object_145793CF0* pArg2)
{
    return pArg1->n00 < pArg2->n00 ? pArg2->n00 - pArg1->n00 : pArg1->n00 - pArg2->n00;
}
