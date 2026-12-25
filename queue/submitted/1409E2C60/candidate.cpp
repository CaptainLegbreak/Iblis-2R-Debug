// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409E2C60;
struct Object_1409E2C60_1;
struct Object_1409E2C60_2;
struct Object_1409E2C60
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    int n04;                            // 0x04
};
struct Object_1409E2C60_1
{
    unsigned short n00;                 // 0x00
};
struct Object_1409E2C60_2
{
    int n00;                            // 0x00
};

void* sub_00000001405038E0(void*);   // 0x00000001405038E0
void* sub_00000001406ADEC0(void*);   // 0x00000001406ADEC0

// 0x00000001409E2C60
void* sub_00000001409E2C60(Object_1409E2C60* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = ((Object_1409E2C60_1*)sub_00000001406ADEC0(pArg2))->n00;
    pArg1->n04 = ((Object_1409E2C60_2*)sub_00000001405038E0(pArg3))->n00;
    return pArg1;
}
