// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_142994F80;
struct Object_142994F80_1;
struct Object_1429F76C0;
struct Object_1429F76C0
{
    char _unk0x00[0x80];
};
struct Object_1403D4670
{
    char _unk0x00[0x10];
};

extern char g_00000001478CD638[];   // 0x00000001478CD638
int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
int sub_0000000142994530();   // 0x0000000142994530
void sub_0000000142994F80(Object_142994F80*, int, Object_142994F80_1*);   // 0x0000000142994F80
double sub_0000000142999EA0();   // 0x0000000142999EA0
int sub_0000000142999EC0();   // 0x0000000142999EC0

// 0x00000001429F76C0
void sub_00000001429F76C0(void* pArg1)
{
    void* pLocal1;
    Object_142994F80_1* pLocal2 = (Object_142994F80_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal1), 0.0f, 0.0f);
    void* pLocal3;
    Object_142994F80* pLocal4 = (Object_142994F80*)sub_00000001403D4670((Object_1403D4670*)(&pLocal3), 1e+02f, 1e+02f);
    sub_0000000142994F80(pLocal4, 4, pLocal2);
    sub_0000000142991060((void*)"Same title as another window##1", nullptr, 0);
    sub_000000014294E2D0((void*)"This is window 1.\nMy title is the same as window 2, but my identifier is unique.");
    sub_0000000142994530();
    void* pLocal5;
    Object_142994F80_1* pLocal6 = (Object_142994F80_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal5), 0.0f, 0.0f);
    void* pLocal7;
    Object_142994F80* pLocal8 = (Object_142994F80*)sub_00000001403D4670((Object_1403D4670*)(&pLocal7), 1e+02f, 2e+02f);
    sub_0000000142994F80(pLocal8, 4, pLocal6);
    sub_0000000142991060((void*)"Same title as another window##2", nullptr, 0);
    sub_000000014294E2D0((void*)"This is window 2.\nMy title is the same as window 1, but my identifier is unique.");
    sub_0000000142994530();
    int nLocal9 = sub_0000000142999EC0();
    int nLocal10 = g_00000001478CD638[(int)(sub_0000000142999EA0() / 0.25) & 3];
    Object_1429F76C0 tLocal11;
    sub_0000000140367BA0(&tLocal11, (void*)"Animated title %c %d###AnimatedTitle", nLocal10, nLocal9);
    void* pLocal12;
    Object_142994F80_1* pLocal13 = (Object_142994F80_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal12), 0.0f, 0.0f);
    Object_1403D4670 tLocal14;
    Object_142994F80* pLocal15 = (Object_142994F80*)sub_00000001403D4670(&tLocal14, 1e+02f, 3e+02f);
    sub_0000000142994F80(pLocal15, 4, pLocal13);
    sub_0000000142991060(&tLocal11, nullptr, 0);
    sub_000000014294E2D0((void*)"This window has a changing title.");
    sub_0000000142994530();
}
