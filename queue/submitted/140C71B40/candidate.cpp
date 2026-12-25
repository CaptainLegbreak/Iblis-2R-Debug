// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C71B40;
struct Object_140C71B40_1;
struct Object_140C71B40_2;
struct Object_140C71B40_3;
struct Object_140C71B40
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140C71B40_1
{
    int n00;                            // 0x00
};
struct Object_140C71B40_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};
struct Object_140C71B40_3
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140485570(void*);   // 0x0000000140485570
void* sub_00000001404D39D0(void*);   // 0x00000001404D39D0

// 0x0000000140C71B40
void* sub_0000000140C71B40(Object_140C71B40* pArg1, Object_140C71B40_2* pArg2)
{
    pArg1->n00 = ((Object_140C71B40_1*)sub_0000000140485570(&pArg2->n00))->n00;
    pArg1->n04 = ((Object_140C71B40_3*)sub_00000001404D39D0(&pArg2->n04))->n00;
    return pArg1;
}
