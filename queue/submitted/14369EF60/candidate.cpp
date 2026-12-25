// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14369EF60;
struct Object_14369EF60_1;
struct Object_14369EF60
{
    unsigned char n00;                  // 0x00
};
struct Object_14369EF60_1
{
    unsigned long long n00;             // 0x00
};


// 0x000000014369EF60
unsigned char sub_000000014369EF60(int nArg1, void* pArg2)
{
    Object_14369EF60_1* pLocal1 = (Object_14369EF60_1*)pArg2;
    unsigned char nLocal2 = *(unsigned char*)&nArg1;
    ((Object_14369EF60*)pLocal1->n00)->n00 = nLocal2;
    ++pLocal1->n00;
    return (unsigned char)nLocal2;
}
