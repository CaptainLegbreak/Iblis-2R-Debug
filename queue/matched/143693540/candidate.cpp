// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143693540)(void*);
struct Object_143686320_1;
struct Object_143693540;
struct Object_143693540_1;
struct Object_143693540_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    unsigned char an50[1];                  // 0x50
    char _unk0x51[0x2F];
    int n80;                                // 0x80
    unsigned char an84[1];                  // 0x84
    char _unk0x85[0x2F];
    int nB4;                                // 0xB4
    void* pB8;                              // 0xB8
    int nC0;                                // 0xC0
    char _unk0xC4[0x18];
    unsigned char nDC;                      // 0xDC
};
struct Object_143693540
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
    char _unk0x40[0x10];
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    char _unk0x80[0x105];
    unsigned char n185;                     // 0x185
};
struct Object_143686320_1
{
    char _unk0x00[0xB38];
    unsigned char nB38;                     // 0xB38
    char _unk0xB39[0x747];
    unsigned char n1280;                    // 0x1280
};

extern Fn_143693540 gpfn_00000001418A86E8;   // 0x0000000149ADA078
void sub_0000000143686320(Object_143686320_1*);   // 0x0000000143686320

// 0x0000000143693540
int sub_0000000143693540(Object_143686320_1* pArg1)
{
    Object_143693540* pLocal1 = (Object_143693540*)(&pArg1->nB38);
    Object_143693540_1* pLocal2 = (Object_143693540_1*)(&pArg1->n1280);
    pLocal1->p50 = nullptr;
    pLocal1->p58 = nullptr;
    pLocal1->p60 = nullptr;
    pLocal1->p68 = nullptr;
    pLocal1->p70 = nullptr;
    pLocal1->p38 = nullptr;
    pLocal1->p78 = nullptr;
    pLocal1->n185 = 0;
    pLocal2->n00 = 0;
    pLocal2->n04 = 0;
    pLocal2->n08 = 0;
    pLocal2->p10 = (void*)-1;
    pLocal2->nDC = 0;
    pLocal2->p18 = nullptr;
    pLocal2->p20 = nullptr;
    pLocal2->n28 = 0;
    pLocal2->n2C = 0;
    pLocal2->n30 = 0;
    gpfn_00000001418A86E8(pLocal2->p38);
    pLocal2->p38 = nullptr;
    gpfn_00000001418A86E8(pLocal2->p40);
    pLocal2->p40 = nullptr;
    pLocal2->an50[0] = 0;
    pLocal2->an84[0] = 0;
    pLocal2->n80 = 0;
    pLocal2->nB4 = 0;
    pLocal2->p48 = nullptr;
    pLocal2->pB8 = nullptr;
    pLocal2->nC0 = 0;
    sub_0000000143686320(pArg1);
    return 0;
}
