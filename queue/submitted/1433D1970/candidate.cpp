// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433D1970;
struct Object_1433D1970_1;
struct Object_1433D1970
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_1433D1970_1
{
    char _unk0x00[0x102];
    unsigned char a102[1];
};

bool sub_00000001433CBC20(void*, unsigned char);   // 0x00000001433CBC20
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_00000001433CBC60(void*, unsigned char);   // 0x00000001433CBC60
bool sub_00000001433CC140(void*, unsigned char);   // 0x00000001433CC140
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_00000001433CC5C0(void*, unsigned char);   // 0x00000001433CC5C0

// 0x00000001433D1970
unsigned char sub_00000001433D1970(Object_1433D1970_1* pArg1, Object_1433D1970* pArg2)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CC5C0(pArg1, pArg2->n00));
    nLocal1 = (unsigned char)(nLocal1 & pArg1->a102[pArg2->n00]);
    switch (pArg2->n00)
    {
    case 0:
    {
        nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CBC60(pArg1, pArg2->n01));
        break;
    }
    case 1:
    {
        nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CBC20(pArg1, pArg2->n01));
        break;
    }
    case 2:
    {
        nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CC140(pArg1, pArg2->n01));
    }
    }
    return (unsigned char)nLocal1;
}
