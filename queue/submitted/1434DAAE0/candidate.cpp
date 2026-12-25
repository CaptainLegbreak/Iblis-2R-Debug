// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403841B0;
struct Object_1434DAAE0;
struct Object_1434DAAE0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    unsigned char n68;                      // 0x68
};

void* sub_00000001403841B0(Object_1403841B0*);   // 0x00000001403841B0

// 0x00000001434DAAE0
void* sub_00000001434DAAE0(Object_1434DAAE0* pArg1)
{
    pArg1->n00 = 0;
    pArg1->p08 = (void*)-1;
    pArg1->n10 = 4;
    pArg1->n14 = 1;
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    pArg1->p28 = (void*)-1;
    pArg1->n30 = 4;
    pArg1->n34 = 1;
    pArg1->n38 = 0;
    pArg1->p40 = nullptr;
    pArg1->p48 = nullptr;
    pArg1->p50 = nullptr;
    pArg1->p58 = nullptr;
    pArg1->p60 = nullptr;
    sub_00000001403841B0((Object_1403841B0*)(&pArg1->n68));
    return pArg1;
}
