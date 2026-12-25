// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_141680B30_1;
struct Object_14158DE80;
struct Object_14158DE80_1;
struct Object_14158DE80_2;
struct Object_14158DE80_3;
struct Object_14158DE80_4;
struct Object_14158DE80_5;
struct Object_14158DE80
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[16];
    unsigned char n98;                  // 0x98
    unsigned char _unk0x99;
    unsigned short _unk0x9A;
    int _unk0x9C;
    void* _unk0xA0[16];
    unsigned char n120;                 // 0x120
    unsigned char _unk0x121;
    unsigned short _unk0x122;
    int _unk0x124;
    void* _unk0x128[17];
    unsigned char n1B0;                 // 0x1B0
    unsigned char _unk0x1B1;
    unsigned short _unk0x1B2;
    int _unk0x1B4;
    void* _unk0x1B8[17];
};
struct Object_14158DE80_1
{
    void* p00;                          // 0x00
};
struct Object_14158DE80_2
{
    long long _unk0x00[17];
};
struct Object_14158DE80_3
{
    void* _unk0x00[18];
};
struct Object_14158DE80_4
{
    void* _unk0x00[18];
};
struct Object_14158DE80_5
{
    long long _unk0x00[36];
};
struct Interface_14158DE80
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

extern char g_0000000145F9C9D0[];   // 0x0000000145F9C9D0
extern int g_00000001499557F0;   // 0x00000001499557F0
extern unsigned char g_0000000149A104D9;   // 0x0000000149A104D9
extern void* g_000000014AAE1FC8;   // 0x000000014AAE1FC8
extern void* g_000000014AAE1FE0;   // 0x000000014AAE1FE0
extern void* g_000000014AAE1FE8;   // 0x000000014AAE1FE8
extern unsigned char g_000000014AAE2073;   // 0x000000014AAE2073
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
bool sub_000000014037A5F0(void*, void*);   // 0x000000014037A5F0
void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
int sub_00000001403F2ED0();   // 0x00000001403F2ED0
void sub_00000001403F2EE0(int);   // 0x00000001403F2EE0
void sub_0000000140536360();   // 0x0000000140536360
void sub_0000000141418350();   // 0x0000000141418350
float sub_000000014158DCE0(float);   // 0x000000014158DCE0
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
float sub_000000014158F560();   // 0x000000014158F560
bool sub_000000014158FAE0();   // 0x000000014158FAE0
void sub_0000000141591F10();   // 0x0000000141591F10
void* sub_0000000141596A10(void*);   // 0x0000000141596A10
double sub_0000000141597020(long long);   // 0x0000000141597020
void* sub_0000000141598930(void*);   // 0x0000000141598930
void sub_0000000141680B30(Object_141680B30_1*, void*);   // 0x0000000141680B30
int sub_00000001436F0B20_IsKeyDown(int);   // 0x00000001436F0B20
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

namespace UISystem { void Update(); }
// 0x000000014158DE80
void UISystem::Update()
{
    Object_14158DE80 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145F9C9D0, 1);
    sub_0000000141418350();
    sub_0000000140536360();
    sub_0000000141591F10();
    int nLocal2;
    if (sub_000000014158DCE0(1.0f - sub_000000014158F560()) > 1.1920929e-07f)
    {
        nLocal2 = 0;
    }
    else
    {
        nLocal2 = 47;
    }
    if (g_00000001499557F0 != nLocal2)
    {
        g_00000001499557F0 = nLocal2;
        sub_00000001403F2EE0(sub_00000001403F2ED0());
    }
    unsigned char nLocal3 = sub_00000001436F0B20_IsKeyDown(19) ? true : false;
    if (nLocal3 && nLocal3 != g_000000014AAE2073)
    {
        g_0000000149A104D9 = !g_0000000149A104D9 ? 1 : 0;
    }
    g_000000014AAE2073 = nLocal3;
    if (g_0000000149A104D9 && g_000000014AAE1FC8)
    {
        ((Interface_14158DE80*)g_000000014AAE1FC8)->vf2();
    }
    Object_14158DE80_1 tLocal4 = {};
    if (sub_000000014037A5F0(g_000000014AAE1FE0, tLocal4.p00))
    {
        void* pLocal5 = (void*)TIME_GetNanoseconds();
        void* pLocal6 = sub_000000014037A6E0(pLocal5, g_000000014AAE1FE0);
        void* pLocal7 = (void*)(long long)(int)sub_0000000141597020((long long)sub_0000000141598930(pLocal6) / 60);
        if ((long long)pLocal7 > (long long)g_000000014AAE1FE8)
        {
            g_000000014AAE1FE8 = pLocal7;
            Object_14158DE80_3 tLocal8;
            *(Object_14158DE80_2*)(&tLocal1.n10) = *(Object_14158DE80_2*)sub_000000014035B680_Arg(&tLocal8, (void*)"OpenPanel", (void*)9);
            Object_14158DE80_4 tLocal9;
            *(Object_14158DE80_2*)(&tLocal1.n98) = *(Object_14158DE80_2*)sub_000000014035B680_Arg(&tLocal9, (void*)"PanelManager", (void*)12);
            *(Object_14158DE80_2*)(&tLocal1.n120) = *(Object_14158DE80_2*)(&tLocal1.n10);
            *(Object_14158DE80_2*)(&tLocal1.n1B0) = *(Object_14158DE80_2*)(&tLocal1.n98);
            Object_14158DE80_5 tLocal11;
            void* pLocal10 = sub_0000000140355A80((Object_140355A80*)(&tLocal11), (Object_140355A80_3*)(&tLocal1.n1B0), (Object_140355A80_4*)(&tLocal1.n120));
            UISystem::Broadcast(sub_0000000140390D80(pLocal10, (void*)"KoreaComplianceMessageModal"));
            sub_0000000140356B90((Object_140356B90*)(&tLocal11));
            void* pLocal12 = sub_0000000141596A10((void*)"KoreaComplianceMessageModal");
            if (pLocal12)
            {
                sub_0000000141680B30((Object_141680B30_1*)pLocal12, g_000000014AAE1FE8);
            }
        }
    }
    sub_000000014158FAE0();
    sub_000000014033AAB0(&tLocal1);
}
