// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434A6030;
struct Object_1434A6030
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3F];
    void* p50;                              // 0x50
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    void* p60;                              // 0x60
    int n68;                                // 0x68
    int n6C;                                // 0x6C
};

extern char g_00000001481F5288[];   // 0x00000001481F5288
void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
void* sub_00000001434C7D30(void*);   // 0x00000001434C7D30

// 0x00000001434A6030
void* sub_00000001434A6030(Object_1434A6030* pArg1, void* pArg2)
{
    sub_00000001434C7D30(pArg1);
    pArg1->p00 = g_00000001481F5288;
    sub_0000000140C5D660(&pArg1->n10);
    pArg1->p50 = nullptr;
    pArg1->n58 = 0;
    pArg1->n5C = 0;
    pArg1->p60 = nullptr;
    pArg1->n68 = 0;
    pArg1->n6C = 0;
    return pArg1;
}
