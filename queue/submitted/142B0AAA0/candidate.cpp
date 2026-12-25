// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_142994F80;
struct Object_142994F80_1;
struct Object_142B0AAA0;
struct Object_142B0AAA0
{
    void* p00;                              // 0x00
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_1403D4670
{
    void* _unk0x00[2];
};

extern char g_000000014AFC1E48[];   // 0x000000014AFC1E48
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
float sub_000000014294E2A0(void*, void*);   // 0x000000014294E2A0
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
int sub_0000000142994530();   // 0x0000000142994530
void sub_0000000142994F80(Object_142994F80*, int, Object_142994F80_1*);   // 0x0000000142994F80
void sub_0000000142997290(void*);   // 0x0000000142997290
void* sub_0000000142B158B0(void*);   // 0x0000000142B158B0
void sub_0000000142B15A50(void*);   // 0x0000000142B15A50
bool sub_0000000142B15B80(void*);   // 0x0000000142B15B80
void* sub_0000000142B15D90(void*);   // 0x0000000142B15D90

// 0x0000000142B0AAA0
void sub_0000000142B0AAA0()
{
    if (sub_0000000142B15B80(g_000000014AFC1E48))
        return;
    void* pLocal1;
    Object_142994F80_1* pLocal2 = (Object_142994F80_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal1), 0.0f, 0.0f);
    void* pLocal3;
    Object_142994F80* pLocal4 = (Object_142994F80*)sub_00000001403D4670((Object_1403D4670*)(&pLocal3), 0.0f, 0.0f);
    sub_0000000142994F80(pLocal4, 1, pLocal2);
    sub_0000000142991060((void*)"D2BoneNameLabels", nullptr, 0xC02C9);
    void* pLocal5 = g_000000014AFC1E48;
    Object_142B0AAA0* pLocal6 = (Object_142B0AAA0*)sub_0000000142B158B0(pLocal5);
    for (Object_142B0AAA0* pLocal7 = (Object_142B0AAA0*)sub_0000000142B15D90(pLocal5); pLocal6 != pLocal7; ++pLocal6)
    {
        Object_142B0AAA0* pLocal8 = pLocal6;
        Object_1403D4670 tLocal9;
        sub_0000000142997290(sub_00000001403D4670(&tLocal9, pLocal8->f08, pLocal8->f0C));
        sub_000000014294E2A0(pLocal8->p00, nullptr);
    }
    sub_0000000142B15A50(g_000000014AFC1E48);
    sub_0000000142994530();
}
