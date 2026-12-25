// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B00B0;
struct Object_1415B00B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x80];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    int n90;                                // 0x90
    int n94;                                // 0x94
    int n98;                                // 0x98
    int n9C;                                // 0x9C
    int nA0;                                // 0xA0
    int nA4;                                // 0xA4
    int nA8;                                // 0xA8
    int nAC;                                // 0xAC
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
    int nB8;                                // 0xB8
    int nBC;                                // 0xBC
    int nC0;                                // 0xC0
    int nC4;                                // 0xC4
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0xF];
    unsigned char nD8;                      // 0xD8
};

extern char g_00000001489CDB70[];   // 0x00000001489CDB70
void* Base_14064A530(Object_1415B00B0*, void*, void*);   // 0x00000001415B00B0
void* sub_00000001415B66B0(void*, void*);   // 0x00000001415B66B0
void* sub_0000000143F73A50(void*);   // 0x0000000143F73A50

// 0x0000000143F73A80
void* sub_0000000143F73A80(Object_1415B00B0* pArg1, void* pArg2, void* pArg3)
{
    Base_14064A530(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489CDB70;
    pArg1->n88 = 5;
    pArg1->n8C = 50;
    pArg1->n90 = 25;
    pArg1->n94 = 10;
    pArg1->n98 = 15;
    pArg1->n9C = 10;
    pArg1->nA0 = 5;
    pArg1->nA4 = 5;
    pArg1->nA8 = 4;
    pArg1->nAC = 2;
    pArg1->nB0 = 15;
    pArg1->nB4 = 10;
    pArg1->nB8 = 5;
    pArg1->nBC = 5;
    pArg1->nC0 = 4;
    pArg1->nC4 = 2;
    void* pLocal1 = &pArg1->nC8;
    sub_00000001415B66B0(pLocal1, (void*)"PANEL/invwarn");
    sub_0000000143F73A50(&pArg1->nD8);
    return pArg1;
}
