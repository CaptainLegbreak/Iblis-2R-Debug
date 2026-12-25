// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B00B0;
struct Object_1415B00B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x80];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    unsigned char n90;                      // 0x90
    unsigned char n91;                      // 0x91
    char _unk0x92[0x6];
    unsigned char n98;                      // 0x98
    char _unk0x99[0xF];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0xF];
    int nB8;                                // 0xB8
    char _unk0xBC[0x4];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x17];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x11F];
    int n1F8;                               // 0x1F8
    int n1FC;                               // 0x1FC
    unsigned char n200;                     // 0x200
    char _unk0x201[0x22F];
    unsigned char n430;                     // 0x430
    char _unk0x431[0x22F];
    unsigned char n660;                     // 0x660
    unsigned char n661;                     // 0x661
    unsigned char n662;                     // 0x662
};

extern char g_0000000145FC3E28[];   // 0x0000000145FC3E28
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void* sub_00000001405177E0(void*);   // 0x00000001405177E0
void* Control_14064A530(void*, void*, void*);   // 0x00000001408CC820
void* Base_14064A530(Object_1415B00B0*, void*, void*);   // 0x00000001415B00B0
void* sub_00000001416A6650(void*);   // 0x00000001416A6650

// 0x00000001416A6680
void* sub_00000001416A6680(Object_1415B00B0* pArg1, void* pArg2, void* pArg3)
{
    Base_14064A530(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FC3E28;
    pArg1->n88 = 0;
    pArg1->n8C = 0;
    pArg1->n90 = 0;
    pArg1->n91 = 1;
    sub_00000001405177E0(&pArg1->n98);
    sub_00000001405177E0(&pArg1->nA8);
    pArg1->nB8 = 0;
    sub_00000001416A6650(&pArg1->nC0);
    sub_0000000140385CB0(&pArg1->nD8);
    pArg1->n1F8 = 0;
    pArg1->n1FC = 0x1388;
    void* pLocal1 = &pArg1->n200;
    Control_14064A530(pLocal1, (void*)"Subtitle", pArg1);
    void* pLocal2 = &pArg1->n430;
    Control_14064A530(pLocal2, (void*)"HoldToSkip", pArg1);
    pArg1->n660 = 0;
    pArg1->n661 = 0;
    pArg1->n662 = 0;
    return pArg1;
}
