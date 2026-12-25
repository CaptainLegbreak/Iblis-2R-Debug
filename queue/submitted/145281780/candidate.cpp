// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145281780;
struct Object_145281780
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    int n60;                                // 0x60
    unsigned char n64;                      // 0x64
    unsigned char n65;                      // 0x65
    char _unk0x66[0x2];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x37];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0xFF];
    unsigned char n1A0;                     // 0x1A0
};

extern char g_00000001493B7E88[];   // 0x00000001493B7E88
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001452806B0(void*);   // 0x00000001452806B0
void* sub_00000001452814E0(void*);   // 0x00000001452814E0
void* sub_0000000145281610(void*);   // 0x0000000145281610
void* sub_0000000145281700(void*);   // 0x0000000145281700

// 0x0000000145281780
void* sub_0000000145281780(Object_145281780* pArg1)
{
    sub_00000001452814E0(pArg1);
    pArg1->p00 = g_00000001493B7E88;
    pArg1->p08 = nullptr;
    InlineString16(&pArg1->n10);
    InlineString16(&pArg1->n38);
    pArg1->n60 = 0;
    pArg1->n64 = 0;
    pArg1->n65 = 0;
    sub_00000001452806B0(&pArg1->n68);
    sub_0000000145281700(&pArg1->nA0);
    sub_0000000145281610(&pArg1->n1A0);
    return pArg1;
}
