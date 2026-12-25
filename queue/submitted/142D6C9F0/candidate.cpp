// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D6BA60;
struct Object_142D6C2B0;
struct sub_000000014033A950_Object;
struct Object_142D6C9F0;
struct Object_142D6C9F0_1;
struct Object_142D6C9F0_2;
struct Object_142D6C9F0_3;
struct Object_142D6C9F0
{
    void* _unk0x00[2];
};
struct Object_142D6C9F0_1
{
    long long _unk0x00[50];
};
struct Object_142D6C9F0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_142D6C9F0_3
{
    void* p00;                          // 0x00
};

extern char g_00000001479CDF00[];   // 0x00000001479CDF00
extern Object_142D6BA60 g_000000014AFF2D10[];   // 0x000000014AFF2D10
extern int g_000000014B018C90;   // 0x000000014B018C90
extern int g_000000014B018C94;   // 0x000000014B018C94
extern int g_000000014B018CA0;   // 0x000000014B018CA0
extern int g_000000014B018CB0;   // 0x000000014B018CB0
extern char g_000000014B019998[];   // 0x000000014B019998
extern void* g_000000014B0199A8;   // 0x000000014B0199A8
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000142D6C2B0(Object_142D6C2B0*, int);   // 0x0000000142D6C2B0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142D6C9F0
void sub_0000000142D6C9F0(Object_142D6C9F0_2* pArg1)
{
    LogWrite("TerrainSystem", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\terrain.cpp", 835, "Reseting Origin = (%d, %d)", g_000000014B018C90, g_000000014B018C94);
    Object_142D6C9F0 tLocal1;
    Lock_143E5C680(&tLocal1, g_000000014B019998);
    int nLocal2 = 0;
    for (; nLocal2 < 18; ++nLocal2)
    {
        int nLocal3 = 0;
        for (; nLocal3 < 18; ++nLocal3)
        {
            Object_142D6C9F0_3* pLocal4 = (Object_142D6C9F0_3*)((Object_142D6C9F0_1*)g_000000014AFF2D10 + (nLocal2 * 18 + nLocal3));
            void* pLocal5;
            *(int*)((char*)&pLocal5 + 0) = pArg1->n00 + nLocal3;
            *(int*)((char*)&pLocal5 + 4) = pArg1->n04 + nLocal2;
            pLocal4->p00 = pLocal5;
            sub_0000000142D6C2B0((Object_142D6C2B0*)g_000000014B0199A8, nLocal2 * 18 + nLocal3);
        }
    }
    *(long long*)&g_000000014B018C90 = *(long long*)((char*)pArg1 + 0);
    *(long long*)&g_000000014B018CA0 = *(long long*)g_00000001479CDF00;
    long long nLocal6;
    *(int*)((char*)&nLocal6 + 0) = 17;
    *(int*)((char*)&nLocal6 + 4) = 17;
    *(long long*)&g_000000014B018CB0 = nLocal6;
    sub_000000014033A950((sub_000000014033A950_Object*)(&tLocal1));
}
