// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430DFFC0;
struct Object_1430DFFC0_1;
struct Renderer;
struct Object_1430DFFC0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x6F];
    unsigned char n70;                      // 0x70
};
struct Object_1430DFFC0
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x2F];
    int nB0;                                // 0xB0
    char _unk0xB4[0x4];
    void* pB8;                              // 0xB8
    unsigned char nC0;                      // 0xC0
};
struct Renderer
{
    void* CreateRenderPipeline(void*, void*, void*);   // 0x0000000142B810B0
    unsigned char n00;                      // 0x00
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
void sub_0000000142B6E870(void*);   // 0x0000000142B6E870
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
void* sub_0000000142B6F980(void*);   // 0x0000000142B6F980
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142CA1670(void*, void*);   // 0x0000000142CA1670
void* sub_0000000142E77510();   // 0x0000000142E77510

// 0x00000001430DFFC0
void* sub_00000001430DFFC0(Object_1430DFFC0_1* pArg1, Object_1430DFFC0* pArg2, void* pArg3)
{
    pArg2->nB0 = 1;
    pArg2->pB8 = sub_0000000142E77510();
    pArg2->nC0 = 3;
    sub_000000014101EE10(&pArg2->n80, sub_000000014033DC20(&pArg1->n00));
    Renderer* pLocal1 = (Renderer*)sub_0000000142B78350();
    void* pLocal2 = sub_0000000142B6F980(pArg3);
    void* pLocal3;
    sub_0000000142CA1670(&pArg1->n70, pLocal1->CreateRenderPipeline(&pLocal3, pArg2, pLocal2));
    sub_0000000142B6E870(&pLocal3);
    Object_1430DFFC0_1* pLocal4 = pArg1;
    sub_0000000142B6E9B0(pArg3);
    return pLocal4;
}
