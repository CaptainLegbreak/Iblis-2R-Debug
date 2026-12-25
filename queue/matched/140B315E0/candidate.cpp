// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B315E0;
struct Object_140B315E0_1;
struct Object_140B315E0
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_140B315E0_1
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140503930(void*);   // 0x0000000140503930
void* sub_00000001406ADEC0(void*);   // 0x00000001406ADEC0
void* sub_0000000140B311B0(short*, void*);   // 0x0000000140B311B0

// 0x0000000140B315E0
void* sub_0000000140B315E0(Object_140B315E0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140B311B0((short*)pArg1, sub_00000001406ADEC0(pArg3));
    pArg1->n02 = ((Object_140B315E0_1*)sub_0000000140503930(pArg2))->n00;
    return pArg1;
}
