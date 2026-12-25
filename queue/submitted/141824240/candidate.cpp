// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141824240;
struct Object_141824240
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
};

void* sub_000000014046CCD0(void*);   // 0x000000014046CCD0

// 0x0000000141824240
void* sub_0000000141824240(Object_141824240* pArg1)
{
    sub_000000014046CCD0(&pArg1->n08);
    pArg1->p00 = 0;
    pArg1->n10 = 0;
    return pArg1;
}
