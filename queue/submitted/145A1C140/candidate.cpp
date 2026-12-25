// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A1DDB0;
struct Object_145A1DDB0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x5F];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x17];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x27];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x17];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x27];
    unsigned char n100;                     // 0x100
};

extern char g_000000014954AFC8[];   // 0x000000014954AFC8
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000143BCD3C0(void*);   // 0x0000000143BCD3C0
void* sub_0000000143C22A80(void*);   // 0x0000000143C22A80
void sub_0000000145A1C5E0(void*, void*);   // 0x0000000145A1C5E0
void* sub_0000000145A1DDB0(Object_145A1DDB0*);   // 0x0000000145A1DDB0

// 0x0000000145A1C140
void* sub_0000000145A1C140(Object_145A1DDB0* pArg1, void* pArg2)
{
    sub_0000000143BCD3C0(pArg1);
    pArg1->p00 = g_000000014954AFC8;
    InlineString16(&pArg1->n08);
    sub_0000000143C22A80(&pArg1->n68);
    sub_0000000143C22A80(&pArg1->n80);
    sub_0000000143C22A80(&pArg1->nA8);
    sub_0000000143C22A80(&pArg1->nC0);
    sub_0000000143C22A80(&pArg1->nD8);
    sub_0000000143C22A80(&pArg1->n100);
    sub_0000000145A1DDB0(pArg1);
    sub_0000000145A1C5E0(pArg1, pArg2);
    return pArg1;
}
