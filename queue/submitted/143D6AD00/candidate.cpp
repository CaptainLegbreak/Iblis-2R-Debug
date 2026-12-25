// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D6AD00;
struct Object_143D6AD00_1;
struct Object_143D6AD00_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x4F];
    int n78;                                // 0x78
    unsigned char n7C;                      // 0x7C
    char _unk0x7D[0x3];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x7];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x7];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x7];
    unsigned char n98;                      // 0x98
};
struct Object_143D6AD00
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x4F];
    int n78;                                // 0x78
    unsigned char n7C;                      // 0x7C
    char _unk0x7D[0x3];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x7];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x7];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x7];
    unsigned char n98;                      // 0x98
};

void* sub_0000000141980B90(void*, void*);   // 0x0000000141980B90
void* sub_0000000143CD56C0(void*, void*);   // 0x0000000143CD56C0
void* sub_0000000144B4C650(void*, void*);   // 0x0000000144B4C650

// 0x0000000143D6AD00
void* sub_0000000143D6AD00(Object_143D6AD00* pArg1, Object_143D6AD00_1* pArg2)
{
    Object_143D6AD00* pLocal1 = pArg1;
    sub_0000000144B4C650(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n28;
    sub_0000000141980B90(pLocal2, &pArg2->n28);
    pArg1->n78 = pArg2->n78;
    pArg1->n7C = pArg2->n7C;
    void* pLocal3 = &pArg1->n80;
    sub_0000000143CD56C0(pLocal3, &pArg2->n80);
    void* pLocal4 = &pArg1->n88;
    sub_0000000143CD56C0(pLocal4, &pArg2->n88);
    pArg1->n90 = pArg2->n90;
    void* pLocal5 = &pArg1->n98;
    sub_0000000143CD56C0(pLocal5, &pArg2->n98);
    return pArg1;
}
