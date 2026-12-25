// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432891C0;
struct Object_1432AF330;
struct Object_1432891C0
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    void* p20;                              // 0x20
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    int n50;                                // 0x50
    int n54;                                // 0x54
    int n58;                                // 0x58
    char _unk0x5C[0x4];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x7];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x1F];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x1F];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x1F];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x1F];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x1F];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x1F];
    unsigned char n128;                     // 0x128
    char _unk0x129[0x1F];
    unsigned char n148;                     // 0x148
    char _unk0x149[0x1F];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x1F];
    unsigned char n188;                     // 0x188
    char _unk0x189[0x1F];
    unsigned char n1A8;                     // 0x1A8
    char _unk0x1A9[0x1F];
    unsigned char n1C8;                     // 0x1C8
};

extern char g_0000000148195018[];   // 0x0000000148195018
void* sub_000000014327ED10(void*, void*);   // 0x000000014327ED10
void* sub_00000001432806B0(void*);   // 0x00000001432806B0
void* sub_00000001432AEB10(void*);   // 0x00000001432AEB10
void* sub_00000001432AEB60(void*);   // 0x00000001432AEB60
void* sub_00000001432AEBB0(void*);   // 0x00000001432AEBB0
void* sub_00000001432AEC00(void*);   // 0x00000001432AEC00
void* sub_00000001432AEC50(void*);   // 0x00000001432AEC50
void* sub_00000001432AECA0(void*);   // 0x00000001432AECA0
void* sub_00000001432AECF0(void*);   // 0x00000001432AECF0
void* sub_00000001432AED40(void*);   // 0x00000001432AED40
void* sub_00000001432AED90(void*);   // 0x00000001432AED90
void* sub_00000001432AEDE0(void*);   // 0x00000001432AEDE0
void* sub_00000001432AEE30(void*);   // 0x00000001432AEE30
void* sub_00000001432AF330(Object_1432AF330*);   // 0x00000001432AF330
unsigned char sub_000000014378F650(void*);   // 0x000000014378F650

// 0x00000001432891C0
void* sub_00000001432891C0(Object_1432891C0* pArg1, void* pArg2)
{
    sub_000000014327ED10(pArg1, sub_00000001432806B0(pArg2));
    pArg1->p00 = g_0000000148195018;
    pArg1->p20 = nullptr;
    pArg1->n28 = 0;
    pArg1->n2C = 3;
    pArg1->p30 = nullptr;
    pArg1->p38 = nullptr;
    pArg1->p40 = nullptr;
    pArg1->p48 = nullptr;
    pArg1->n50 = 0;
    pArg1->n54 = 0;
    pArg1->n58 = 0;
    sub_00000001432AEE30(&pArg1->n68);
    sub_00000001432AEB10(&pArg1->n88);
    sub_00000001432AEB60(&pArg1->nA8);
    sub_00000001432AECA0(&pArg1->nC8);
    sub_00000001432AEBB0(&pArg1->nE8);
    sub_00000001432AEDE0(&pArg1->n108);
    sub_00000001432AEC00(&pArg1->n128);
    sub_00000001432AECF0(&pArg1->n148);
    sub_00000001432AED40(&pArg1->n168);
    sub_00000001432AED90(&pArg1->n188);
    sub_00000001432AEC50(&pArg1->n1A8);
    sub_00000001432AF330((Object_1432AF330*)(&pArg1->n1C8));
    sub_000000014378F650(&pArg1->n60);
    return pArg1;
}
