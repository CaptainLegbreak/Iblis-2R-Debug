// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14199A070;
struct Object_14197AD50;
struct Object_14197AD50_1;
struct Object_14197AD50_2;
struct Object_14197AD50_3;
struct Object_14197AD50
{
    void* _unk0x00[98];
};
struct Object_14197AD50_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14197AD50_2
{
    long long _unk0x00[98];
};
struct Object_14197AD50_3
{
    void* p00;                          // 0x00
};

void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140479BD0(void*);   // 0x0000000140479BD0
void* sub_000000014047DDD0(void*);   // 0x000000014047DDD0
void* sub_000000014047E4C0(void*);   // 0x000000014047E4C0
void* sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
void sub_000000014199A070(Object_14199A070*);   // 0x000000014199A070
bool sub_00000001419A9280(void*, void*);   // 0x00000001419A9280
void* sub_00000001419FA770(void*);   // 0x00000001419FA770
int sub_0000000143790790(void*);   // 0x0000000143790790
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014197AD50
int sub_000000014197AD50(void* pArg1)
{
    LogWrite("PlatformServices", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\desktop_steam\\PlatformServicesDesktopSteam.cpp", 666, "SaveData::DeleteContainer");
    Object_14197AD50 tLocal1;
    sub_00000001419A9280(&tLocal1, (void*)780);
    void* pLocal2 = sub_0000000140479BD0(pArg1);
    Object_14197AD50_1* pLocal3 = (Object_14197AD50_1*)sub_000000014047DDD0(pLocal2);
    void* pLocal4 = sub_000000014047E4C0(pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_14197AD50_1*)(&pLocal3->n08))
    {
        Object_14197AD50_3* pLocal5 = (Object_14197AD50_3*)pLocal3;
        Object_14197AD50_2 tLocal6;
        sub_0000000140940CE0(&tLocal6, &tLocal1, c_str(sub_00000001419FA770(pLocal5->p00)));
        int nLocal7 = sub_0000000143790790(&tLocal6);
    }
    sub_000000014199A070((Object_14199A070*)pArg1);
    return 0;
}
