// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14146C140;
struct Object_141474950;
struct Object_141474950_1;
struct Object_1416F78C0_1;
struct Object_14146BCB0;
struct Object_14146BCB0_1;
struct Object_14146BCB0_2;
struct Object_14146BCB0_3;
struct Object_14146BCB0
{
    int n00;                            // 0x00
    float f04;                          // 0x04
};
struct Object_14146BCB0_1
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x3];
    int n64;                            // 0x64
    int n68;                            // 0x68
    char _unk0x6C[0x4];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x72F];
    unsigned char n7A0;                 // 0x7A0
    unsigned char n7A1;                 // 0x7A1
};
struct Object_14146BCB0_2
{
    long long _unk0x00[10];
};
struct Object_14146BCB0_3
{
    long long _unk0x00[3];
};

extern int g_0000000149A06D00;   // 0x0000000149A06D00
bool sub_000000014033AD00(void*);   // 0x000000014033AD00
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
int sub_000000014066A710(void*);   // 0x000000014066A710
void sub_000000014110A4F0(void*);   // 0x000000014110A4F0
bool sub_0000000141409610(void*, int);   // 0x0000000141409610
void sub_000000014146C140(Object_14146C140*, unsigned char*, unsigned char);   // 0x000000014146C140
void sub_000000014146DE40(void*, void*);   // 0x000000014146DE40
void* sub_0000000141474950(Object_141474950*, void*, Object_141474950_1*);   // 0x0000000141474950
void* sub_0000000141477720(void*, void*);   // 0x0000000141477720
void* sub_000000014147D880(void*);   // 0x000000014147D880
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F73F0(void*);   // 0x00000001416F73F0
void sub_00000001416F78C0(Object_1416F78C0_1*, int, void*, int);   // 0x00000001416F78C0
void sub_000000014378FC10();   // 0x000000014378FC10
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014146BCB0
void sub_000000014146BCB0(Object_14146BCB0_1* pArg1, Object_14146BCB0* pArg2, unsigned char nArg3)
{
    if (!nArg3)
    {
        double fLocal1 = (double)(pArg2->f04 * 100.0f);
        LogWrite("WeatherTranslation", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\weather_translation.cpp", 318, "START Precipitation event for %s received from 2D game at %.1f%% intensity.", !pArg2->n00 ? (void*)"rain" : (void*)"snow", fLocal1);
        *(long long*)&g_0000000149A06D00 = *(long long*)((char*)pArg2 + 0);
        if (pArg1->n7A1)
        {
            return;
        }
    }
    while (!sub_000000014033AD00(&pArg1->n7A0))
    {
        sub_000000014378FC10();
    }
    if (pArg1->n60)
    {
        return;
    }
    void* pLocal2 = sub_00000001416F73F0(EntitySystem::GetInstance());
    if (sub_0000000141409610(pLocal2, pArg1->n64))
    {
        LogWrite("WeatherTranslation", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\weather_translation.cpp", 342, "Start event received without stop event!");
        unsigned char nLocal3 = 1;
        sub_000000014146C140((Object_14146C140*)pArg1, &nLocal3, nArg3);
    }
    if ((void*)(long long)pArg2->n00 < sub_000000014147D880(&pArg1->n70))
    {
        void* pLocal4 = &pArg1->n70;
        if (!sub_00000001403975D0(sub_0000000141477720(pLocal4, (void*)(long long)pArg2->n00)))
        {
            pArg1->n60 = 1;
            void* pLocal5 = EntitySystem::GetInstance();
            Object_14146BCB0_3 tLocal7;
            Object_14146BCB0_2 tLocal6;
            sub_000000014146DE40(&tLocal6, sub_0000000141474950((Object_141474950*)(&tLocal7), pArg1, (Object_141474950_1*)pArg2));
            int nLocal8 = sub_000000014066A710((void*)"");
            sub_00000001416F78C0((Object_1416F78C0_1*)pLocal5, nLocal8, &tLocal6, 1);
            sub_000000014110A4F0(&tLocal6);
            pArg1->n68 = pArg2->n00;
        }
    }
}
