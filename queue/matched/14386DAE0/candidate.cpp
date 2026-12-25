// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14386DAE0;
struct Object_14386DAE0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    int n30;                                // 0x30
    int n34;                                // 0x34
    unsigned char n38;                      // 0x38
    char _unk0x39[0x1F];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x1F];
    unsigned char n78;                      // 0x78
};

extern char g_00000001482D1450[];   // 0x00000001482D1450
extern char g_0000000148345528[];   // 0x0000000148345528
extern unsigned char g_000000014B0E6329;   // 0x000000014B0E6329
void* sub_0000000143917480(void*);   // 0x0000000143917480
void* sub_00000001439174E0(void*);   // 0x00000001439174E0
void* sub_0000000143917660(void*);   // 0x0000000143917660

// 0x000000014386DAE0
void* sub_000000014386DAE0(Object_14386DAE0* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6)
{
    pArg1->p00 = g_0000000148345528;
    pArg1->n08 = 0;
    pArg1->n0C = 0;
    pArg1->n10 = 0;
    pArg1->p18 = pArg2;
    pArg1->p20 = pArg3;
    pArg1->p28 = pArg4;
    pArg1->n30 = nArg5;
    pArg1->n34 = nArg6;
    sub_00000001439174E0(&pArg1->n38);
    sub_0000000143917660(&pArg1->n58);
    sub_0000000143917480(&pArg1->n78);
    if (!pArg1->p28)
        pArg1->p28 = g_00000001482D1450;
    pArg1->n08 = g_000000014B0E6329;
    return pArg1;
}
