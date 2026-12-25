// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_1403D46C0;
struct Object_14296D180;
struct Object_14296D180_1;
struct Object_14296D180
{
    char _unk0x00[0x15A4];
    float f15A4;                        // 0x15A4
    char _unk0x15A8[0x380];
    float f1928;                        // 0x1928
};
struct Object_14296D180_1
{
    void* _unk0x00[3];
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001403D46C0(Object_1403D46C0*, float, float, float, float);   // 0x00000001403D46C0
void sub_000000014294DFB0();   // 0x000000014294DFB0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
void sub_0000000142958B80(void*, void*, int, void*);   // 0x0000000142958B80
float sub_000000014295EA90(float);   // 0x000000014295EA90
void sub_0000000142962180(void*, void*, int);   // 0x0000000142962180
void sub_0000000142996790(float, float);   // 0x0000000142996790
int sub_00000001429976F0();   // 0x00000001429976F0
void sub_00000001429A62C0(int, int);   // 0x00000001429A62C0
void* sub_00000001429A9530(char*, char*);   // 0x00000001429A9530

// 0x000000014296D180
int sub_000000014296D180(void* pArg1, void* pArg2, int nArg3)
{
    Object_14296D180* pLocal1 = (Object_14296D180*)GImGui_00000001434F0E50;
    sub_00000001429A62C0(0, 1);
    void* pLocal2 = pArg1 ? sub_00000001429A9530((char*)pArg1, 0) : pArg1;
    if (pLocal2 > pArg1)
    {
        sub_0000000142962180(pArg1, pLocal2, 0);
        sub_000000014294DFB0();
    }
    void* pLocal3;
    sub_00000001403D4670((Object_1403D4670*)(&pLocal3), pLocal1->f1928 * 3.0f + pLocal1->f15A4 * 2.0f, pLocal1->f1928 * 3.0f + pLocal1->f15A4 * 2.0f);
    Object_14296D180_1 tLocal4;
    sub_00000001403D46C0((Object_1403D46C0*)(&tLocal4), ((float*)pArg2)[0], ((float*)pArg2)[1], ((float*)pArg2)[2], nArg3 & 2 ? 1.0f : ((float*)pArg2)[3]);
    int nLocal5 = (int)(sub_000000014295EA90(((float*)pArg2)[0]) * 255.0f + 0.5f);
    int nLocal6 = (int)(sub_000000014295EA90(((float*)pArg2)[1]) * 255.0f + 0.5f);
    int nLocal7 = (int)(sub_000000014295EA90(((float*)pArg2)[2]) * 255.0f + 0.5f);
    int nLocal8 = nArg3 & 2 ? 255 : (int)(sub_000000014295EA90(((float*)pArg2)[3]) * 255.0f + 0.5f);
    sub_0000000142958B80((void*)"##preview", &tLocal4, nArg3 & 0x18060002 | 64, pLocal3);
    sub_0000000142996790(0.0f, -1.0f);
    if (nArg3 & 0x8000000 || !(nArg3 & 0x18000000))
    {
        if (nArg3 & 2)
        {
            sub_000000014294E2D0((void*)"#%02X%02X%02X\nR: %d, G: %d, B: %d\n(%.3f, %.3f, %.3f)", nLocal5, nLocal6, nLocal7, nLocal5, nLocal6, nLocal7, (double)((float*)pArg2)[0], (double)((float*)pArg2)[1], (double)((float*)pArg2)[2]);
        }
        else
        {
            sub_000000014294E2D0((void*)"#%02X%02X%02X%02X\nR:%d, G:%d, B:%d, A:%d\n(%.3f, %.3f, %.3f, %.3f)", nLocal5, nLocal6, nLocal7, nLocal8, nLocal5, nLocal6, nLocal7, nLocal8, (double)((float*)pArg2)[0], (double)((float*)pArg2)[1], (double)((float*)pArg2)[2], (double)((float*)pArg2)[3]);
        }
    }
    else
    {
        if (nArg3 & 0x10000000)
        {
            if (nArg3 & 2)
            {
                sub_000000014294E2D0((void*)"H: %.3f, S: %.3f, V: %.3f", (double)((float*)pArg2)[0], (double)((float*)pArg2)[1], (double)((float*)pArg2)[2]);
            }
            else
            {
                sub_000000014294E2D0((void*)"H: %.3f, S: %.3f, V: %.3f, A: %.3f", (double)((float*)pArg2)[0], (double)((float*)pArg2)[1], (double)((float*)pArg2)[2], (double)((float*)pArg2)[3]);
            }
        }
    }
    return sub_00000001429976F0();
}
