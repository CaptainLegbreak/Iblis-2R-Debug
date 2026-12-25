// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_1403D46C0;
struct Object_1408ED570;
struct Object_1408EE7B0;
struct Object_1408EE910;
struct Object_1408EF960;
struct Object_142994EE0_1;
struct Object_1408EE5F0;
struct Object_1408EE5F0_1;
struct Object_1408EE5F0_2;
struct Object_1408EE5F0_3;
struct Object_1408EE5F0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x247];
    void* p248;                         // 0x248
};
struct Object_1408EE5F0_1
{
    float f00;                          // 0x00
    int _unk0x04;
};
struct Object_1408EE5F0_2
{
    float f00;                          // 0x00
    int _unk0x04;
};
struct Object_1408EE5F0_3
{
    void* _unk0x00[3];
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001403D46C0(Object_1403D46C0*, float, float, float, float);   // 0x00000001403D46C0
void sub_00000001408ED570(Object_1408ED570*);   // 0x00000001408ED570
float sub_00000001408EE7B0(Object_1408EE7B0*);   // 0x00000001408EE7B0
void sub_00000001408EE910(Object_1408EE910*);   // 0x00000001408EE910
void sub_00000001408EEA20(void*);   // 0x00000001408EEA20
void sub_00000001408EF600(void*);   // 0x00000001408EF600
void sub_00000001408EF960(Object_1408EF960*);   // 0x00000001408EF960
bool sub_00000001408F13B0(void*);   // 0x00000001408F13B0
void sub_000000014294DFB0();   // 0x000000014294DFB0
float sub_000000014294E3C0(void*, void*, ...);   // 0x000000014294E3C0
bool sub_00000001429946F0(void*, void*, unsigned char, int);   // 0x00000001429946F0
float sub_00000001429947C0();   // 0x00000001429947C0
void* sub_0000000142994EE0(Object_142994EE0_1*);   // 0x0000000142994EE0
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_0000000142996A50();   // 0x0000000142996A50
void sub_0000000142996C10();   // 0x0000000142996C10
float sub_0000000142997020();   // 0x0000000142997020
void sub_0000000142997060(void*);   // 0x0000000142997060
void sub_0000000142997180(float);   // 0x0000000142997180
void* sub_000000014299A6C0(void*, void*, void*, unsigned char, float);   // 0x000000014299A6C0

// 0x00000001408EE5F0
void* sub_00000001408EE5F0(Object_1408EE5F0* pArg1)
{
    if (!sub_00000001408F13B0(&pArg1->n00))
    {
        sub_00000001408ED570((Object_1408ED570*)(&pArg1->n00));
        if (!sub_00000001408F13B0(&pArg1->n00))
        {
            return 0;
        }
        sub_00000001408EF960((Object_1408EF960*)pArg1);
    }
    sub_0000000142997180(sub_0000000142997020() + 10.0f);
    sub_000000014294DFB0();
    void* pLocal1 = (void*)"Double click an item to select it";
    Object_1408EE5F0_1 tLocal2;
    sub_0000000142994EE0((Object_142994EE0_1*)(&tLocal2));
    Object_1408EE5F0_2 tLocal3;
    sub_000000014299A6C0(&tLocal3, pLocal1, 0, 0, -1.0f);
    void* pLocal4;
    sub_00000001403D4670((Object_1403D4670*)(&pLocal4), (tLocal2.f00 - tLocal3.f00) * 0.5f, sub_0000000142997020());
    sub_0000000142997060(&pLocal4);
    Object_1408EE5F0_3 tLocal5;
    sub_000000014294E3C0(sub_00000001403D46C0((Object_1403D46C0*)(&tLocal5), 0.0f, 1.0f, 0.0f, 1.0f), (void*)"%s", pLocal1);
    sub_000000014294DFB0();
    sub_0000000142997180(sub_0000000142997020() + 10.0f);
    sub_00000001408EE910((Object_1408EE910*)pArg1);
    sub_00000001408EE7B0((Object_1408EE7B0*)pArg1);
    sub_0000000142996790(0.0f, 10.0f);
    sub_0000000142996A50();
    sub_00000001408EEA20(pArg1);
    void* pLocal6;
    sub_00000001429946F0((void*)"ItemGrid", sub_00000001403D4670((Object_1403D4670*)(&pLocal6), 0.0f, 0.0f), 0, 0);
    sub_00000001408EF600(pArg1);
    sub_00000001429947C0();
    sub_0000000142996C10();
    return pArg1->p248;
}
