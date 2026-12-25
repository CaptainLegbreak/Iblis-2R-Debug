// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_1408EE910;
struct Object_1408EE910
{
    char _unk0x00[0x220];
    int n220;                               // 0x220
    char _unk0x224[0x4];
    float f228;                             // 0x228
};
struct Object_1403D4670
{
    void* _unk0x00[2];
};

void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void sub_00000001408EDB20(void*, int);   // 0x00000001408EDB20
void sub_000000014294DFB0();   // 0x000000014294DFB0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_0000000142953CB0(void*, void*, int, int, int);   // 0x0000000142953CB0
bool sub_00000001429946F0(void*, void*, unsigned char, int);   // 0x00000001429946F0
float sub_00000001429947C0();   // 0x00000001429947C0
void sub_0000000142996790(float, float);   // 0x0000000142996790

// 0x00000001408EE910
void sub_00000001408EE910(Object_1408EE910* pArg1)
{
    Object_1403D4670 tLocal1;
    sub_00000001429946F0((void*)"Filters", sub_00000001403D4670(&tLocal1, 2e+02f, pArg1->f228), 0, 0);
    sub_000000014294E2D0((void*)"Filters");
    sub_000000014294DFB0();
    sub_000000014294E2D0((void*)"Sockets: ");
    if (sub_0000000142953CB0((void*)"##NumSockets", &pArg1->n220, 1, 100, 0))
    {
        int nLocal2 = 6;
        int nLocal3 = 0;
        pArg1->n220 = *(int*)sub_0000000140352A80(&pArg1->n220, &nLocal3, &nLocal2);
        Object_1408EE910* pLocal4 = pArg1;
        sub_00000001408EDB20(pLocal4, pArg1->n220);
    }
    sub_00000001429947C0();
    sub_0000000142996790(0.0f, 1e+01f);
}
