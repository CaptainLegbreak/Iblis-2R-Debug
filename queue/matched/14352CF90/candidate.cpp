// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14352CF90;
struct Object_14354ACB0;
struct Object_143561620;
struct Object_1435684A0;
struct Object_14352CF90
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x47];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x227];
    unsigned char n278;                     // 0x278
    char _unk0x279[0x2F];
    unsigned char n2A8;                     // 0x2A8
    char _unk0x2A9[0x17];
    unsigned char n2C0;                     // 0x2C0
    char _unk0x2C1[0x77];
    unsigned char n338;                     // 0x338
    char _unk0x339[0x117];
    unsigned char n450;                     // 0x450
    char _unk0x451[0x43F];
    unsigned char n890;                     // 0x890
    char _unk0x891[0x1F];
    unsigned char n8B0;                     // 0x8B0
    char _unk0x8B1[0x4F];
    unsigned char n900;                     // 0x900
    char _unk0x901[0xF7];
    void* p9F8;                             // 0x9F8
    void* pA00;                             // 0xA00
    void* pA08;                             // 0xA08
    unsigned char nA10;                     // 0xA10
    char _unk0xA11[0x9F];
    void* pAB0;                             // 0xAB0
    void* pAB8;                             // 0xAB8
    unsigned char nAC0;                     // 0xAC0
};

void* sub_000000014352FFB0(void*, void*, int, int);   // 0x000000014352FFB0
void* sub_0000000143537330();   // 0x0000000143537330
void* sub_0000000143537F30(void*, int);   // 0x0000000143537F30
void* sub_000000014353A100(void*, void*);   // 0x000000014353A100
void* sub_0000000143549840(void*, void*);   // 0x0000000143549840
void* sub_000000014354A880(void*, void*);   // 0x000000014354A880
void* sub_000000014354ACB0(Object_14354ACB0*, void*);   // 0x000000014354ACB0
void* sub_000000014354E990(void*);   // 0x000000014354E990
void* sub_000000014355F9D0(void*);   // 0x000000014355F9D0
void* sub_000000014355FC80(void*);   // 0x000000014355FC80
void* sub_0000000143561620(Object_143561620*, void*);   // 0x0000000143561620
void* sub_00000001435631D0(void*, void*);   // 0x00000001435631D0
void* sub_00000001435684A0(Object_1435684A0*, void*);   // 0x00000001435684A0

// 0x000000014352CF90
void* sub_000000014352CF90(Object_14352CF90* pArg1)
{
    pArg1->p00 = nullptr;
    sub_0000000143549840(&pArg1->n08, pArg1);
    sub_000000014355F9D0(&pArg1->n50);
    sub_000000014355FC80(&pArg1->n278);
    sub_000000014354A880(&pArg1->n2A8, pArg1);
    sub_00000001435631D0(&pArg1->n2C0, pArg1);
    sub_000000014354ACB0((Object_14354ACB0*)(&pArg1->n338), pArg1);
    sub_0000000143561620((Object_143561620*)(&pArg1->n450), pArg1);
    sub_000000014354E990(&pArg1->n890);
    sub_0000000143537F30(&pArg1->n8B0, 16);
    sub_000000014353A100(&pArg1->n900, sub_0000000143537330());
    pArg1->p9F8 = nullptr;
    pArg1->pA00 = nullptr;
    pArg1->pA08 = nullptr;
    sub_000000014352FFB0(&pArg1->nA10, sub_0000000143537330(), 32, 2);
    pArg1->pAB0 = nullptr;
    pArg1->pAB8 = nullptr;
    sub_00000001435684A0((Object_1435684A0*)(&pArg1->nAC0), pArg1);
    return pArg1;
}
