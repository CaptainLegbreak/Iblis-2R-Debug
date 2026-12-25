// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140888CA0;
struct Object_140888CA0_1;
struct Object_140888CA0_2;
struct Object_140888CA0_3;
struct Object_140888CA0
{
    int n00;                            // 0x00
};
struct Object_140888CA0_1
{
    char _unk0x00[0x38];
    Object_140888CA0_2* p38;            // 0x38
    char _unk0x40[0x10];
    Object_140888CA0* p50;              // 0x50
};
struct Object_140888CA0_2
{
    Object_140888CA0_3* p00;            // 0x00
};
struct Object_140888CA0_3
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};


// 0x0000000140888CA0
unsigned long long sub_0000000140888CA0(Object_140888CA0_1* pArg1)
{
    --pArg1->p50->n00;
    unsigned long long nLocal1 = (unsigned long long)(&pArg1->p38->p00->n01);
    pArg1->p38->p00 = (Object_140888CA0_3*)nLocal1;
    return nLocal1;
}
