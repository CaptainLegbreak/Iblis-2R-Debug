// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143186960;
struct Object_143186960_1;
struct Object_143186960_2;
struct Object_143186960_1
{
    char _unk0x00[0x8];
};
struct Object_143186960_2
{
    char _unk0x00[0x8];
    Object_143186960_1 t08;                 // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x97];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x97];
    int n148;                               // 0x148
};
struct Object_143186960
{
    void* p00;                              // 0x00
    Object_143186960_1 t08;                 // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x97];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x97];
    int n148;                               // 0x148
};

extern char g_0000000147F17850[];   // 0x0000000147F17850
void* sub_0000000143185F00(void*, void*);   // 0x0000000143185F00
void* sub_0000000143185F60(void*, void*);   // 0x0000000143185F60

// 0x0000000143186960
void* sub_0000000143186960(Object_143186960* pArg1, Object_143186960_2* pArg2)
{
    pArg1->p00 = g_0000000147F17850;
    pArg1->t08 = pArg2->t08;
    void* pLocal1 = &pArg1->n10;
    sub_0000000143185F60(pLocal1, &pArg2->n10);
    void* pLocal2 = &pArg1->n18;
    sub_0000000143185F00(pLocal2, &pArg2->n18);
    void* pLocal3 = &pArg1->nB0;
    sub_0000000143185F00(pLocal3, &pArg2->nB0);
    pArg1->n148 = pArg2->n148;
    return pArg1;
}
