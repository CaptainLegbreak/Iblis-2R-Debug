// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143626510;
struct Object_143626510
{
    void** p00;                             // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    unsigned char n50;                      // 0x50
    char _unk0x51[0x17];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x17];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x17];
    int n98;                                // 0x98
    int n9C;                                // 0x9C
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x17];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x17];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x17];
    int nE8;                                // 0xE8
    char _unk0xEC[0x4];
    void* pF0;                              // 0xF0
    void* pF8;                              // 0xF8
    void* p100;                             // 0x100
    void* p108;                             // 0x108
    void* p110;                             // 0x110
    void* p118;                             // 0x118
    void* p120;                             // 0x120
    int n128;                               // 0x128
    int n12C;                               // 0x12C
    int n130;                               // 0x130
    char _unk0x134[0x4];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x7];
    void* p140;                             // 0x140
    unsigned char n148;                     // 0x148
    char _unk0x149[0x1F];
    unsigned char n168;                     // 0x168
    unsigned char n169;                     // 0x169
    unsigned char n16A;                     // 0x16A
    char _unk0x16B[0x5];
    void* p170;                             // 0x170
    void* p178;                             // 0x178
};

void* sub_00000001403A6B70(void*, void*);   // 0x00000001403A6B70
// iblis: differs the function keeps parameters of other sizes
void* sub_00000001435C3150(void*, void*);   // 0x00000001435C3150
void* sub_00000001435FB280(void*, void*);   // 0x00000001435FB280
void* sub_0000000143625440(void*);   // 0x0000000143625440
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143632280(void*, unsigned char);   // 0x0000000143632280
void* sub_0000000143632310(void*, void*);   // 0x0000000143632310
void* sub_00000001436323D0(void*, void*);   // 0x00000001436323D0
void* sub_0000000143632490(void*, void*);   // 0x0000000143632490
void* sub_00000001436327E0(void*, void*);   // 0x00000001436327E0
void* sub_0000000143653440(void*);   // 0x0000000143653440
unsigned char sub_000000014378F650(void*);   // 0x000000014378F650
bool bcCreateSyncEvent(void*, unsigned char, unsigned char);   // 0x00000001437AC900
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143626510
void* sub_0000000143626510(Object_143626510* pArg1, void** pArg2)
{
    pArg1->p00 = pArg2;
    sub_0000000143625440(&pArg1->n08);
    pArg1->p40 = nullptr;
    pArg1->p48 = nullptr;
    void* pLocal1 = &pArg1->n50;
    sub_00000001435FB280(pLocal1, *pArg1->p00);
    void* pLocal2 = &pArg1->n68;
    sub_00000001436323D0(pLocal2, *pArg1->p00);
    void* pLocal3 = &pArg1->n80;
    sub_00000001435C3150(pLocal3, *pArg1->p00);
    pArg1->n98 = 0;
    pArg1->n9C = 0;
    void* pLocal4 = &pArg1->nA0;
    sub_00000001436327E0(pLocal4, *pArg1->p00);
    void* pLocal5 = &pArg1->nB8;
    sub_0000000143632310(pLocal5, *pArg1->p00);
    void* pLocal6 = &pArg1->nD0;
    sub_0000000143632490(pLocal6, *pArg1->p00);
    pArg1->nE8 = 0;
    pArg1->pF0 = nullptr;
    pArg1->pF8 = nullptr;
    pArg1->p100 = nullptr;
    pArg1->p108 = nullptr;
    pArg1->p110 = nullptr;
    pArg1->p118 = nullptr;
    pArg1->p120 = nullptr;
    pArg1->n128 = 0;
    pArg1->n12C = 0;
    pArg1->n130 = 0;
    void* pLocal7 = &pArg1->n138;
    sub_00000001403A6B70(pLocal7, nullptr);
    pArg1->p140 = nullptr;
    sub_0000000143653440(&pArg1->n148);
    pArg1->n168 = 0;
    pArg1->n169 = 0;
    void* pLocal8 = &pArg1->n16A;
    sub_0000000143632280(pLocal8, 0);
    pArg1->p170 = nullptr;
    pArg1->p178 = nullptr;
    bcCreateSyncEvent(&pArg1->n38, 1, 0);
    sub_000000014378F650(&pArg1->n30);
    return pArg1;
}
