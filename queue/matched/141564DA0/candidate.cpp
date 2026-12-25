// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141564DA0;
struct Object_141564DA0_1;
struct Object_141564DA0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    int n10;                            // 0x10
};
struct Object_141564DA0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    int n10;                            // 0x10
};

void* sub_0000000140531230(void*, void*);   // 0x0000000140531230

// 0x0000000141564DA0
void* sub_0000000141564DA0(Object_141564DA0* pArg1, Object_141564DA0_1* pArg2)
{
    sub_0000000140531230(&pArg1->n00, &pArg2->n00);
    pArg1->n10 = pArg2->n10;
    return pArg1;
}
