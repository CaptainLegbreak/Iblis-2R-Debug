// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451534C0;
struct Object_1451534C0_1;
struct Object_1451534C0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};
struct Object_1451534C0_1
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000149392830[];   // 0x0000000149392830
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000140CBA790(void*);   // 0x0000000140CBA790
void* sub_0000000144FF1D10(void*);   // 0x0000000144FF1D10
void sub_0000000145157140(void*, void*, unsigned char);   // 0x0000000145157140

// 0x00000001451534C0
void* sub_00000001451534C0(Object_1451534C0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149392830;
    void* pLocal1 = sub_0000000140335550((void*)32, &pArg1->n10);
    unsigned char nLocal2 = ((Object_1451534C0_1*)sub_0000000140CBA790(pArg3))->n00;
    void* pLocal3 = sub_0000000144FF1D10(pArg2);
    sub_0000000145157140(pLocal1, pLocal3, nLocal2);
    return pArg1;
}
