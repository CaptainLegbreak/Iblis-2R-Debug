// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BA2CC0;
struct Object_140BA2CC0_1;
struct Object_140BA2CC0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    void* p18;                          // 0x18
};
struct Object_140BA2CC0_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

void sub_0000000140BA27F0(void*, void*);   // 0x0000000140BA27F0

// 0x0000000140BA2CC0
void* sub_0000000140BA2CC0(Object_140BA2CC0_1* pArg1, Object_140BA2CC0* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000140BA27F0(pLocal1, &pArg2->n00);
    pArg1->p18 = pArg2->p18;
    return pArg1;
}
