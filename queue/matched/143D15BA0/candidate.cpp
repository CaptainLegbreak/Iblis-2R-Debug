// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E15970;
struct Object_143D15BA0;
struct Object_143D15BA0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};

bool sub_0000000143E15970(Object_143E15970*);   // 0x0000000143E15970

// 0x0000000143D15BA0
unsigned char sub_0000000143D15BA0(Object_143D15BA0* pArg1)
{
    unsigned char nLocal1 = 0;
    nLocal1 = (unsigned char)(nLocal1 | sub_0000000143E15970((Object_143E15970*)(&pArg1->n18)));
    return (unsigned char)nLocal1;
}
