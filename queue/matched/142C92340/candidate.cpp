// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C92340;
struct Object_142C92340_1;
struct Object_142C92340_2;
struct Object_142C92340_2
{
    char _unk0x00[0xC];
};
struct Object_142C92340_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    Object_142C92340_2 t20;                 // 0x20
    char _unk0x2C[0x4];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x1F];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x1F];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x1F];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x1F];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x1F];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x1F];
    unsigned char nF0;                      // 0xF0
};
struct Object_142C92340
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    Object_142C92340_2 t20;                 // 0x20
    char _unk0x2C[0x4];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x1F];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x1F];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x1F];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x1F];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x1F];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x1F];
    unsigned char nF0;                      // 0xF0
};

void* sub_0000000142C8D2E0(void*, void*);   // 0x0000000142C8D2E0
void* sub_0000000142C8D420(void*, void*);   // 0x0000000142C8D420
void* sub_0000000142C8D4C0(void*, void*);   // 0x0000000142C8D4C0
void* sub_0000000142C8D560(void*, void*);   // 0x0000000142C8D560
void* sub_0000000142C8D600(void*, void*);   // 0x0000000142C8D600
void* sub_0000000142C8DD20(void*, void*);   // 0x0000000142C8DD20

// 0x0000000142C92340
void* sub_0000000142C92340(Object_142C92340* pArg1, Object_142C92340_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000142C8DD20(pLocal1, &pArg2->n08);
    pArg1->t20 = pArg2->t20;
    void* pLocal2 = &pArg1->n30;
    sub_0000000142C8D2E0(pLocal2, &pArg2->n30);
    void* pLocal3 = &pArg1->n50;
    sub_0000000142C8D4C0(pLocal3, &pArg2->n50);
    void* pLocal4 = &pArg1->n70;
    sub_0000000142C8D600(pLocal4, &pArg2->n70);
    void* pLocal5 = &pArg1->n90;
    sub_0000000142C8D420(pLocal5, &pArg2->n90);
    void* pLocal6 = &pArg1->nB0;
    sub_0000000142C8D600(pLocal6, &pArg2->nB0);
    void* pLocal7 = &pArg1->nD0;
    sub_0000000142C8D560(pLocal7, &pArg2->nD0);
    void* pLocal8 = &pArg1->nF0;
    sub_0000000142C8D560(pLocal8, &pArg2->nF0);
    return pArg1;
}
