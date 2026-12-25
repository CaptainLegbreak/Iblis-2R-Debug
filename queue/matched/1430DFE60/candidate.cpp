// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430DFE60;
struct Object_1430DFE60_1;
struct Object_1430DFE60_2;
struct Renderer;
struct Object_1430DFE60_2
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                     // 0x1E4
};
struct Object_1430DFE60_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    Object_1430DFE60_2* p58;                // 0x58
    char _unk0x60[0x10];
    unsigned char n70;                      // 0x70
};
struct Object_1430DFE60
{
    char _unk0x00[0x70];
    int n70;                                // 0x70
    unsigned char an74[1];                  // 0x74
    char _unk0x75[0x7];
    unsigned char n7C;                      // 0x7C
    char _unk0x7D[0x3];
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
// iblis: differs a destructor, called for a part of the object
void* sub_0000000142B6F980(void*);   // 0x0000000142B6F980
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142CA1670(void*, void*);   // 0x0000000142CA1670
void* sub_0000000142E77510();   // 0x0000000142E77510
int sub_0000000142E80030(int, int);   // 0x0000000142E80030
int sub_00000001433C7FD0(unsigned char);   // 0x00000001433C7FD0

// 0x00000001430DFE60
void* sub_00000001430DFE60(Object_1430DFE60_1* pArg1, Object_1430DFE60* pArg2, void* pArg3)
{
    pArg2->nB0 = 1;
    pArg2->pB8 = sub_0000000142E77510();
    pArg2->nC0 = 3;
    if (sub_0000000142E80030(sub_00000001433C7FD0(pArg1->p58->n1E4), 32) ? true : false)
        pArg2->n7C = pArg1->p58->n1E4;
    else
    {
        pArg2->n70 = 1;
        pArg2->an74[0] = pArg1->p58->n1E4;
    }
    sub_000000014101EE10(&pArg2->n80, sub_000000014033DC20(&pArg1->n00));
    Renderer* pLocal1 = (Renderer*)sub_0000000142B78350();
    void* pLocal2 = sub_0000000142B6F980(pArg3);
    void* pLocal3;
    sub_0000000142CA1670(&pArg1->n70, pLocal1->CreateRenderPipeline(&pLocal3, pArg2, pLocal2));
    sub_0000000142B6E870(&pLocal3);
    Object_1430DFE60_1* pLocal4 = pArg1;
    sub_0000000142B6E9B0(pArg3);
    return pLocal4;
}
