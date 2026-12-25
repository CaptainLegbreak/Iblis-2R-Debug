// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452DAB30;
struct Object_1452DAB30
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    void* p38;                              // 0x38
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                      // 0x48
};

extern char g_00000001493C5110[];   // 0x00000001493C5110
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014517A850(void*);   // 0x000000014517A850
void* sub_0000000145191940(void*);   // 0x0000000145191940

// 0x00000001452DAB30
void* sub_00000001452DAB30(Object_1452DAB30* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014517A850(pArg1);
    pArg1->p00 = g_00000001493C5110;
    pArg1->p08 = pArg2;
    void* pLocal1 = &pArg1->n10;
    D2Value1414FAA90Strc(pLocal1, pArg3);
    pArg1->p38 = nullptr;
    pArg1->n40 = 0;
    sub_0000000145191940(&pArg1->n48);
    return pArg1;
}
