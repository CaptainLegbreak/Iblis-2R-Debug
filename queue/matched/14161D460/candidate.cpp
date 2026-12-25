// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14161D460;
struct Object_14161D460
{
    void* p00;                              // 0x00
    char _unk0x08[0x14C0];
    int n14C8;                              // 0x14C8
    int n14CC;                              // 0x14CC
    int n14D0;                              // 0x14D0
    int n14D4;                              // 0x14D4
    int n14D8;                              // 0x14D8
    int n14DC;                              // 0x14DC
    int n14E0;                              // 0x14E0
    unsigned char n14E4;                    // 0x14E4
    char _unk0x14E5[0x7];
    int n14EC;                              // 0x14EC
    unsigned char n14F0;                    // 0x14F0
    unsigned char n14F1;                    // 0x14F1
    char _unk0x14F2[0xE];
    unsigned char n1500;                    // 0x1500
    char _unk0x1501[0xB8F];
    unsigned char n2090;                    // 0x2090
};

extern char g_0000000145FAD968[];   // 0x0000000145FAD968
void* sub_0000000140444460(void*);   // 0x0000000140444460
void* sub_00000001415FF0C0(void*, void*, void*);   // 0x00000001415FF0C0
void* sub_000000014160D770(void*, void*, void*);   // 0x000000014160D770

// 0x000000014161D460
void* sub_000000014161D460(Object_14161D460* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014160D770(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FAD968;
    pArg1->n14C8 = 0;
    pArg1->n14CC = 0;
    pArg1->n14D0 = 1;
    pArg1->n14D4 = 10;
    pArg1->n14D8 = 1000;
    pArg1->n14DC = 100;
    pArg1->n14E0 = 0x1388;
    sub_0000000140444460(&pArg1->n14E4);
    pArg1->n14EC = 0;
    pArg1->n14F0 = 0;
    pArg1->n14F1 = 0;
    void* pLocal1 = &pArg1->n1500;
    sub_00000001415FF0C0(pLocal1, (void*)"ScrollUpButton", pArg1);
    void* pLocal2 = &pArg1->n2090;
    sub_00000001415FF0C0(pLocal2, (void*)"ScrollDownButton", pArg1);
    return pArg1;
}
