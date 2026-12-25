// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145212900;
struct Object_145212900_1;
struct Object_145212900_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x27];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x27];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x27];
    unsigned char nF8;                      // 0xF8
};
struct Object_145212900
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x27];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x27];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x27];
    unsigned char nF8;                      // 0xF8
};

void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_0000000145212A80(void*, void*);   // 0x0000000145212A80

// 0x0000000145212900
void* sub_0000000145212900(Object_145212900* pArg1, Object_145212900_1* pArg2)
{
    sub_0000000145212A80(pArg1, pArg2);
    pArg1->p08 = pArg2->p08;
    pArg1->p10 = pArg2->p10;
    pArg1->p18 = pArg2->p18;
    pArg1->p20 = pArg2->p20;
    pArg1->n28 = pArg2->n28;
    String_000000014005D040(&pArg1->n30, &pArg2->n30);
    String_000000014005D040(&pArg1->n58, &pArg2->n58);
    String_000000014005D040(&pArg1->n80, &pArg2->n80);
    String_000000014005D040(&pArg1->nA8, &pArg2->nA8);
    String_000000014005D040(&pArg1->nD0, &pArg2->nD0);
    String_000000014005D040(&pArg1->nF8, &pArg2->nF8);
    return pArg1;
}
