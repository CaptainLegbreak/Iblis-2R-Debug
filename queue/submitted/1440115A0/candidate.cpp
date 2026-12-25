// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1440115A0;
struct Object_1440115A0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x57];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x57];
    unsigned char n108;                 // 0x108
    char _unk0x109[0x57];
    unsigned char n160;                 // 0x160
};

void sub_0000000144011530(void*);   // 0x0000000144011530

// 0x00000001440115A0
void* sub_00000001440115A0(Object_1440115A0* pArg1)
{
    sub_0000000144011530(&pArg1->n00);
    sub_0000000144011530(&pArg1->n58);
    sub_0000000144011530(&pArg1->nB0);
    sub_0000000144011530(&pArg1->n108);
    sub_0000000144011530(&pArg1->n160);
    return pArg1;
}
