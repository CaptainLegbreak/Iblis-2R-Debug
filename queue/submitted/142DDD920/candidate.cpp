// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DDD920;
struct Object_142DDD920
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17F];
    unsigned char n188;                 // 0x188
};

void sub_0000000142DDBDE0(void*);   // 0x0000000142DDBDE0
void sub_0000000142DDBE50(void*);   // 0x0000000142DDBE50

// 0x0000000142DDD920
void* sub_0000000142DDD920(Object_142DDD920* pArg1)
{
    pArg1->n00 = 0;
    sub_0000000142DDBDE0(&pArg1->n08);
    sub_0000000142DDBE50(&pArg1->n188);
    return pArg1;
}
