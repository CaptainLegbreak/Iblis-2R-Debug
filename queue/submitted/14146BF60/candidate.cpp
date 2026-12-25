// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14146BCB0;
struct Object_14146BCB0_1;
struct Object_14146C140;
struct Object_142FD91F0;
struct Object_14146BF60;
struct Object_14146BF60_1;
struct Object_14146BF60_2;
struct Object_14146BF60_3;
struct Object_14146BF60
{
    int n00;                            // 0x00
    float f04;                          // 0x04
};
struct Object_14146BF60_1
{
    char _unk0x00[0x64];
    int n64;                            // 0x64
    int n68;                            // 0x68
    char _unk0x6C[0x735];
    unsigned char n7A1;                 // 0x7A1
};
struct Object_14146BF60_2
{
};
struct Object_14146BF60_3
{
    void* p00;                          // 0x00
};

extern int g_0000000149A06D00;   // 0x0000000149A06D00
extern char g_000000014AAD60E0[];   // 0x000000014AAD60E0
bool sub_0000000141409610(void*, int);   // 0x0000000141409610
void sub_000000014146BCB0(Object_14146BCB0_1*, Object_14146BCB0*, unsigned char);   // 0x000000014146BCB0
void sub_000000014146C140(Object_14146C140*, unsigned char*, unsigned char);   // 0x000000014146C140
void* sub_00000001414742E0(void*, int);   // 0x00000001414742E0
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F73F0(void*);   // 0x00000001416F73F0
bool sub_0000000142FD91F0(Object_142FD91F0*, void*, float);   // 0x0000000142FD91F0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014146BF60
void sub_000000014146BF60(Object_14146BF60_1* pArg1, Object_14146BF60* pArg2, unsigned char nArg3)
{
    if (!nArg3)
    {
        double fLocal1 = (double)(pArg2->f04 * 100.0f);
        LogWrite("WeatherTranslation", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\weather_translation.cpp", 387, "UPDATE Precipitation event for %s received from 2D game at %.1f%% intensity.", !pArg2->n00 ? (void*)"rain" : (void*)"snow", fLocal1);
        *(long long*)&g_0000000149A06D00 = *(long long*)((char*)pArg2 + 0);
        if (pArg1->n7A1)
        {
            return;
        }
    }
    if (pArg2->n00 != pArg1->n68 && pArg1->n68 != -1)
    {
        Object_14146BF60_2 tLocal2 = {};
        sub_000000014146C140((Object_14146C140*)pArg1, (unsigned char*)(&tLocal2), nArg3);
    }
    void* pLocal3 = sub_00000001416F73F0(EntitySystem::GetInstance());
    if (!sub_0000000141409610(pLocal3, pArg1->n64))
    {
        sub_000000014146BCB0((Object_14146BCB0_1*)pArg1, (Object_14146BCB0*)pArg2, nArg3);
        return;
    }
    Object_14146BF60_3* pLocal4 = (Object_14146BF60_3*)sub_00000001414742E0(pLocal3, pArg1->n64);
    if (!pLocal4->p00)
    {
        return;
    }
    void* pLocal5 = pLocal4->p00;
    sub_0000000142FD91F0((Object_142FD91F0*)pLocal5, g_000000014AAD60E0, pArg2->f04);
}
