// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412D2580;
struct Object_1412D2580_1;
struct Object_1412D2580_2;
struct Object_1412D2580_2
{
    char _unk0x00[0xC];
};
struct Object_1412D2580_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    Object_1412D2580_2 t08;                 // 0x08
    int n14;                                // 0x14
    int n18;                                // 0x18
};
struct Object_1412D2580
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    Object_1412D2580_2 t08;                 // 0x08
    int n14;                                // 0x14
    int n18;                                // 0x18
};

void* sub_00000001412CFCB0(void*, void*);   // 0x00000001412CFCB0

// 0x00000001412D2580
void* sub_00000001412D2580(Object_1412D2580* pArg1, Object_1412D2580_1* pArg2)
{
    sub_00000001412CFCB0(&pArg1->n00, &pArg2->n00);
    pArg1->t08 = pArg2->t08;
    pArg1->n14 = pArg2->n14;
    pArg1->n18 = pArg2->n18;
    return pArg1;
}
