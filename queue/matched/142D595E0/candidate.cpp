// iblis: std:c++17
#include <initializer_list>

struct Object_142CC9120_1;
struct Object_142C92340_1;
struct Object_142D6C300;
struct Size_142D595E0
{
    int nWidth;                         // 0x00
    int nHeight;                        // 0x04
};
struct Color_1479CDEF0
{
    float r;                            // 0x00
    float g;                            // 0x04
    float b;                            // 0x08
    float a;                            // 0x0C
};
struct None_142D5D0E0 {};
struct Optional_142D5D0E0
{
    Optional_142D5D0E0(None_142D5D0E0);   // 0x0000000142D5D0E0
    Optional_142D5D0E0(const Optional_142D5D0E0&);
    void* a00[5];                       // 0x00
};
struct Device_142D595E0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Texture_1430C08D0
{
    void sub_00000001430C08D0(void*, Size_142D595E0, int, int, unsigned char, unsigned char, int, void*, const char*, Optional_142D5D0E0, Color_1479CDEF0, bool, bool);   // 0x00000001430C08D0
    void** sub_0000000142D6C300(int);   // 0x0000000142D6C300
    char a00[8];
};
struct Defines_142B6D9E0
{
    Defines_142B6D9E0();   // 0x0000000142B6D9E0
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Task_142C9EC40;
struct State_142C92570
{
    State_142C92570();   // 0x0000000142C92570
    long long a00[34];                  // 0x00
};
struct Builder_142C92310 : State_142C92570
{
    ~Builder_142C92310();   // 0x0000000142C9EC20
    Builder_142C92310& sub_0000000142CC6960(const char*, Defines_142B6D9E0);   // 0x0000000142CC6960
    Builder_142C92310& sub_0000000142CC9120(int, int, int);   // 0x0000000142CC9120
    Builder_142C92310& sub_0000000142D6C940(int, std::initializer_list<void*>);   // 0x0000000142D6C940
};
struct Task_142C9EC40
{
    Task_142C9EC40(Builder_142C92310&);   // 0x0000000142C92340
    ~Task_142C9EC40();   // 0x0000000142C9EC40
    long long a00[34];                  // 0x00
};

extern Texture_1430C08D0 g_000000014AFCD9C0;   // 0x000000014AFCD9C0
// iblis: differs the classes the calls show
extern char g_000000014AFCDD80[];   // 0x000000014AFCDD80
extern Texture_1430C08D0 g_000000014AFD0870;   // 0x000000014AFD0870
// iblis: differs the classes the calls show
extern int g_000000014AFD0C28;   // 0x000000014AFD0C28
extern int g_000000014AFD0C30;   // 0x000000014AFD0C30
extern const Color_1479CDEF0 g_00000001479CDEF0;   // 0x00000001479CDEF0
int sub_0000000141023070(int, int);   // 0x0000000141023070
namespace ComputeTask
{
    void Create(void*, void*, void*);   // 0x00000001430D1210
}

// 0x0000000142D595E0
void sub_0000000142D595E0(Device_142D595E0* pArg1)
{
    Size_142D595E0 tSize = { g_000000014AFD0C28, g_000000014AFD0C28 };
    int nUsage = sub_0000000141023070(2, 1);
    None_142D5D0E0 tNone = {};
    void* pData = nullptr;
    {
        Color_1479CDEF0 tColor = g_00000001479CDEF0;
        g_000000014AFD0870.sub_00000001430C08D0(pArg1->p10, tSize, nUsage, nUsage, 8, 31, 2, &pData, "Terrain 0", tNone, tColor, true, false);
    }
    {
        Color_1479CDEF0 tColor = g_00000001479CDEF0;
        g_000000014AFCD9C0.sub_00000001430C08D0(pArg1->p10, tSize, nUsage, nUsage, 8, 31, 2, &pData, "Terrain 1", tNone, tColor, true, false);
    }
    Task_142C9EC40 tTask = Builder_142C92310()
        .sub_0000000142CC6960("terrain_composite_c", {})
        .sub_0000000142CC9120(g_000000014AFD0C30, g_000000014AFD0C30, 1)
        .sub_0000000142D6C940(12, { *g_000000014AFD0870.sub_0000000142D6C300(0), *g_000000014AFCD9C0.sub_0000000142D6C300(0), *g_000000014AFD0870.sub_0000000142D6C300(1), *g_000000014AFCD9C0.sub_0000000142D6C300(1) });
    ComputeTask::Create(g_000000014AFCDD80, (void*)"Terrain Composite", &tTask);
}
