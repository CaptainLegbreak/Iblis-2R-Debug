// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14405C640;
struct Object_14405C640
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x37];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x37];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x37];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x37];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x37];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x37];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x37];
    unsigned char n1A8;                     // 0x1A8
    char _unk0x1A9[0x37];
    unsigned char n1E0;                     // 0x1E0
    char _unk0x1E1[0x37];
    unsigned char n218;                     // 0x218
    char _unk0x219[0x37];
    unsigned char n250;                     // 0x250
    char _unk0x251[0x37];
    unsigned char n288;                     // 0x288
    char _unk0x289[0x37];
    unsigned char n2C0;                     // 0x2C0
    char _unk0x2C1[0x37];
    unsigned char n2F8;                     // 0x2F8
};

extern char g_00000001489ECEC8[];   // 0x00000001489ECEC8
void* sub_0000000144031830(void*);   // 0x0000000144031830
void* sub_000000014405AC10(void*, int, int, int);   // 0x000000014405AC10
void* sub_000000014405AC90(void*, float, float, float);   // 0x000000014405AC90

// 0x000000014405C640
void* sub_000000014405C640(Object_14405C640* pArg1)
{
    sub_0000000144031830(pArg1);
    pArg1->p00 = g_00000001489ECEC8;
    void* pLocal1 = &pArg1->n20;
    sub_000000014405AC10(pLocal1, -10000, 0, 0);
    void* pLocal2 = &pArg1->n58;
    sub_000000014405AC10(pLocal2, -10000, 0, -1000);
    void* pLocal3 = &pArg1->n90;
    sub_000000014405AC10(pLocal3, -10000, 0, -100);
    void* pLocal4 = &pArg1->nC8;
    sub_000000014405AC10(pLocal4, -10000, 0, 0);
    void* pLocal5 = &pArg1->n100;
    sub_000000014405AC90(pLocal5, 0.1f, 2e+01f, 1.49f);
    void* pLocal6 = &pArg1->n138;
    sub_000000014405AC90(pLocal6, 0.1f, 2.0f, 0.83f);
    void* pLocal7 = &pArg1->n170;
    sub_000000014405AC10(pLocal7, -10000, 1000, -2602);
    void* pLocal8 = &pArg1->n1A8;
    sub_000000014405AC90(pLocal8, 0.0f, 0.3f, 0.007f);
    void* pLocal9 = &pArg1->n1E0;
    sub_000000014405AC10(pLocal9, -10000, 0x7D0, 200);
    void* pLocal10 = &pArg1->n218;
    sub_000000014405AC90(pLocal10, 0.0f, 0.1f, 0.011f);
    void* pLocal11 = &pArg1->n250;
    sub_000000014405AC90(pLocal11, 2e+01f, 2e+04f, 5e+03f);
    void* pLocal12 = &pArg1->n288;
    sub_000000014405AC90(pLocal12, 2e+01f, 2e+04f, 5e+03f);
    void* pLocal13 = &pArg1->n2C0;
    sub_000000014405AC90(pLocal13, 0.0f, 1e+02f, 1e+02f);
    void* pLocal14 = &pArg1->n2F8;
    sub_000000014405AC90(pLocal14, 0.0f, 1e+02f, 1e+02f);
    return pArg1;
}
