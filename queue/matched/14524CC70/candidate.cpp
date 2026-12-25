// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14524CC70;
struct Object_14524CC70
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x1F];
    void* p78;                              // 0x78
    unsigned char n80;                      // 0x80
    char _unk0x81[0x27];
    void* pA8;                              // 0xA8
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x67];
    unsigned char n118;                     // 0x118
};

extern char g_00000001493B10A0[];   // 0x00000001493B10A0
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001409453E0(void*);   // 0x00000001409453E0
void* sub_000000014524BE90(void*);   // 0x000000014524BE90
void* sub_000000014524BF30(void*);   // 0x000000014524BF30
void* sub_000000014524C9A0(void*, void*);   // 0x000000014524C9A0
void* sub_000000014524CC00(void*);   // 0x000000014524CC00
void* sub_00000001452661C0(void*, void*);   // 0x00000001452661C0
void* sub_000000014586B660(void*);   // 0x000000014586B660

// 0x000000014524CC70
void* sub_000000014524CC70(Object_14524CC70* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_000000014524CC00(pArg1);
    pArg1->p00 = g_00000001493B10A0;
    sub_000000014524BF30(&pArg1->n08);
    sub_000000014524BE90(&pArg1->n30);
    void* pLocal1 = &pArg1->n58;
    sub_000000014524C9A0(pLocal1, pArg3);
    pArg1->p78 = pArg4;
    InlineString16(&pArg1->n80);
    pArg1->pA8 = nullptr;
    sub_000000014586B660(&pArg1->nB0);
    sub_00000001409453E0(&pArg1->n118);
    void* pLocal2 = &pArg1->nB0;
    sub_00000001452661C0(pLocal2, pArg2);
    return pArg1;
}
