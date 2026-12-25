// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DDD4C0;
struct Object_142DDD4C0_1;
struct Object_142DDD4C0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
};
struct Object_142DDD4C0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
};

void sub_0000000141C60180(void*, void*);   // 0x0000000141C60180
void sub_0000000142932A10(void*, void*);   // 0x0000000142932A10

// 0x0000000142DDD4C0
void* sub_0000000142DDD4C0(Object_142DDD4C0_1* pArg1, Object_142DDD4C0* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000141C60180(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n08;
    sub_0000000142932A10(pLocal2, &pArg2->n08);
    void* pLocal3 = &pArg1->n18;
    sub_0000000142932A10(pLocal3, &pArg2->n18);
    return pArg1;
}
