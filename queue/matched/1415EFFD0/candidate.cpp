// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14069E520;
struct Object_1408CD260;
struct Object_1415EFFD0;
struct Object_1415EFFD0_1;
struct Object_1415EFFD0_2;
struct Object_1415EFFD0_3;
struct Object_1415EFFD0_3
{
    char _unk0x00[0x44];
    unsigned char n44;                      // 0x44
};
struct Object_1415EFFD0_2
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
};
struct Object_1415EFFD0_1
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_14069E520
{
    char _unk0x00[0x230];
};
struct Object_1415EFFD0
{
    void* p00;                              // 0x00
    char _unk0x08[0x2B8];
    void* p2C0;                             // 0x2C0
    char _unk0x2C8[0x3B8];
    Object_14069E520 at680[1];              // 0x680
    unsigned char n8B0;                     // 0x8B0
    char _unk0x8B1[0x22F];
    unsigned char nAE0;                     // 0xAE0
    char _unk0xAE1[0x22F];
    unsigned char nD10;                     // 0xD10
    char _unk0xD11[0x22F];
    unsigned char nF40;                     // 0xF40
    char _unk0xF41[0x22F];
    unsigned char n1170;                    // 0x1170
    char _unk0x1171[0x22F];
    unsigned char n13A0;                    // 0x13A0
    char _unk0x13A1[0x22F];
    unsigned char n15D0;                    // 0x15D0
    char _unk0x15D1[0x22F];
    void* p1800;                            // 0x1800
    float f1808;                            // 0x1808
    char _unk0x180C[0x4];
    void* p1810;                            // 0x1810
    int n1818;                              // 0x1818
};

extern char g_0000000145FA78C8[];   // 0x0000000145FA78C8
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
void* Control_14064A530(void*, void*, void*);   // 0x00000001408CC820
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001408CD260(Object_1408CD260*, unsigned char);   // 0x00000001408CD260
void* sub_00000001415B12B0(void*);   // 0x00000001415B12B0
void* Object_1415E3830(void*, void*, void*);   // 0x00000001415DDDD0

// 0x00000001415EFFD0
void* sub_00000001415EFFD0(Object_1415EFFD0* pArg1, void* pArg2, void* pArg3)
{
    Object_1415E3830(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FA78C8;
    void* pLocal1 = pArg1->at680;
    Control_14064A530(pLocal1, (void*)"Text", pArg1);
    void* pLocal2 = &pArg1->n8B0;
    Control_14064A530(pLocal2, (void*)"Text", pArg1);
    void* pLocal3 = &pArg1->nAE0;
    Control_14064A530(pLocal3, (void*)"Text", pArg1);
    void* pLocal4 = &pArg1->nD10;
    Control_14064A530(pLocal4, (void*)"Text", pArg1);
    void* pLocal5 = &pArg1->nF40;
    Control_14064A530(pLocal5, (void*)"Text", pArg1);
    void* pLocal6 = &pArg1->n1170;
    Control_14064A530(pLocal6, (void*)"Text", pArg1);
    void* pLocal7 = &pArg1->n13A0;
    Control_14064A530(pLocal7, (void*)"Text", pArg1);
    void* pLocal8 = &pArg1->n15D0;
    Control_14064A530(pLocal8, (void*)"Text", pArg1);
    pArg1->p1800 = nullptr;
    pArg1->f1808 = 0.0f;
    pArg1->p1810 = nullptr;
    pArg1->n1818 = 3;
    pArg1->p2C0 = sub_00000001415B12B0(pArg1);
    for (int nLocal9 = 0; nLocal9 < 8; ++nLocal9)
    {
        ((Object_1415EFFD0_1*)sub_000000014069E520(&pArg1->at680[nLocal9]))->n28 = 0;
        ((Object_1415EFFD0_2*)sub_000000014069E520(&pArg1->at680[nLocal9]))->n2C = 1;
        ((Object_1415EFFD0_3*)sub_000000014069E520(&pArg1->at680[nLocal9]))->n44 = 0;
        Object_14069E520* pLocal10 = &pArg1->at680[nLocal9];
        sub_00000001408CD260((Object_1408CD260*)pLocal10, 0);
    }
    return pArg1;
}
