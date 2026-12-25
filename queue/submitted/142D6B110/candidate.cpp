// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D6BA60;
struct Object_142D6B110;
struct Object_142D6B110_1;
struct Object_142D6B110
{
    long long _unk0x00[50];
};
struct Object_142D6B110_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
    int n10;                            // 0x10
    char _unk0x14[0xC];
    int n20;                            // 0x20
    char _unk0x24[0x6C];
    unsigned int n90;                   // 0x90
};

extern Object_142D6BA60 g_000000014AFF2D10[];   // 0x000000014AFF2D10
extern int g_000000014B018C90;   // 0x000000014B018C90
extern int g_000000014B018C94;   // 0x000000014B018C94
extern int g_000000014B018CA0;   // 0x000000014B018CA0
extern int g_000000014B018CA4;   // 0x000000014B018CA4
extern int g_000000014B018CB0;   // 0x000000014B018CB0
extern int g_000000014B018CB4;   // 0x000000014B018CB4
int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142D6B110
void sub_0000000142D6B110()
{
    LogWrite("TerrainSystem", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\terrain.cpp", 865, "Origin = (%d, %d) Min = (%d, %d) Max = (%d, %d)", g_000000014B018C90, g_000000014B018C94, g_000000014B018CA0, g_000000014B018CA4, g_000000014B018CB0, g_000000014B018CB4);
    LogWrite("TerrainSystem", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\terrain.cpp", 867, "------------------- Bins ------------------");
    int nLocal1 = 0;
    for (; nLocal1 < 18; ++nLocal1)
    {
        int nLocal2 = 0;
        int nLocal3 = 0;
        char aLocal7[1024];
        for (; nLocal3 < 18; ++nLocal3)
        {
            Object_142D6B110_1* pLocal4 = (Object_142D6B110_1*)((Object_142D6B110*)g_000000014AFF2D10 + (nLocal1 * 18 + nLocal3));
            int nLocal5 = (char)(pLocal4->n90 > 0 ? (unsigned char)83 : (unsigned char)32);
            int nLocal6 = (char)(pLocal4->n20 ? (unsigned char)68 : (unsigned char)32);
            nLocal2 += sub_0000000140367BA0(&aLocal7[nLocal2], (void*)"(%03d, %03d)[%c%c%c]", pLocal4->n00, pLocal4->n04, (char)(pLocal4->n10 ? (unsigned char)84 : (unsigned char)32), nLocal6, nLocal5);
        }
        LogWrite("TerrainSystem", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\terrain.cpp", 886, "%s", aLocal7);
    }
}
