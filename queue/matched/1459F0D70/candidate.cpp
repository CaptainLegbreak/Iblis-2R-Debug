// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1459EEEA0;
struct Object_1459F0D70;
struct Object_1459F0D70
{
    void* p00;                              // 0x00
    char _unk0x08[0x48];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x1F];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x1F];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x1F];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x1F];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x1F];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x1F];
    unsigned char n110;                     // 0x110
};

extern char g_0000000149547040[];   // 0x0000000149547040
void* sub_00000001459EEE40(void*, int);   // 0x00000001459EEE40
void* sub_00000001459EEEA0(Object_1459EEEA0*, void*, long long);   // 0x00000001459EEEA0
void* sub_00000001459F0620(void*, void*, void*, void*, void*);   // 0x00000001459F0620

// 0x00000001459F0D70
void* sub_00000001459F0D70(Object_1459F0D70* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    sub_00000001459F0620(pArg1, pArg2, pArg3, pArg4, pArg5);
    pArg1->p00 = g_0000000149547040;
    Object_1459EEEA0* pLocal1 = (Object_1459EEEA0*)(&pArg1->n50);
    sub_00000001459EEEA0(pLocal1, pArg6, (long long)pArg7);
    void* pLocal2 = &pArg1->n70;
    sub_00000001459EEE40(pLocal2, 0);
    void* pLocal3 = &pArg1->n90;
    sub_00000001459EEE40(pLocal3, 0);
    void* pLocal4 = &pArg1->nB0;
    sub_00000001459EEE40(pLocal4, 0);
    void* pLocal5 = &pArg1->nD0;
    sub_00000001459EEE40(pLocal5, 0);
    void* pLocal6 = &pArg1->nF0;
    sub_00000001459EEE40(pLocal6, 0);
    pArg1->n110 = 0;
    return pArg1;
}
