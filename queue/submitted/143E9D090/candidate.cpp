// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E9D090;
struct Object_143E9D090_1;
struct Object_143E9D090_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};
struct Object_143E9D090
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};

void* sub_0000000143E9E8F0(void*, void*);   // 0x0000000143E9E8F0
void* sub_0000000143E9EB20(void*, void*);   // 0x0000000143E9EB20
void* sub_0000000143E9EBF0(void*, void*);   // 0x0000000143E9EBF0

// 0x0000000143E9D090
void* sub_0000000143E9D090(Object_143E9D090* pArg1, Object_143E9D090_1* pArg2)
{
    Object_143E9D090* pLocal1 = pArg1;
    sub_0000000143E9EBF0(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n10;
    sub_0000000143E9E8F0(pLocal2, &pArg2->n10);
    void* pLocal3 = &pArg1->n20;
    sub_0000000143E9EB20(pLocal3, &pArg2->n20);
    pArg1->n30 = pArg2->n30;
    pArg1->n34 = pArg2->n34;
    pArg1->n38 = pArg2->n38;
    pArg1->n3C = pArg2->n3C;
    return pArg1;
}
