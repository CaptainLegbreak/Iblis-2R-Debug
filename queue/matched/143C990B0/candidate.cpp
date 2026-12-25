// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C990B0;
struct Object_143C990B0_1;
struct Object_143C990B0_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x5F];
    unsigned char n70;                      // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x1];
    unsigned char n82;                      // 0x82
    char _unk0x83[0x5];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x57];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x7];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x7];
    void* pF0;                              // 0xF0
    unsigned char nF8;                      // 0xF8
};
struct Object_143C990B0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x5F];
    unsigned char n70;                      // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x1];
    unsigned char n82;                      // 0x82
    char _unk0x83[0x5];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x57];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x7];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x7];
    void* pF0;                              // 0xF0
    unsigned char nF8;                      // 0xF8
};

void* sub_00000001408ECCD0(void*, void*);   // 0x00000001408ECCD0
void* sub_00000001415C1740(void*, void*);   // 0x00000001415C1740
void* sub_000000014168FA10(void*, void*);   // 0x000000014168FA10
void* sub_0000000141981050(void*, void*);   // 0x0000000141981050
void* sub_0000000143C989C0(void*, void*);   // 0x0000000143C989C0
void* sub_0000000143C98B90(void*, void*);   // 0x0000000143C98B90
void* sub_0000000143C99370(void*, void*);   // 0x0000000143C99370
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143C990B0
void* sub_0000000143C990B0(Object_143C990B0* pArg1, Object_143C990B0_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg2->n08;
    void* pLocal1 = &pArg1->n10;
    sub_0000000143C98B90(pLocal1, &pArg2->n10);
    void* pLocal2 = &pArg1->n70;
    sub_00000001415C1740(pLocal2, &pArg2->n70);
    void* pLocal3 = &pArg1->n80;
    sub_000000014168FA10(pLocal3, &pArg2->n80);
    void* pLocal4 = &pArg1->n82;
    sub_0000000143C989C0(pLocal4, &pArg2->n82);
    void* pLocal5 = &pArg1->n88;
    sub_0000000141981050(pLocal5, &pArg2->n88);
    void* pLocal6 = &pArg1->nE0;
    sub_00000001408ECCD0(pLocal6, &pArg2->nE0);
    void* pLocal7 = &pArg1->nE8;
    sub_000000014168FA10(pLocal7, &pArg2->nE8);
    pArg1->pF0 = pArg2->pF0;
    void* pLocal8 = &pArg1->nF8;
    sub_0000000143C99370(pLocal8, &pArg2->nF8);
    return pArg1;
}
