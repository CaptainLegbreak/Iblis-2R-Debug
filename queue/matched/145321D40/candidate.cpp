// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145321D40;
struct Object_145321D40_1;
struct Object_145321D40
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3F];
    void* p40;                          // 0x40
};
struct Object_145321D40_1
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};

void sub_0000000145566EA0(void*, void*);   // 0x0000000145566EA0

// 0x0000000145321D40
void* sub_0000000145321D40(Object_145321D40_1* pArg1, Object_145321D40* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000145566EA0(pLocal1, &pArg2->n00);
    pArg1->p40 = pArg2->p40;
    return pArg1;
}
