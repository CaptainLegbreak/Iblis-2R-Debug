// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct Object_14033A3B0;
struct Object_1405371D0;
struct UNIT;
struct Object_1405382F0;
struct Object_1405382F0_1;
struct Object_1405382F0
{
    void* _unk0x00[3];
};
struct Object_1405382F0_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x1];
    unsigned char n0D;                  // 0x0D
};

extern unsigned long long g_0000000145C23E88;   // 0x0000000145C23E88
extern unsigned long long g_0000000145C23E90;   // 0x0000000145C23E90
extern char g_0000000145C24728[];   // 0x0000000145C24728
extern int g_0000000149DC7298;   // 0x0000000149DC7298
extern float g_0000000149DC72A0;   // 0x0000000149DC72A0
extern void* g_0000000149DC72A8;   // 0x0000000149DC72A8
extern void* g_0000000149DC72B0;   // 0x0000000149DC72B0
extern void* g_0000000149DC72B8;   // 0x0000000149DC72B8
extern float g_0000000149DC72C0;   // 0x0000000149DC72C0
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
float sub_0000000140421070(float);   // 0x0000000140421070
void* sub_00000001405371B0();   // 0x00000001405371B0
bool StateIsAnimated(Object_1405371D0*);   // 0x00000001405371D0
void sub_0000000140537250(int, float);   // 0x0000000140537250
float sub_00000001405382A0(void*);   // 0x00000001405382A0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
extern "C" float floorf(float);

// 0x00000001405382F0
void CursorAnimate()
{
    Object_1405382F0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145C24728, 1);
    void* pLocal2 = (void*)TIME_GetNanoseconds();
    void* pLocal3 = pLocal2;
    void* pLocal4 = (void*)((char*)pLocal3 - (char*)g_0000000149DC72B0);
    g_0000000149DC72B0 = pLocal3;
    if (StateIsAnimated((Object_1405371D0*)sub_00000001405371B0()))
    {
        float fLocal5 = (float)(unsigned long long)pLocal4 / 1e+09f / sub_0000000140421070(((Object_1405382F0_1*)sub_00000001405371B0())->f08);
        if (((Object_1405382F0_1*)sub_00000001405371B0())->n0D)
        {
            if ((void*)((char*)pLocal3 - (char*)g_0000000149DC72B8) >= (void*)g_0000000145C23E90)
            {
                void* pLocal6 = sub_000000014039CEC0(sub_0000000140367E00());
                if (!pLocal6)
                {
                    g_0000000149DC72C0 = 0.0f;
                }
                else
                {
                    void* pLocal7 = UNITS_GetSeed((UNIT*)pLocal6);
                    g_0000000149DC72C0 = sub_00000001405382A0(pLocal7) * sub_00000001405382A0(pLocal7);
                    g_0000000149DC72B8 = pLocal3;
                }
            }
            fLocal5 *= g_0000000149DC72C0;
        }
        g_0000000149DC72A0 += fLocal5;
        if (g_0000000149DC72A0 >= 1.0f)
        {
            float fLocal8 = g_0000000149DC72A0 - floorf(g_0000000149DC72A0);
            sub_0000000140537250(((Object_1405382F0_1*)sub_00000001405371B0())->n04, fLocal8);
        }
    }
    void* pLocal9 = (void*)((char*)pLocal3 - (char*)g_0000000149DC72A8);
    if (!g_0000000149DC7298 && pLocal9 >= (void*)g_0000000145C23E88)
    {
        sub_0000000140537250(1, 0.0f);
    }
    sub_000000014033AAB0(&tLocal1);
}
