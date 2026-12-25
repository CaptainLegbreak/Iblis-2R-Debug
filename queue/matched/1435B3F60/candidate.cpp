// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435B3F60;
struct Object_1435B3F60
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    char _unk0x16[0x2];
    int n18;                                // 0x18
    short n1C;                              // 0x1C
    char _unk0x1E[0x2];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
};

// 0x00000001435B3F60
void* sub_00000001435B3F60(Object_1435B3F60* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = nullptr;
    pArg1->n10 = 0;
    pArg1->n14 = 0;
    pArg1->n15 = 0;
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    pArg1->p20 = nullptr;
    pArg1->p28 = nullptr;
    pArg1->p30 = nullptr;
    return pArg1;
}
