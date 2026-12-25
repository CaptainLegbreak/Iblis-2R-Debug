// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C99540;
struct Object_143C99540_1;
struct Object_143C99540_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x107];
    unsigned char n178;                     // 0x178
};
struct Object_143C99540
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x107];
    unsigned char n178;                     // 0x178
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_0000000140645240(void*, void*);   // 0x0000000140645240
void* sub_0000000141574830(void*, void*);   // 0x0000000141574830
void* sub_00000001415C1740(void*, void*);   // 0x00000001415C1740
void* sub_0000000143C98CA0(void*, void*);   // 0x0000000143C98CA0

// 0x0000000143C99540
void* sub_0000000143C99540(Object_143C99540* pArg1, Object_143C99540_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    void* pLocal1 = &pArg1->n08;
    sub_0000000140335390(pLocal1, &pArg2->n08);
    void* pLocal2 = &pArg1->n30;
    sub_0000000140645240(pLocal2, &pArg2->n30);
    void* pLocal3 = &pArg1->n60;
    sub_00000001415C1740(pLocal3, &pArg2->n60);
    void* pLocal4 = &pArg1->n70;
    sub_0000000143C98CA0(pLocal4, &pArg2->n70);
    void* pLocal5 = &pArg1->n178;
    sub_0000000141574830(pLocal5, &pArg2->n178);
    return pArg1;
}
