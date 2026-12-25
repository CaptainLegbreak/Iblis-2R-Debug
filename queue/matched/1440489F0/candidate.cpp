// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1440489F0;
struct Object_1440489F0_1;
struct Object_1440489F0_1
{
    void* _unk0x00[2];
};
struct Object_1440489F0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    float f0C;                              // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    float f18;                              // 0x18
    float f1C;                              // 0x1C
    float f20;                              // 0x20
    float f24;                              // 0x24
    char _unk0x28[0x4];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    float f40;                              // 0x40
    float f44;                              // 0x44
    float f48;                              // 0x48
    float f4C;                              // 0x4C
    float f50;                              // 0x50
    float f54;                              // 0x54
    float f58;                              // 0x58
    float f5C;                              // 0x5C
    float f60;                              // 0x60
    float f64;                              // 0x64
    float f68;                              // 0x68
    char _unk0x6C[0x4];
    unsigned char n70;                      // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x1F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x3];
    unsigned char nA4;                      // 0xA4
    char _unk0xA5[0x3];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x7];
    void* pB0;                              // 0xB0
    void* pB8;                              // 0xB8
    void* pC0;                              // 0xC0
    void* pC8;                              // 0xC8
    void* pD0;                              // 0xD0
    void* pD8;                              // 0xD8
};

void* sub_0000000144047CE0(void*);   // 0x0000000144047CE0
void* sub_0000000144048240(void*, void*);   // 0x0000000144048240
void* sub_0000000144048310(void*);   // 0x0000000144048310
void sub_0000000144049060(void*);   // 0x0000000144049060
void* sub_00000001440494E0(void*, void*);   // 0x00000001440494E0
void* sub_000000014404EA10(void*, void*);   // 0x000000014404EA10

// 0x00000001440489F0
void* sub_00000001440489F0(Object_1440489F0* pArg1)
{
    sub_0000000144048310(&pArg1->n70);
    pArg1->nA0 = 0;
    sub_0000000144047CE0(&pArg1->nA4);
    sub_0000000144047CE0(&pArg1->nA8);
    pArg1->p00 = nullptr;
    pArg1->n08 = -1;
    pArg1->f0C = 0.0f;
    pArg1->f18 = 1.0f;
    pArg1->f1C = 0.5f;
    pArg1->f20 = 1.0f;
    pArg1->f24 = 0.0f;
    pArg1->n2C = 0;
    pArg1->n30 = 0;
    pArg1->n34 = 0;
    pArg1->n38 = 1;
    pArg1->n3C = 1;
    pArg1->f64 = 0.0f;
    pArg1->f68 = 1.0f;
    pArg1->f40 = 0.0f;
    pArg1->f44 = 0.0f;
    pArg1->f48 = 0.0f;
    pArg1->f4C = 0.0f;
    pArg1->f50 = 0.0f;
    pArg1->f54 = 0.0f;
    void* pLocal1 = &pArg1->n80;
    float fLocal2 = 1.0f;
    sub_000000014404EA10(pLocal1, &fLocal2);
    pArg1->f58 = 0.0f;
    pArg1->f5C = 0.0f;
    pArg1->f60 = 0.0f;
    Object_1440489F0_1 tLocal3;
    sub_0000000144048240(&tLocal3, nullptr);
    sub_00000001440494E0(&pArg1->n70, &tLocal3);
    sub_0000000144049060(&tLocal3);
    pArg1->n10 = 1;
    pArg1->n14 = 0;
    pArg1->pB0 = nullptr;
    pArg1->pB8 = nullptr;
    pArg1->pC0 = nullptr;
    pArg1->pC8 = nullptr;
    pArg1->pD0 = nullptr;
    pArg1->pD8 = nullptr;
    return pArg1;
}
