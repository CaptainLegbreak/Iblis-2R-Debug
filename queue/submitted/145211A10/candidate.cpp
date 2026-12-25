// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145211A10;
struct Object_145211A10
{
    void* p00;                          // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x27];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x27];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x27];
    unsigned char nF8;                  // 0xF8
};

extern char g_00000001493A95F0[];   // 0x00000001493A95F0
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000143D18430(void*);   // 0x0000000143D18430

// 0x0000000145211A10
void* sub_0000000145211A10(Object_145211A10* pArg1)
{
    sub_0000000143D18430(pArg1);
    pArg1->p00 = g_00000001493A95F0;
    InlineString16(&pArg1->n30);
    InlineString16(&pArg1->n58);
    InlineString16(&pArg1->n80);
    InlineString16(&pArg1->nA8);
    InlineString16(&pArg1->nD0);
    InlineString16(&pArg1->nF8);
    return pArg1;
}
