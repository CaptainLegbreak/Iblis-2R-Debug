// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432C7AB0;
struct Object_1432C7AB0
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3];
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    unsigned char n40;                      // 0x40
    char _unk0x41[0x3];
    int n44;                                // 0x44
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    void* p50;                              // 0x50
    int n58;                                // 0x58
    char _unk0x5C[0x4];
    void* p60;                              // 0x60
    int n68;                                // 0x68
    char _unk0x6C[0x4];
    int n70;                                // 0x70
    char _unk0x74[0x4];
    unsigned char n78;                      // 0x78
    unsigned char n79;                      // 0x79
    char _unk0x7A[0x6];
    void* p80;                              // 0x80
    int n88;                                // 0x88
    char _unk0x8C[0x4];
    int n90;                                // 0x90
    char _unk0x94[0x4];
    void* p98;                              // 0x98
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x7];
    int nA8;                                // 0xA8
    unsigned char nAC;                      // 0xAC
    char _unk0xAD[0x3];
    int nB0;                                // 0xB0
    unsigned char nB4;                      // 0xB4
    unsigned char nB5;                      // 0xB5
    char _unk0xB6[0x2];
    int nB8;                                // 0xB8
    char _unk0xBC[0x4];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x1AF];
    unsigned char n270;                     // 0x270
    char _unk0x271[0x17];
    unsigned char n288;                     // 0x288
};

extern char g_0000000148197290[];   // 0x0000000148197290
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_000000014327F110(void*, void*);   // 0x000000014327F110
void* sub_00000001432CAB50(void*);   // 0x00000001432CAB50
void* sub_00000001432CAB80(void*);   // 0x00000001432CAB80
void* sub_00000001432CAD80(void*);   // 0x00000001432CAD80

// 0x00000001432C7AB0
void* sub_00000001432C7AB0(Object_1432C7AB0* pArg1, void* pArg2)
{
    sub_000000014327F110(pArg1, pArg2);
    pArg1->p00 = g_0000000148197290;
    pArg1->p20 = nullptr;
    pArg1->p28 = nullptr;
    pArg1->n30 = 2;
    pArg1->n34 = 0;
    pArg1->n38 = 0;
    pArg1->n3C = 0;
    pArg1->n40 = 0;
    pArg1->n44 = 3;
    pArg1->n48 = 0;
    pArg1->p50 = nullptr;
    pArg1->n58 = 0;
    pArg1->p60 = nullptr;
    pArg1->n68 = 0;
    pArg1->n70 = 0;
    pArg1->n78 = 1;
    pArg1->n79 = 0;
    pArg1->p80 = nullptr;
    pArg1->n88 = 0;
    pArg1->n90 = 0;
    pArg1->p98 = nullptr;
    pArg1->nA0 = 0;
    pArg1->nA8 = 0x800000;
    pArg1->nAC = 1;
    pArg1->nB0 = 0;
    pArg1->nB4 = 0;
    pArg1->nB5 = 0;
    pArg1->nB8 = 0x20000;
    VectorConstructorIterator(&pArg1->nC0, 48, 9, (void(*)(void*))sub_00000001432CAB80);
    sub_00000001432CAB50(&pArg1->n270);
    sub_00000001432CAD80(&pArg1->n288);
    return pArg1;
}
