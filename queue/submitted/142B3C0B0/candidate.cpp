// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B3C0B0;
struct Object_142B3C0B0_1;
struct Object_142B3C0B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_142B3C0B0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void sub_0000000141528EE0(void*, void*);   // 0x0000000141528EE0

// 0x0000000142B3C0B0
void* sub_0000000142B3C0B0(Object_142B3C0B0_1* pArg1, Object_142B3C0B0* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000141528EE0(pLocal1, &pArg2->n00);
    pArg1->n08 = pArg2->n08;
    return pArg1;
}
