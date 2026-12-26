// iblis: std:c++17
#include <cstring>

struct Object_1439BA440_2;
struct Object_1439BA750;
struct Object_14294F280_5;
struct ImVec2
{
    float x;                            // 0x00
    float y;                            // 0x04
    ImVec2(float, float);   // 0x00000001403D4670
};
struct ImVec4
{
    float x;                            // 0x00
    float y;                            // 0x04
    float z;                            // 0x08
    float w;                            // 0x0C
    ImVec4(float, float, float, float);   // 0x00000001403D46C0
};
#pragma pack(push, 1)
struct Position_140602410
{
    float x;                            // 0x00
    float y;                            // 0x04
    float z;                            // 0x08
};
struct Instance_140602410
{
    int _unk0x00;
    int n04;                            // 0x04
    int _unk0x08;
    void* p0C;                          // 0x0C
    Position_140602410 t14;             // 0x14
    char _unk0x20[0x1C];
    int n3C;                            // 0x3C
};
#pragma pack(pop)
struct Instances_149E81B58
{
    Instance_140602410** begin();   // 0x000000014060E560
    Instance_140602410** end();   // 0x000000014060E840
    unsigned long long size();   // 0x000000014060F680
};
struct Screen_140602410
{
    float x;
    float y;
};

extern bool g_000000014996FB38;   // 0x000000014996FB38
// iblis: differs the type the code shows
extern char g_0000000149E81850[];   // 0x0000000149E81850
extern Instances_149E81B58 g_0000000149E81B58;   // 0x0000000149E81B58
// iblis: differs the type the code shows
extern bool g_0000000149E87504;   // 0x0000000149E87504
// iblis: differs the type the code shows
extern bool g_0000000149E87505;   // 0x0000000149E87505
extern bool g_0000000149E87506;   // 0x0000000149E87506
// iblis: differs the type the code shows
bool D2HDGetHDRendererOn();   // 0x0000000140FFCA60
void sub_0000000142995050(const ImVec2&, int);   // 0x0000000142995050
// iblis: differs the type the code shows
namespace ImGui
{
    bool Begin(const char*, bool*, int);   // 0x0000000142991060
}
// iblis: differs the type the code shows
// iblis: differs the type the code shows
// iblis: differs the type the code shows
bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280
// iblis: differs the type the code shows
bool sub_0000000142999650(int);   // 0x0000000142999650
float sub_0000000142997730(void*, ...);   // 0x0000000142997730
// iblis: differs the type the code shows
bool sub_00000001439BA440(Object_1439BA440_2*, unsigned char);   // 0x00000001439BA440
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
// iblis: differs the type the code shows
void* sub_0000000140421DC0(int, void*, int);   // 0x0000000140421DC0
bool sub_00000001439BA750(Object_1439BA750*, void*);   // 0x00000001439BA750
void* sub_0000000140601D30(void*);   // 0x0000000140601D30
void* sub_0000000140605540(int);   // 0x0000000140605540
void sub_0000000142996790(float, float);   // 0x0000000142996790
float sub_000000014294E3C0(void*, void*, ...);   // 0x000000014294E3C0
// iblis: differs the type the code shows
void sub_00000001429976D0();   // 0x00000001429976D0
// iblis: differs the type the code shows
int sub_00000001429976F0();   // 0x00000001429976F0
float sub_0000000140422080(int);   // 0x0000000140422080
void sub_00000001406068C0(float, float, float);   // 0x00000001406068C0
int sub_0000000140348780();   // 0x0000000140348780
int sub_00000001403487C0();   // 0x00000001403487C0
void sub_00000001416D4E60(int, int, void*, ...);   // 0x00000001416D4E60
void sub_0000000142994530();   // 0x0000000142994530

