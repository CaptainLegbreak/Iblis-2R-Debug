// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D67BD0;
struct Object_142D67BD0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                  // 0x38
};

void sub_0000000142D67110(void*);   // 0x0000000142D67110

// 0x0000000142D67BD0
void* sub_0000000142D67BD0(Object_142D67BD0* pArg1)
{
    pArg1->n00 = 0;
    sub_0000000142D67110(&pArg1->n08);
    sub_0000000142D67110(&pArg1->n38);
    return pArg1;
}
