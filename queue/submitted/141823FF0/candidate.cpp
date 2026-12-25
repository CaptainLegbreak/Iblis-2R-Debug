// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141823FF0;
struct Object_141823FF0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};

void* sub_000000014046CCD0(void*);   // 0x000000014046CCD0

// 0x0000000141823FF0
void* sub_0000000141823FF0(Object_141823FF0* pArg1)
{
    sub_000000014046CCD0(&pArg1->n08);
    pArg1->p00 = 0;
    pArg1->p10 = 0;
    pArg1->p18 = 0;
    pArg1->p28 = 0;
    pArg1->p20 = 0;
    return pArg1;
}
