// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_1416D4F40;
struct Object_142994F80;
struct Object_142994F80_1;
struct sub_000000014033A950_Object;
struct Object_1416D4F40
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x57];
};

extern char g_000000014AC598C8[];   // 0x000000014AC598C8
extern char g_000000014AC598E0[];   // 0x000000014AC598E0
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001416D58D0(void*);   // 0x00000001416D58D0
void sub_00000001416D58F0(void*);   // 0x00000001416D58F0
void* sub_00000001416D59A0(void*);   // 0x00000001416D59A0
float sub_000000014294E2A0(void*, void*);   // 0x000000014294E2A0
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
int sub_0000000142994530();   // 0x0000000142994530
void sub_0000000142994F80(Object_142994F80*, int, Object_142994F80_1*);   // 0x0000000142994F80
void sub_0000000142997290(void*);   // 0x0000000142997290

// 0x00000001416D4F40
int sub_00000001416D4F40()
{
    void* pLocal1;
    Object_142994F80_1* pLocal2 = (Object_142994F80_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal1), 0.0f, 0.0f);
    void* pLocal3;
    Object_142994F80* pLocal4 = (Object_142994F80*)sub_00000001403D4670((Object_1403D4670*)(&pLocal3), 0.0f, 0.0f);
    sub_0000000142994F80(pLocal4, 1, pLocal2);
    sub_0000000142991060((void*)"D2OverlayOverlay", nullptr, 0xC02C9);
    void* pLocal5;
    sub_0000000140339D20(&pLocal5, g_000000014AC598E0);
    void* pLocal6 = g_000000014AC598C8;
    Object_1416D4F40* pLocal7 = (Object_1416D4F40*)sub_00000001416D58D0(pLocal6);
    for (Object_1416D4F40* pLocal8 = (Object_1416D4F40*)sub_00000001416D59A0(pLocal6); pLocal7 != pLocal8; ++pLocal7)
    {
        Object_1416D4F40* pLocal9 = pLocal7;
        void* pLocal10;
        sub_0000000142997290(sub_00000001403D4670((Object_1403D4670*)(&pLocal10), (float)pLocal9->n00, (float)pLocal9->n04));
        sub_000000014294E2A0(sub_000000014033DC20(&pLocal9->n08), nullptr);
    }
    sub_00000001416D58F0(g_000000014AC598C8);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal5));
    return sub_0000000142994530();
}
