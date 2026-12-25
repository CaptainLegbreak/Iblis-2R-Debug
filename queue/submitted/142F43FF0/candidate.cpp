// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F43FF0;
struct Object_142F43FF0_1;
struct Object_142F43FF0_2;
struct Object_142F43FF0_3;
struct Object_142F43FF0
{
    float f00;                          // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_142F43FF0_1
{
    float f00;                          // 0x00
};
struct Object_142F43FF0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};
struct Object_142F43FF0_3
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001403EB940(void*);   // 0x00000001403EB940
void* sub_000000014060B120(void*);   // 0x000000014060B120

// 0x0000000142F43FF0
void* sub_0000000142F43FF0(Object_142F43FF0* pArg1, Object_142F43FF0_2* pArg2)
{
    pArg1->f00 = ((Object_142F43FF0_1*)sub_000000014060B120(&pArg2->n00))->f00;
    pArg1->n04 = ((Object_142F43FF0_3*)sub_00000001403EB940(&pArg2->n04))->n00;
    return pArg1;
}
