// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_142C29490;
struct Object_142CC1EF0;
struct Object_142CC1F10;
struct Object_142FF1670;
struct Object_1430AE100_2;
struct sub_0000000142E6F140_Object;
struct Object_142CB7650;
struct Object_142CB7650_1;
struct Object_142CB7650_2;
struct Object_142CB7650_3;
struct Object_142CB7650_4;
struct Object_142CB7650_5;
struct Object_142CB7650_5;
struct Object_142CB7650_7;
struct Object_142CB7650_8;
struct Object_142CB7650_9;
struct Object_142CB7650_10;
struct Object_142CB7650_9;
struct alignas(8) Object_142CB7650
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[10];
};
struct Object_142CB7650_1
{
    Object_142CB7650_2* p00;            // 0x00
};
struct Object_142CB7650_3
{
    long long _unk0x00[52];
};
struct Object_142CB7650_2
{
    char _unk0x00[0x8F10];
    Object_142CB7650_3 a8F10[3];
    char _unk0x93F0[0x4];
    unsigned int n93F4;                 // 0x93F4
};
struct Object_142CB7650_4
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct alignas(8) Object_142CB7650_5
{
    long long _unk0x00[8];
};
struct alignas(8) Object_142CB7650_7
{
    long long _unk0x00[8];
};
struct alignas(8) Object_142CB7650_8
{
    void* _unk0x00[12];
};
struct alignas(8) Object_142CB7650_9
{
    void* _unk0x00[10];
};
struct alignas(8) Object_142CB7650_10
{
    void* _unk0x00[10];
};

extern unsigned char g_00000001479BCF75;   // 0x00000001479BCF75
extern char g_00000001479BE980[];   // 0x00000001479BE980
extern char g_00000001479BE998[];   // 0x00000001479BE998
extern char g_00000001479BE9B0[];   // 0x00000001479BE9B0
extern char g_00000001479BE9C8[];   // 0x00000001479BE9C8
extern char g_00000001479BE9E0[];   // 0x00000001479BE9E0
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_00000001411196D0(void*);   // 0x00000001411196D0
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F73F0(void*);   // 0x00000001416F73F0
void* sub_0000000142B83A00(void*);   // 0x0000000142B83A00
void* sub_0000000142B83AE0(void*);   // 0x0000000142B83AE0
void sub_0000000142C29490(Object_142C29490*, void*);   // 0x0000000142C29490
void* sub_0000000142C79D70(void*, void*, unsigned char);   // 0x0000000142C79D70
void* sub_0000000142C7CA50(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000142C7CA50
bool sub_0000000142CC1EF0(Object_142CC1EF0*);   // 0x0000000142CC1EF0
bool sub_0000000142CC1F10(Object_142CC1F10*);   // 0x0000000142CC1F10
void sub_0000000142CE8AF0(void*);   // 0x0000000142CE8AF0
void Reserve(void*, void*);   // 0x0000000142CF9700
unsigned char* sub_0000000142E6E5B0(sub_0000000142E6F140_Object*);   // 0x0000000142E6E5B0
void sub_0000000142FF1670(Object_142FF1670*, sub_0000000142E6F140_Object*);   // 0x0000000142FF1670
void* sub_00000001430AE100(Object_1430AE100_2*, void*);   // 0x00000001430AE100

// 0x0000000142CB7650
void sub_0000000142CB7650(Object_142CB7650_1* pArg1, Object_142CB7650_4* pArg2)
{
    Object_142CB7650 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_00000001479BE9E0, 1);
    void* pLocal2 = sub_00000001430AE100((Object_1430AE100_2*)pArg2, g_00000001479BE980);
    sub_0000000142CE8AF0(pLocal2);
    Reserve(pLocal2, (void*)1024);
    void* pLocal3 = sub_00000001430AE100((Object_1430AE100_2*)pArg2, g_00000001479BE998);
    sub_0000000142CE8AF0(pLocal3);
    Reserve(pLocal3, (void*)1024);
    void* pLocal4 = sub_00000001430AE100((Object_1430AE100_2*)pArg2, g_00000001479BE9B0);
    sub_0000000142CE8AF0(pLocal4);
    Reserve(pLocal4, (void*)1024);
    void* pLocal5 = sub_00000001430AE100((Object_1430AE100_2*)pArg2, g_00000001479BE9C8);
    sub_0000000142CE8AF0(pLocal5);
    Reserve(pLocal5, (void*)1024);
    void* pLocal6 = &pArg1->p00->a8F10[pArg1->p00->n93F4];
    void* pLocal7 = sub_00000001416F73F0(EntitySystem::GetInstance());
    void* pLocal8 = pArg2->p10;
    void* pLocal9 = pArg2->p18;
    Object_142CB7650_5 tLocal10;
    tLocal10 = *(Object_142CB7650_5*)sub_0000000142E6E5B0((sub_0000000142E6F140_Object*)pLocal9);
    if (sub_0000000142CC1F10((Object_142CC1F10*)pArg1->p00) && sub_00000001411196D0(pArg1->p00))
    {
        pLocal9 = sub_0000000142B83AE0(pArg1->p00);
    }
    else
    {
        if (sub_0000000142CC1EF0((Object_142CC1EF0*)pArg1->p00) && sub_00000001411196D0(pArg1->p00))
        {
            pLocal9 = sub_0000000142B83A00(pArg1->p00);
        }
    }
    Object_142CB7650_7 tLocal11;
    sub_0000000142FF1670((Object_142FF1670*)(&tLocal11), (sub_0000000142E6F140_Object*)pLocal9);
    Object_142CB7650_8 tLocal13;
    void* pLocal12 = sub_0000000142C79D70(pLocal7, &tLocal13, g_00000001479BCF75);
    Object_142CB7650_10 tLocal14;
    *(Object_142CB7650_9*)(&tLocal1.n10) = *(Object_142CB7650_9*)sub_0000000142C7CA50(&tLocal14, pLocal6, pArg1->p00, pLocal8, &pLocal7, &tLocal11, &tLocal10, pLocal4, pLocal3, pLocal2, pLocal5);
    Object_142CB7650_9 tLocal15;
    tLocal15 = *(Object_142CB7650_9*)(&tLocal1.n10);
    sub_0000000142C29490((Object_142C29490*)pLocal12, &tLocal15);
    sub_000000014033AAB0(&tLocal1);
}
