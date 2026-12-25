// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A464F0;
struct Object_145A464F0_1;
struct Object_145A464F0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_145A464F0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
};

bool sub_0000000145A4CD00(void*, void*);   // 0x0000000145A4CD00

// 0x0000000145A464F0
unsigned char sub_0000000145A464F0(Object_145A464F0* pArg1, Object_145A464F0_1* pArg2)
{
    if (pArg1->n18)
    {
        return (unsigned char)pArg2->n18;
    }
    void* pLocal1 = pArg1;
    return (unsigned char)sub_0000000145A4CD00(pLocal1, &pArg2->n00);
}
