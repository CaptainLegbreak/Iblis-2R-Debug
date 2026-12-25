// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435DBF50;
struct Object_1435DBF50
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x13];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x4];
    void* p48;                              // 0x48
    int n50;                                // 0x50
    char _unk0x54[0x4];
    void* p58;                              // 0x58
};

void* sub_00000001435E0BA0(void*);   // 0x00000001435E0BA0
void* sub_00000001437905E0(void*);   // 0x00000001437905E0

// 0x00000001435DBF50
void* sub_00000001435DBF50(Object_1435DBF50* pArg1)
{
    sub_00000001437905E0(&pArg1->n10);
    sub_00000001435E0BA0(&pArg1->n18);
    pArg1->n2C = 0;
    pArg1->n30 = 0;
    pArg1->n34 = 0;
    pArg1->n38 = 0;
    pArg1->n3C = 0;
    pArg1->n40 = 0;
    pArg1->p48 = nullptr;
    pArg1->n50 = -1;
    pArg1->p58 = nullptr;
    return pArg1;
}
