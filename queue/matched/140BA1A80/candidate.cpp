// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BA1A80;
struct Object_140BA1A80
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    void* p10;                          // 0x10
};

void* sub_0000000140BA12D0(void*);   // 0x0000000140BA12D0
void sub_0000000140BA1B00(void*);   // 0x0000000140BA1B00
void sub_0000000140BA69F0(void*, void*);   // 0x0000000140BA69F0
void* sub_0000000140BA6AF0(void*);   // 0x0000000140BA6AF0

// 0x0000000140BA1A80
void* sub_0000000140BA1A80(Object_140BA1A80* pArg1, void* pArg2)
{
    sub_0000000140BA1B00(&pArg1->n00);
    pArg1->p10 = (void*)0xFFFFFFFFFFFFFFFFULL;
    sub_0000000140BA69F0(pArg1, sub_0000000140BA6AF0(sub_0000000140BA12D0(pArg2)));
    return pArg1;
}
