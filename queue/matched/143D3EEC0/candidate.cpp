// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D3EEC0;
struct Object_143D3EEC0_1;
struct Object_143D3EEC0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    int n28;                                // 0x28
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x1];
    short n2E;                              // 0x2E
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    unsigned char n70;                      // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                      // 0x78
};
struct Object_143D3EEC0
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x1];
    short n2E;                              // 0x2E
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    unsigned char n70;                      // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                      // 0x78
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_0000000143C99370(void*, void*);   // 0x0000000143C99370

// 0x0000000143D3EEC0
void* sub_0000000143D3EEC0(Object_143D3EEC0* pArg1, Object_143D3EEC0_1* pArg2)
{
    Object_143D3EEC0* pLocal1 = pArg1;
    sub_0000000140335390(pLocal1, &pArg2->n00);
    pArg1->n28 = pArg2->n28;
    pArg1->n2C = pArg2->n2C;
    pArg1->n2E = pArg2->n2E;
    pArg1->n30 = pArg2->n30;
    void* pLocal2 = &pArg1->n38;
    sub_0000000140335390(pLocal2, &pArg2->n38);
    pArg1->p60 = pArg2->p60;
    pArg1->p68 = pArg2->p68;
    pArg1->n70 = pArg2->n70;
    void* pLocal3 = &pArg1->n78;
    sub_0000000143C99370(pLocal3, &pArg2->n78);
    return pArg1;
}
