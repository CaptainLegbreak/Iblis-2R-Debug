// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433E6EE0;
struct Object_1433E6EE0_1;
struct Object_1433E6EE0_1
{
    char _unk0x00[0x5D8];
    void* p5D8;                             // 0x5D8
};
struct Object_1433E6EE0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x12C];
    int n13C;                               // 0x13C
};

extern char g_00000001481C1080[];   // 0x00000001481C1080
extern Object_1433E6EE0_1* g_000000014B0799F8;   // 0x000000014B0799F8
void* sub_0000000140C5D640(void*);   // 0x0000000140C5D640
char sub_00000001433DF1F0(int);   // 0x00000001433DF1F0
void sub_00000001433E6FB0(void*, void*);   // 0x00000001433E6FB0
void sub_00000001433E7200(void*, void*, void*);   // 0x00000001433E7200

// 0x00000001433E6EE0
void* sub_00000001433E6EE0(Object_1433E6EE0* pArg1, void* pArg2)
{
    sub_0000000140C5D640(pArg1);
    pArg1->p00 = g_00000001481C1080;
    pArg1->n13C = 0;
    sub_00000001433E6FB0(pArg1, &pArg1->n13C);
    if (sub_00000001433DF1F0(pArg1->n13C))
    {
    }
    else if (!pArg2)
        pArg1->n13C = 1;
    else
    {
        pArg1->p08 = pArg2;
        sub_00000001433E7200(pArg1, g_000000014B0799F8->p5D8, &pArg1->n13C);
    }
    return pArg1;
}
