// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141108CD0;
struct Object_141108CD0_1;
struct Object_141108CD0_1
{
    char _unk0x00;
};
struct Object_141108CD0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xB7];
    int nC0;                                // 0xC0
    unsigned char nC4;                      // 0xC4
    char _unk0xC5[0x3];
    unsigned char nC8;                      // 0xC8
};

extern char g_0000000145E12A88[];   // 0x0000000145E12A88
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
int sub_0000000140549820(void*, void*);   // 0x0000000140549820
void* sub_0000000141102A90(void*, int);   // 0x0000000141102A90
void* sub_0000000141102AC0(void*, unsigned char);   // 0x0000000141102AC0

// 0x0000000141108CD0
void* sub_0000000141108CD0(Object_141108CD0* pArg1, void* pArg2)
{
    pArg1->p00 = g_0000000145E12A88;
    void* pLocal1 = &pArg1->n08;
    unsigned char nLocal2;
    sub_0000000140354F20(pLocal1, pArg2, sub_0000000140335370(&nLocal2));
    Object_141108CD0_1 tLocal3 = {};
    pArg1->nC0 = sub_0000000140549820(&tLocal3, sub_000000014033DC20(&pArg1->n08));
    void* pLocal4 = &pArg1->nC4;
    sub_0000000141102A90(pLocal4, 0);
    void* pLocal5 = &pArg1->nC8;
    sub_0000000141102AC0(pLocal5, 0);
    return pArg1;
}
