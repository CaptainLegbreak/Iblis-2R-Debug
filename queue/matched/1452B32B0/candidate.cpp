// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452B32B0;
struct Object_1452B32B0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    unsigned char n30;                      // 0x30
    char _unk0x31[0x37];
    void* p68;                              // 0x68
    unsigned char n70;                      // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x37];
    unsigned char nB0;                      // 0xB0
};

extern char g_00000001493C1548[];   // 0x00000001493C1548
extern char g_00000001493C1608[];   // 0x00000001493C1608
extern char g_00000001493C1650[];   // 0x00000001493C1650
void* sub_00000001451B4E90(void*);   // 0x00000001451B4E90
void sub_0000000145209400(void*, void*);   // 0x0000000145209400
void* sub_0000000145225190(void*);   // 0x0000000145225190
void* sub_00000001452BF930(void*);   // 0x00000001452BF930
void* sub_00000001452C1210(void*);   // 0x00000001452C1210
void* sub_00000001452C12D0(void*);   // 0x00000001452C12D0
void sub_00000001455AA6F0(void*, void*);   // 0x00000001455AA6F0

// 0x00000001452B32B0
void* sub_00000001452B32B0(Object_1452B32B0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_00000001452C12D0(pArg1);
    void* pLocal1 = &pArg1->p08;
    sub_00000001455AA6F0(pLocal1, pArg2);
    sub_0000000145225190(&pArg1->p20);
    pArg1->p00 = g_00000001493C1548;
    pArg1->p08 = g_00000001493C1608;
    pArg1->p20 = g_00000001493C1650;
    pArg1->p28 = pArg3;
    sub_00000001452C1210(&pArg1->n30);
    pArg1->p68 = pArg4;
    pArg1->n70 = 0;
    sub_00000001452BF930(&pArg1->n78);
    sub_00000001451B4E90(&pArg1->nB0);
    void* pLocal2 = pArg1->p68;
    sub_0000000145209400(pLocal2, pArg1 ? &pArg1->p20 : nullptr);
    return pArg1;
}
