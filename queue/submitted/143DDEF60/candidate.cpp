// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DDEF60;
struct Object_143DDEF60_1;
struct Object_143DDEF60_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                      // 0x40
    unsigned char n41;                      // 0x41
    unsigned char n42;                      // 0x42
    unsigned char n43;                      // 0x43
    char _unk0x44[0x4];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x57];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x57];
    unsigned char nF8;                      // 0xF8
};
struct Object_143DDEF60
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                      // 0x40
    unsigned char n41;                      // 0x41
    unsigned char n42;                      // 0x42
    unsigned char n43;                      // 0x43
    char _unk0x44[0x4];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x57];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x57];
    unsigned char nF8;                      // 0xF8
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_00000001405D8EA0(void*, void*);   // 0x00000001405D8EA0
void* sub_0000000140F7FE60(void*, void*);   // 0x0000000140F7FE60

// 0x0000000143DDEF60
void* sub_0000000143DDEF60(Object_143DDEF60* pArg1, Object_143DDEF60_1* pArg2)
{
    Object_143DDEF60* pLocal1 = pArg1;
    sub_00000001405D8EA0(pLocal1, &pArg2->n00);
    pArg1->p10 = pArg2->p10;
    void* pLocal2 = &pArg1->n18;
    sub_0000000140335390(pLocal2, &pArg2->n18);
    pArg1->n40 = pArg2->n40;
    pArg1->n41 = pArg2->n41;
    pArg1->n42 = pArg2->n42;
    pArg1->n43 = pArg2->n43;
    void* pLocal3 = &pArg1->n48;
    sub_0000000140F7FE60(pLocal3, &pArg2->n48);
    void* pLocal4 = &pArg1->nA0;
    sub_0000000140F7FE60(pLocal4, &pArg2->nA0);
    pArg1->nF8 = pArg2->nF8;
    return pArg1;
}
