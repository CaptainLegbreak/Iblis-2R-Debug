// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B5BF0;
struct Object_1415CC630;
struct Object_1415CEF00;
struct Object_1415CC630
{
    void* p00;                              // 0x00
    char _unk0x08[0x48];
    unsigned char n50;                      // 0x50
    unsigned char n51;                      // 0x51
    char _unk0x52[0x36];
    int n88;                                // 0x88
    char _unk0x8C[0xDC];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x17];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x17];
    void* p198;                             // 0x198
    void* p1A0;                             // 0x1A0
    unsigned char n1A8;                     // 0x1A8
};

extern char g_0000000145FA4958[];   // 0x0000000145FA4958
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0
void* sub_00000001415CEF00(Object_1415CEF00*, unsigned char);   // 0x00000001415CEF00

// 0x00000001415CC630
void* sub_00000001415CC630(Object_1415CC630* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0((Object_1415B5BF0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FA4958;
    Object_1415CEF00* pLocal1 = (Object_1415CEF00*)(&pArg1->n168);
    sub_00000001415CEF00(pLocal1, 0);
    Object_1415CEF00* pLocal2 = (Object_1415CEF00*)(&pArg1->n180);
    sub_00000001415CEF00(pLocal2, 1);
    pArg1->p198 = nullptr;
    pArg1->p1A0 = nullptr;
    pArg1->n1A8 = 0;
    pArg1->n50 = 1;
    pArg1->n51 = 1;
    pArg1->n88 = 0x7FFFFFFB;
    return pArg1;
}
