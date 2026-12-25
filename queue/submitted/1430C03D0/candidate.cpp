// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430C03D0;
struct Object_1430C03D0_1;
struct Object_1430C03D0_2;
struct Object_1430C03D0_2
{
    char _unk0x00[0xC];
};
struct Object_1430C03D0_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x19F];
    unsigned char n1A8;                     // 0x1A8
    char _unk0x1A9[0x17];
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x17];
    Object_1430C03D0_2 t1D8;                // 0x1D8
    unsigned char n1E4;                     // 0x1E4
    unsigned char n1E5;                     // 0x1E5
    char _unk0x1E6[0x2];
    int n1E8;                               // 0x1E8
    int n1EC;                               // 0x1EC
    int n1F0;                               // 0x1F0
    char _unk0x1F4[0x34];
    unsigned char n228;                     // 0x228
    char _unk0x229[0x7];
    unsigned char n230;                     // 0x230
};
struct Object_1430C03D0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x19F];
    unsigned char n1A8;                     // 0x1A8
    char _unk0x1A9[0x17];
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x17];
    Object_1430C03D0_2 t1D8;                // 0x1D8
    unsigned char n1E4;                     // 0x1E4
    unsigned char n1E5;                     // 0x1E5
    char _unk0x1E6[0x2];
    int n1E8;                               // 0x1E8
    int n1EC;                               // 0x1EC
    int n1F0;                               // 0x1F0
    char _unk0x1F4[0x34];
    unsigned char n228;                     // 0x228
    char _unk0x229[0x7];
    unsigned char n230;                     // 0x230
};

void* sub_00000001430BF8B0(void*, void*);   // 0x00000001430BF8B0
void* sub_00000001430C3430(void*);   // 0x00000001430C3430
void* sub_00000001430C3440(void*);   // 0x00000001430C3440
void* sub_00000001430C3450(void*);   // 0x00000001430C3450
void* sub_00000001430C3860(void*, void*);   // 0x00000001430C3860
void* sub_00000001430C38E0(void*, void*);   // 0x00000001430C38E0

// 0x00000001430C03D0
void* sub_00000001430C03D0(Object_1430C03D0* pArg1, Object_1430C03D0_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    sub_00000001430BF8B0(&pArg1->n08, sub_00000001430C3430(&pArg2->n08));
    sub_00000001430C38E0(&pArg1->n1A8, sub_00000001430C3450(&pArg2->n1A8));
    sub_00000001430C38E0(&pArg1->n1C0, sub_00000001430C3450(&pArg2->n1C0));
    sub_00000001430C3860(&pArg1->n230, sub_00000001430C3440(&pArg2->n230));
    pArg1->n228 = pArg2->n228;
    pArg1->t1D8 = pArg2->t1D8;
    pArg1->n1E4 = pArg2->n1E4;
    pArg1->n1E5 = pArg2->n1E5;
    pArg1->n1E8 = pArg2->n1E8;
    pArg1->n1EC = pArg2->n1EC;
    pArg1->n1F0 = pArg2->n1F0;
    pArg2->p00 = nullptr;
    return pArg1;
}
