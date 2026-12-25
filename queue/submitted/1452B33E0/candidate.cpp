// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452B33E0;
struct Object_1452B33E0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    void* p20;                              // 0x20
    char _unk0x28[0x8];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x37];
    void* p68;                              // 0x68
    char _unk0x70[0x8];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x37];
    unsigned char nB0;                      // 0xB0
};

extern char g_00000001493C1548[];   // 0x00000001493C1548
extern char g_00000001493C1608[];   // 0x00000001493C1608
extern char g_00000001493C1650[];   // 0x00000001493C1650
void sub_00000001451B5F00(void*);   // 0x00000001451B5F00
void sub_0000000145209470(void*, void*);   // 0x0000000145209470
void sub_0000000145225C20(void*);   // 0x0000000145225C20
void sub_00000001452C1C50(void*);   // 0x00000001452C1C50
void sub_00000001452C2760(void*);   // 0x00000001452C2760
void sub_00000001452C27F0(void*);   // 0x00000001452C27F0
void sub_00000001455AB690(void*);   // 0x00000001455AB690

// 0x00000001452B33E0
void sub_00000001452B33E0(Object_1452B33E0* pArg1)
{
    pArg1->p00 = g_00000001493C1548;
    pArg1->p08 = g_00000001493C1608;
    pArg1->p20 = g_00000001493C1650;
    void* pLocal1 = pArg1->p68;
    sub_0000000145209470(pLocal1, pArg1 ? &pArg1->p20 : nullptr);
    sub_00000001451B5F00(&pArg1->nB0);
    sub_00000001452C1C50(&pArg1->n78);
    sub_00000001452C2760(&pArg1->n30);
    sub_0000000145225C20(&pArg1->p20);
    sub_00000001455AB690(&pArg1->p08);
    sub_00000001452C27F0(pArg1);
}
