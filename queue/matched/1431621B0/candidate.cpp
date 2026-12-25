// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431621B0;
struct Object_1431621B0_1;
struct Object_1431621B0_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xD7];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x57];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x57];
    unsigned char n1A8;                     // 0x1A8
    char _unk0x1A9[0x57];
    unsigned char n200;                     // 0x200
    char _unk0x201[0x1F];
    int n220;                               // 0x220
};
struct Object_1431621B0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xD7];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x57];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x57];
    unsigned char n1A8;                     // 0x1A8
    char _unk0x1A9[0x57];
    unsigned char n200;                     // 0x200
    char _unk0x201[0x1F];
    int n220;                               // 0x220
};

void* sub_0000000142C86EF0(void*, void*);   // 0x0000000142C86EF0
void* sub_0000000143161820(void*, void*);   // 0x0000000143161820
void* sub_00000001431618B0(void*, void*);   // 0x00000001431618B0
void* sub_0000000143161940(void*, void*);   // 0x0000000143161940
void* sub_0000000143161F40(void*, void*);   // 0x0000000143161F40

// 0x00000001431621B0
void* sub_00000001431621B0(Object_1431621B0* pArg1, Object_1431621B0_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000142C86EF0(pLocal1, &pArg2->n08);
    void* pLocal2 = &pArg1->n10;
    sub_0000000142C86EF0(pLocal2, &pArg2->n10);
    void* pLocal3 = &pArg1->n18;
    sub_0000000142C86EF0(pLocal3, &pArg2->n18);
    void* pLocal4 = &pArg1->n20;
    sub_0000000143161940(pLocal4, &pArg2->n20);
    void* pLocal5 = &pArg1->nF8;
    sub_0000000143161820(pLocal5, &pArg2->nF8);
    void* pLocal6 = &pArg1->n150;
    sub_00000001431618B0(pLocal6, &pArg2->n150);
    void* pLocal7 = &pArg1->n1A8;
    sub_00000001431618B0(pLocal7, &pArg2->n1A8);
    void* pLocal8 = &pArg1->n200;
    sub_0000000143161F40(pLocal8, &pArg2->n200);
    pArg1->n220 = pArg2->n220;
    return pArg1;
}
