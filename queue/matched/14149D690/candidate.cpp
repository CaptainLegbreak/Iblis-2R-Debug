// iblis: std:c++17
#include <string.h>
#include <xmmintrin.h>
#include "D2Assert.h"

#define bcMemCmp memcmp

struct View_140384160
{
    View_140384160(const char* szText);   // 0x0000000140384160
    View_140384160(const View_140384160&);
    const char* p00;                    // 0x00
    unsigned long long n08;             // 0x08
};
struct dmFilter
{
    dmFilter();                         // 0x000000014110A080
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
};
struct alignas(16) WorldDef_1414C3230
{
    WorldDef_1414C3230();               // 0x00000001414C3230
    __m128 t00;                         // 0x00
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
    int a38[10];                        // 0x38
    int n60;                            // 0x60
};
struct Vector3_14046D2F0
{
    float x, y, z;                      // 0x00
};
struct Filters_1414DE420
{
    void sub_00000001414DE420();        // 0x00000001414DE420
    char a00[0x1799];                   // 0x00
};
struct World_141817480
{
    unsigned short n00;                 // 0x00
};
struct Physics_14149D690
{
    void sub_000000014149D690();
    dmFilter sub_00000001414A1260(View_140384160 sName, bool bCollide);   // 0x00000001414A1260
    World_141817480 m_worlds[2];        // 0x0000
    char _unk0x0004[0x4];
    Filters_1414DE420 t08;              // 0x0008
    bool m_worldsCreated;               // 0x17A1
};
extern const int g_0000000149A08C84;   // 0x0000000149A08C84
extern const int g_0000000149A08C88;   // 0x0000000149A08C88
extern const int g_0000000149A08C8C;   // 0x0000000149A08C8C
extern const int g_0000000149A08C90;   // 0x0000000149A08C90
extern const int g_0000000149A08C94;   // 0x0000000149A08C94
extern const int g_0000000149A08C98;   // 0x0000000149A08C98
extern const int g_0000000149A08C9C;   // 0x0000000149A08C9C
extern const Vector3_14046D2F0 g_0000000149A08C78;   // 0x0000000149A08C78
__m128 sub_000000014046D2F0(const Vector3_14046D2F0& tVector);   // 0x000000014046D2F0
// iblis: differs written as the class that the calls show
World_141817480 sub_0000000141817480(const WorldDef_1414C3230& tDef);   // 0x0000000141817480
// iblis: differs written as the class that the calls show

// 0x000000014149D690
void Physics_14149D690::sub_000000014149D690()
{
#line 538 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2Physics.cpp"
    D2_ASSERT(!m_worldsCreated);
    dmFilter defaultFilter;
    dmFilter defaultCollision = sub_00000001414A1260("default", true);
#line 544 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2Physics.cpp"
    D2_ASSERT(bcMemCmp(&defaultCollision, &defaultFilter, sizeof(dmFilter)) == 0);
    WorldDef_1414C3230 tDef;
    tDef.n10 = g_0000000149A08C84;
    tDef.n18 = g_0000000149A08C88;
    tDef.n20 = g_0000000149A08C90;
    tDef.n1C = g_0000000149A08C8C;
    tDef.n28 = g_0000000149A08C94;
    tDef.n30 = g_0000000149A08C98;
    tDef.n34 = g_0000000149A08C9C;
    tDef.t00 = sub_000000014046D2F0(g_0000000149A08C78);
    tDef.n60 = 100;
    m_worlds[0] = sub_0000000141817480(tDef);
    WorldDef_1414C3230 tSmall;
    tSmall.n10 = 0x200;
    tSmall.n18 = 0x200;
    m_worlds[1] = sub_0000000141817480(tSmall);
    t08.sub_00000001414DE420();
    m_worldsCreated = true;
}
