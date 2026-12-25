// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C92340;
struct Object_142C92340_1;
struct Object_142C9EC40;
struct Object_142CC6960;
struct Object_142CC6960_1;
struct Object_142CC9120_1;
struct Object_142EF5C00_1;
struct Object_1430D3660;
struct Object_1430D3800;
struct Object_1431558A0;
struct Object_1431558A0_1;
struct Object_1431558A0_2;
struct Object_1431558A0_2;
struct Object_1431558A0_2;
struct Object_1431558A0_5;
struct Object_1431558A0_6;
struct Object_1431558A0_2;
struct Object_1431558A0_2;
struct Object_1431558A0_9;
struct Object_1431558A0_10;
struct Object_1431558A0
{
    void* _unk0x00[34];
};
struct Object_1431558A0_1
{
    void* _unk0x00[2];
};
struct Object_1431558A0_2
{
    void* _unk0x00[2];
};
struct Object_1431558A0_5
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
};
struct Object_1431558A0_6
{
    void* _unk0x00[2];
};
struct Object_1431558A0_9
{
    long long _unk0x00[34];
};
struct Object_1431558A0_10
{
    void* p00;                          // 0x00
};

extern char g_000000014B078040[];   // 0x000000014B078040
extern char g_000000014B078050[];   // 0x000000014B078050
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
void* sub_0000000142B6D9E0(void*);   // 0x0000000142B6D9E0
void* sub_0000000142C86BC0(void*, void*, void*);   // 0x0000000142C86BC0
void* sub_0000000142C92310(void*);   // 0x0000000142C92310
void* sub_0000000142C92340(Object_142C92340*, Object_142C92340_1*);   // 0x0000000142C92340
void sub_0000000142C9EC20(void*);   // 0x0000000142C9EC20
void sub_0000000142C9EC40(Object_142C9EC40*);   // 0x0000000142C9EC40
void* sub_0000000142CC6960(Object_142CC6960*, void*, Object_142CC6960_1*);   // 0x0000000142CC6960
void* sub_0000000142CC9120(Object_142CC9120_1*, int, int, int);   // 0x0000000142CC9120
void* sub_0000000142D6C940(void*, int, void*);   // 0x0000000142D6C940
void sub_0000000142EF5C00(Object_142EF5C00_1*, void*, unsigned char, unsigned char, int);   // 0x0000000142EF5C00
namespace ComputeTask { 
void Create(void*, void*, void*);   // 0x00000001430D1210
}
void sub_00000001430D3660(Object_1430D3660*, void*);   // 0x00000001430D3660
void sub_00000001430D3800(Object_1430D3800*);   // 0x00000001430D3800

// 0x00000001431558A0
void sub_00000001431558A0(Object_1431558A0_10* pArg1)
{
    Object_1431558A0 tLocal2 = {};
    void* pLocal1 = sub_0000000142C92310(&tLocal2);
    Object_1431558A0_1 tLocal4;
    void* pLocal3 = &tLocal4;
    Object_1431558A0_2 tLocal5;
    tLocal5 = *(Object_1431558A0_2*)sub_0000000142B6D9E0(pLocal3);
    Object_1431558A0_2 tLocal6;
    tLocal6 = tLocal5;
    void* pLocal7 = sub_0000000142CC6960((Object_142CC6960*)pLocal1, (void*)"skin_preintegrate_c", (Object_142CC6960_1*)(&tLocal6));
    void* pLocal8 = sub_0000000142CC9120((Object_142CC9120_1*)pLocal7, 32, 32, 1);
    void* pLocal9 = ((Object_1431558A0_5*)sub_000000014106B4B0(g_000000014B078040))->p18;
    Object_1431558A0_2 tLocal12;
    Object_1431558A0_6 tLocal10;
    tLocal12 = *(Object_1431558A0_2*)sub_0000000142C86BC0(&tLocal10, &pLocal9, (void*)(&pLocal9 + 1));
    Object_1431558A0_2 tLocal13;
    tLocal13 = tLocal12;
    Object_1431558A0_9 tLocal14;
    sub_0000000142C92340((Object_142C92340*)(&tLocal14), (Object_142C92340_1*)sub_0000000142D6C940(pLocal8, 12, &tLocal13));
    sub_0000000142C9EC20(&tLocal2);
    ComputeTask::Create(g_000000014B078050, (void*)"Skin Preintegrate", &tLocal14);
    sub_0000000142C9EC40((Object_142C9EC40*)(&tLocal14));
    void* pLocal15 = pArg1->p00;
    void* pLocal16 = ((Object_1431558A0_5*)sub_000000014106B4B0(g_000000014B078040))->p08;
    sub_0000000142EF5C00((Object_142EF5C00_1*)pLocal15, pLocal16, 1, 8, -1);
    sub_00000001430D3660((Object_1430D3660*)g_000000014B078050, pArg1);
    void* pLocal17 = pArg1->p00;
    void* pLocal18 = ((Object_1431558A0_5*)sub_000000014106B4B0(g_000000014B078040))->p08;
    sub_0000000142EF5C00((Object_142EF5C00_1*)pLocal17, pLocal18, 8, 1, -1);
    sub_00000001430D3800((Object_1430D3800*)g_000000014B078050);
}
