// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E15A10_2;
struct Object_143D164D0;
struct Object_143D164D0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};

bool sub_0000000143E15A10(Object_143E15A10_2*, void*);   // 0x0000000143E15A10

// 0x0000000143D164D0
unsigned char sub_0000000143D164D0(Object_143D164D0* pArg1, void* pArg2)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = &pArg1->n18;
    nLocal1 = (unsigned char)sub_0000000143E15A10((Object_143E15A10_2*)pLocal2, pArg2);
    return (unsigned char)nLocal1;
}
