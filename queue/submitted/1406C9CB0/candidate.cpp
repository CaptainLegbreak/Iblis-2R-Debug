// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140571D30;
struct Object_1406C9CB0;
struct Object_1406C9CB0_1;
struct Object_1406C9CB0_2;
struct Object_1406C9CB0_3;
struct Object_1406C9CB0_4;
struct Object_1406C9CB0_5;
struct Object_1406C9CB0_6;
struct Object_1406C9CB0_7;
struct Object_1406C9CB0_8;
struct Object_1406C9CB0_9;
struct Object_1406C9CB0
{
    long long _unk0x00[2];
};
struct Object_1406C9CB0_1
{
    void* _unk0x00[4];
};
struct Object_1406C9CB0_2
{
    void* _unk0x00[3];
};
struct Object_1406C9CB0_3
{
    void* _unk0x00[4];
};
struct Object_1406C9CB0_4
{
    void* _unk0x00[3];
};
struct Object_1406C9CB0_5
{
    long long _unk0x00[4];
};
struct Object_1406C9CB0_6
{
    void* _unk0x00[4];
};
struct Object_1406C9CB0_7
{
    void* _unk0x00[4];
};
struct Object_1406C9CB0_8
{
    void* _unk0x00[4];
};
struct Object_1406C9CB0_9
{
    void* _unk0x00[4];
};

struct Static_140571D30
{
    Static_140571D30();   // 0x0000000140571D30
    ~Static_140571D30();   // 0x00000001405723A0
    void* _unk0x00[1];
};
struct Optional_140173600
{
    ~Optional_140173600();   // 0x00000001406E4A50
    void* _unk0x00[1];
};
extern unsigned char g_0000000149976C01;   // 0x0000000149976C01
extern char g_0000000149E8B3D0[];   // 0x0000000149E8B3D0
void* sub_00000001406CBD00(void*);   // 0x00000001406CBD00
void sub_00000001406DA390(void*, void*);   // 0x00000001406DA390
void sub_00000001406DA8D0(void*, void*);   // 0x00000001406DA8D0
void sub_00000001406DA9B0(void*, void*);   // 0x00000001406DA9B0
void sub_00000001406DAAB0(void*, void*);   // 0x00000001406DAAB0
void* sub_00000001406E1C20(void*, void*);   // 0x00000001406E1C20
void* sub_00000001406E1D00(void*, void*);   // 0x00000001406E1D00
void* sub_00000001406E2090(void*, void*, void*);   // 0x00000001406E2090
void* sub_00000001406E2330(void*, void*, void*);   // 0x00000001406E2330
void sub_00000001406E2410(void*, void*, void*, void*);   // 0x00000001406E2410
void* sub_00000001406E2490(void*, void*);   // 0x00000001406E2490
void sub_00000001406E4760(void*);   // 0x00000001406E4760
bool sub_00000001406EC390(void*);   // 0x00000001406EC390
bool D2HDGetHDRendererOn();   // 0x0000000140FFCA60
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F73F0(void*);   // 0x00000001416F73F0
float sub_000000014294E2A0(void*, void*);   // 0x000000014294E2A0
void sub_000000014295CBA0(int, void*, unsigned char);   // 0x000000014295CBA0
void sub_000000014295CC70();   // 0x000000014295CC70
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
void sub_0000000142994530();   // 0x0000000142994530
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
bool sub_00000001439BA440(void*, unsigned char);   // 0x00000001439BA440

// 0x00000001406C9CB0
void sub_00000001406C9CB0()
{
    if (!D2HDGetHDRendererOn())
    {
        return;
    }
    if (!*(unsigned char*)g_0000000149E8B3D0)
    {
        return;
    }
    Object_1406C9CB0 tLocal1;
    sub_00000001406CBD00(&tLocal1);
    if (!sub_00000001406EC390(&tLocal1))
    {
        ((Optional_140173600*)(&tLocal1))->Optional_140173600::~Optional_140173600();
        return;
    }
    void* pLocal2 = sub_00000001416F73F0(EntitySystem::GetInstance());
    static Static_140571D30 s_t149E8BFF0;
    if (sub_0000000142991060((void*)"HD Audio Emitter List", g_0000000149E8B3D0, 0))
    {
        sub_00000001439BA440(&s_t149E8BFF0, 1);
        sub_000000014294E2A0((void*)"Audio Emitters", 0);
        sub_000000014295CBA0(3, 0, 1);
        sub_000000014294E2A0((void*)"Sound ID", 0);
        sub_000000014295CC70();
        sub_000000014294E2A0((void*)"Position", 0);
        sub_000000014295CC70();
        sub_000000014294E2A0((void*)"State", 0);
        sub_000000014295CC70();
        Object_1406C9CB0_1 tLocal4;
        void* pLocal3 = sub_00000001406E1C20(pLocal2, &tLocal4);
        Object_1406C9CB0_2 tLocal6;
        void* pLocal5 = &tLocal6;
        void* pLocal7 = sub_00000001406E2090(pLocal5, &pLocal2, &tLocal1);
        sub_00000001406DA390(pLocal3, pLocal7);
        sub_000000014295CBA0(1, 0, 1);
        sub_000000014294E2A0((void*)"Audio Wind Emitters", 0);
        sub_000000014295CBA0(4, 0, 1);
        sub_000000014294E2A0((void*)"Sound ID", 0);
        sub_000000014295CC70();
        sub_000000014294E2A0((void*)"Wind Intensity", 0);
        sub_000000014295CC70();
        sub_000000014294E2A0((void*)"Position", 0);
        sub_000000014295CC70();
        sub_000000014294E2A0((void*)"State", 0);
        sub_000000014295CC70();
        Object_1406C9CB0_3 tLocal9;
        void* pLocal8 = sub_00000001406E1D00(pLocal2, &tLocal9);
        Object_1406C9CB0_4 tLocal11;
        void* pLocal10 = &tLocal11;
        void* pLocal12 = sub_00000001406E2330(pLocal10, &pLocal2, &tLocal1);
        sub_00000001406DA8D0(pLocal8, pLocal12);
    }
    sub_0000000142994530();
    void* pLocal13 = sub_0000000142B837F0(sub_0000000142B78350());
    if (g_0000000149976C01)
    {
        Object_1406C9CB0_5 tLocal14;
        sub_00000001406E2410(&tLocal14, &pLocal2, &tLocal1, &pLocal13);
        Object_1406C9CB0_6 tLocal16;
        void* pLocal15 = sub_00000001406E1C20(pLocal2, &tLocal16);
        Object_1406C9CB0_7 tLocal18;
        void* pLocal17 = &tLocal18;
        void* pLocal19 = sub_00000001406E2490(pLocal17, &tLocal14);
        sub_00000001406DA9B0(pLocal15, pLocal19);
        Object_1406C9CB0_8 tLocal21;
        void* pLocal20 = sub_00000001406E1D00(pLocal2, &tLocal21);
        Object_1406C9CB0_9 tLocal23;
        void* pLocal22 = &tLocal23;
        void* pLocal24 = sub_00000001406E2490(pLocal22, &tLocal14);
        sub_00000001406DAAB0(pLocal20, pLocal24);
        sub_00000001406E4760(&tLocal14);
    }
    ((Optional_140173600*)(&tLocal1))->Optional_140173600::~Optional_140173600();
}
