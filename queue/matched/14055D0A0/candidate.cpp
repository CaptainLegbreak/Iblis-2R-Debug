// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14055D0A0;
struct Object_14055D0A0_1;
struct Object_14055D0A0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_14055D0A0_1
{
    unsigned char n00;                  // 0x00
};

void* sub_000000014055D2E0(void*);   // 0x000000014055D2E0

// 0x000000014055D0A0
void* sub_000000014055D0A0(Object_14055D0A0* pArg1, unsigned char nArg2, Object_14055D0A0_1* pArg3)
{
    pArg1->n00 = pArg3->n00;
    sub_000000014055D2E0(&pArg1->n08);
    return pArg1;
}
