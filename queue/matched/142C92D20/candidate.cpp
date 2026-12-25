// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C92D20;
struct Object_142C92D20_1;
struct Object_142C92D20_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xB7];
    unsigned char n170;                     // 0x170
    char _unk0x171[0xB7];
    float f228;                             // 0x228
    float f22C;                             // 0x22C
    float f230;                             // 0x230
    float f234;                             // 0x234
    float f238;                             // 0x238
    float f23C;                             // 0x23C
    float f240;                             // 0x240
    int n244;                               // 0x244
    unsigned char n248;                     // 0x248
    unsigned char n249;                     // 0x249
    unsigned char n24A;                     // 0x24A
    unsigned char n24B;                     // 0x24B
    unsigned char n24C;                     // 0x24C
};
struct Object_142C92D20
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xB7];
    unsigned char n170;                     // 0x170
    char _unk0x171[0xB7];
    float f228;                             // 0x228
    float f22C;                             // 0x22C
    float f230;                             // 0x230
    float f234;                             // 0x234
    float f238;                             // 0x238
    float f23C;                             // 0x23C
    float f240;                             // 0x240
    int n244;                               // 0x244
    unsigned char n248;                     // 0x248
    unsigned char n249;                     // 0x249
    unsigned char n24A;                     // 0x24A
    unsigned char n24B;                     // 0x24B
    unsigned char n24C;                     // 0x24C
};

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0

// 0x0000000142C92D20
void* sub_0000000142C92D20(Object_142C92D20* pArg1, Object_142C92D20_1* pArg2)
{
    Object_142C92D20* pLocal1 = pArg1;
    sub_000000014052EDD0(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->nB8;
    sub_000000014052EDD0(pLocal2, &pArg2->nB8);
    void* pLocal3 = &pArg1->n170;
    sub_000000014052EDD0(pLocal3, &pArg2->n170);
    pArg1->f228 = pArg2->f228;
    pArg1->f22C = pArg2->f22C;
    pArg1->f230 = pArg2->f230;
    pArg1->f234 = pArg2->f234;
    pArg1->f238 = pArg2->f238;
    pArg1->f23C = pArg2->f23C;
    pArg1->f240 = pArg2->f240;
    pArg1->n244 = pArg2->n244;
    pArg1->n248 = pArg2->n248;
    pArg1->n249 = pArg2->n249;
    pArg1->n24A = pArg2->n24A;
    pArg1->n24B = pArg2->n24B;
    pArg1->n24C = pArg2->n24C;
    return pArg1;
}