// 0x0000000140602410
void sub_0000000140602410()
{
    if (!g_0000000149E87504)
    {
        return;
    }
    sub_0000000142995050(ImVec2(500.0f, 400.0f), 4);
    if (ImGui::Begin("Sound Instance List", &g_0000000149E87504, 0))
    {
        sub_000000014294F280((void*)"Draw Falloff", &g_000000014996FB38);
        sub_000000014294F280((void*)"Draw SoundId", &g_0000000149E87505);
        sub_000000014294F280((void*)"(Old Behavior) Prevent Zero Volume Sound Playback", &g_0000000149E87506);
        if (sub_0000000142999650(0))
        {
            sub_0000000142997730((void*)"When enabled, sounds with zero volume will not attempt to start (old behavior).\nWhen disabled, zero volume sounds can start playback.");
        }
        if (g_000000014996FB38)
        {
            sub_00000001439BA440((Object_1439BA440_2*)g_0000000149E81850, 1);
        }
        sub_000000014294E2D0((void*)"Live sound instances: %d", (int)g_0000000149E81B58.size());
        for (Instance_140602410* pInstance : g_0000000149E81B58)
        {
            char* pSound = (char*)sub_0000000140421DC0(pInstance->n04, nullptr, 0);
            char* szSound = pSound + 2;
            if (!sub_00000001439BA750((Object_1439BA750*)g_0000000149E81850, szSound))
            {
                continue;
            }
            Position_140602410 tPosition = pInstance->t14;
            const char* szStatus = (const char*)sub_0000000140601D30(pInstance->p0C);
            bool bHasSample = strcmp(szStatus, "HAS_SAMPLE") == 0;
            sub_000000014294E2D0((void*)"%-32s  State: %-11s  Pos: (%.1f, %.1f)", szSound, sub_0000000140605540(pInstance->n3C), tPosition.x, tPosition.y);
            if (!bHasSample)
            {
                ImVec4 tColor(1.0f, 0.5f, 0.5f, 1.0f);
                if (strcmp(szStatus, "NO_CHANNEL") == 0)
                {
                    tColor = ImVec4(1.0f, 0.8f, 0.1f, 1.0f);
                }
                sub_0000000142996790(0.0f, -1.0f);
                sub_000000014294E3C0(&tColor, (void*)"  Sample: %s", szStatus);
                if (sub_0000000142999650(0))
                {
                    sub_00000001429976D0();
                    sub_000000014294E2D0((void*)"Sample Status: %s", szStatus);
                    if (strcmp(szStatus, "NO_CHANNEL") == 0)
                    {
                        sub_000000014294E2D0((void*)"Instance has no sound channel assigned");
                    }
                    else if (strcmp(szStatus, "BAD_CHANNEL") == 0)
                    {
                        sub_000000014294E2D0((void*)"Sound channel pointer is invalid");
                    }
                    else if (strcmp(szStatus, "NO_SAMPLE") == 0)
                    {
                        sub_000000014294E2D0((void*)"Channel has no sample handle");
                    }
                    else if (strcmp(szStatus, "SAMPLE_NO_FILE") == 0)
                    {
                        sub_000000014294E2D0((void*)"Sample exists but has no filename");
                        sub_000000014294E2D0((void*)"This may indicate a missing audio file");
                    }
                    else if (strcmp(szStatus, "INVALID_INST") == 0)
                    {
                        sub_000000014294E2D0((void*)"Sound instance handle is invalid");
                    }
                    sub_00000001429976F0();
                }
            }
            if (g_000000014996FB38 && !D2HDGetHDRendererOn())
            {
                float fFalloff = sub_0000000140422080(pInstance->n04);
                float fY = pInstance->t14.y;
                float fX = pInstance->t14.x;
                sub_00000001406068C0(fX, fY, fFalloff);
            }
            if (g_0000000149E87505)
            {
                Screen_140602410 tScreen = {};
                tScreen.x += pInstance->t14.x + sub_0000000140348780() / 2;
                tScreen.y += pInstance->t14.y + sub_00000001403487C0() / 2;
                sub_00000001416D4E60((int)tScreen.x, (int)tScreen.y, (void*)"SoundId: %s", szSound);
            }
        }
    }
    sub_0000000142994530();
}
