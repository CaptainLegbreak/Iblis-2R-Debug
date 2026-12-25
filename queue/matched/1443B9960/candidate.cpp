// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_1443B9960 Object_1443B9960;
struct Object_1443B9960
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x6];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
};

// 0x00000001443B9960
unsigned char sub_00000001443B9960(Object_1443B9960* pArg1, int nArg2)
{
    return (unsigned char)(pArg1->n00 < 3 ? (&pArg1[nArg2] + 1)->n08 : pArg1->n01);
}
