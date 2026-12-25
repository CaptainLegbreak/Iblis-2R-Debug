// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AD7300;
struct Object_142AD7300_1;
struct Object_142AD7300_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x27];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x17];
    int nB8;                                // 0xB8
};
struct Object_142AD7300
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x27];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x17];
    int nB8;                                // 0xB8
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_0000000142AD5A30(void*, void*);   // 0x0000000142AD5A30
void* sub_0000000142AD6050(void*, void*);   // 0x0000000142AD6050

// 0x0000000142AD7300
void* sub_0000000142AD7300(Object_142AD7300* pArg1, Object_142AD7300_1* pArg2)
{
    Object_142AD7300* pLocal1 = pArg1;
    sub_0000000140335390(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n28;
    sub_0000000140335390(pLocal2, &pArg2->n28);
    void* pLocal3 = &pArg1->n50;
    sub_0000000140335390(pLocal3, &pArg2->n50);
    void* pLocal4 = &pArg1->n78;
    sub_0000000142AD5A30(pLocal4, &pArg2->n78);
    void* pLocal5 = &pArg1->nA0;
    sub_0000000142AD6050(pLocal5, &pArg2->nA0);
    pArg1->nB8 = pArg2->nB8;
    return pArg1;
}
