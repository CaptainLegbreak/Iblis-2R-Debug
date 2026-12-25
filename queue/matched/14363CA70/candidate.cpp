// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14363CA70;
struct Object_14363CA70
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    int n50;                                // 0x50
    char _unk0x54[0x4];
    void* p58;                              // 0x58
    int n60;                                // 0x60
    char _unk0x64[0x4];
    void* p68;                              // 0x68
    int n70;                                // 0x70
};

void* sub_00000001437D1440(void*);   // 0x00000001437D1440

// 0x000000014363CA70
void* sub_000000014363CA70(Object_14363CA70* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    pArg1->n10 = 2;
    pArg1->n14 = 0;
    sub_00000001437D1440(&pArg1->n18);
    pArg1->p40 = nullptr;
    pArg1->p48 = nullptr;
    pArg1->n50 = 0;
    pArg1->p58 = nullptr;
    pArg1->n60 = 0;
    pArg1->p68 = nullptr;
    pArg1->n70 = 0;
    return pArg1;
}
