// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14144E290;
struct Object_14144E290
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x83];
    float f84;                          // 0x84
    float f88;                          // 0x88
};

float sub_0000000141061040(void*);   // 0x0000000141061040

// 0x000000014144E290
void* sub_000000014144E290(Object_14144E290* pArg1)
{
    sub_0000000141061040(&pArg1->n00);
    pArg1->f84 = 0.25f;
    pArg1->f88 = 0.25f;
    return pArg1;
}
