// Source/D2Client/Engine/Cursor.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 44 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
#include "D2UI/UISystem.h"
#include "D2Assert.h"
#include "D2Common/CmnRand.h"
#include "D2Client/EnginePrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct AnimatedCursor_1405374B0;
struct AssetHandle_1405374B0;
struct Bits64_0_63;
struct Buffer;
struct Buffer_1405374B0;
struct ByteAllocator_1405374B0;
struct ByteVector_1405374B0;
struct Cel;
struct CelContext_1405374B0;
struct CelFile;
struct CursorAsset_1405374B0;
struct D2InventoryStrc;
struct D2UIManagerStrc;
struct Image_1405374B0;
struct Object_14033A3B0;
struct Object_1403916E0_1;
struct Object_14040DD50;
struct Object_14040E680;
struct Object_14041E4B0;
struct Object_14041E610;
struct Object_140535DD0;
struct Object_140535DD0_1;
struct Object_140536090;
struct Object_140536090_1;
struct Object_140536360;
struct Object_140536360_1;
struct Object_140536540;
struct Object_140536540_1;
struct Object_140536540_2;
struct Object_140536540_3;
struct Object_140536740;
struct Object_140536900;
struct Object_140536900_1;
struct Object_140536900_2;
struct Object_140536900_3;
struct Object_140536A60;
struct Object_140536A60_1;
struct Object_140536A60_2;
struct Object_140536A60_3;
struct Object_140536A60_4;
struct Object_140536CB0;
struct Object_140536E30;
struct Object_140536E60;
struct Object_140536EA0;
struct Object_140536EA0_1;
struct Object_140536EA0_2;
struct Object_140536F60;
struct Object_140536F60_1;
struct Object_140536F60_2;
struct Object_1405370F0;
struct Object_140537150;
struct Object_1405371D0;
struct Object_140537380;
struct Object_140537380_1;
struct Object_1405373D0;
struct Object_1405382F0;
struct Object_1405382F0_1;
struct Object_140539230;
struct Object_1405392C0;
struct Object_1405393D0;
struct Object_1405394C0;
struct Object_1405395A0;
struct Object_140539730;
struct Object_140539730_1;
struct Object_1415B69A0;
struct Object_1415B6B30;
struct Object_1415B6B30_1;
struct Object_1415B6E90;
struct Object_1415B7020;
struct Object_1415B7510;
struct Object_1415CD220_2;
struct Pixels_1405374B0;
struct Point_1405374B0;
struct Size2i_1405374B0;
struct Size_1405374B0;
struct SpriteHeader_1405374B0;
struct Sprite_1405374B0;
struct UintAllocator_1405374B0;
struct UintVector_1405374B0;

enum class SpriteType_1405374B0 : unsigned char { Animated = 31 };

struct AnimatedCursor_1405374B0
{
    int nAsset;
    int _unk04;
    float fRate;
    bool bUseHotspotY;
    bool bSlow;
    void* pCursor;
};
struct AssetHandle_1405374B0
{
    Sprite_1405374B0* GetSprite() const;   // 0x0000000140539BB0
    CelFile* GetCelFile() const;   // 0x0000000140539BD0
    void* p[2];
};
struct Bits64_0_63 { unsigned long long b : 63; };
struct Buffer
{
    char _unk0x00[0xC0];
};
struct Buffer_1405374B0
{
    unsigned long long size() const;   // 0x000000014039A0F0
    SpriteHeader_1405374B0* data();   // 0x0000000140486430
    void* p[2];
};
struct ByteAllocator_1405374B0
{
    ByteAllocator_1405374B0();   // 0x0000000140383E30
};
struct ByteVector_1405374B0
{
    explicit ByteVector_1405374B0(unsigned long long, const ByteAllocator_1405374B0& = ByteAllocator_1405374B0());   // 0x00000001405393D0
    ~ByteVector_1405374B0();   // 0x00000001403871B0
    unsigned long long size() const;   // 0x000000014039A0F0
    unsigned char* data();   // 0x0000000140486430
    void* a[3];
};
struct CelContext_1405374B0
{
    unsigned int nFrame;
    int _unk04;
    void* _unk08[7];
    CelFile* pCelFile;
    int nDirections;
    int _unk4C;
    Cel* pCel;
    int nDirection;
    int _unk5C;
};
struct CursorAsset_1405374B0
{
    void* p00;
    AssetHandle_1405374B0 handle;
};
struct Image_1405374B0
{
    Image_1405374B0();   // 0x00000001405395A0
    Image_1405374B0(Size2i_1405374B0, int);   // 0x0000000143711BE0
    ~Image_1405374B0();   // 0x0000000143711C30
    void* GetPixels();   // 0x0000000143711E50
    void* a[4];
};
struct Object_140535DD0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
};
struct Object_140535DD0_1
{
    int n00;                            // 0x00
};
struct Object_140536090
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140536090_1
{
    int n00;                            // 0x00
};
struct Object_140536360
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
};
struct Object_140536360_1
{
    long long _unk0x00[24];
};
struct Object_140536540
{
    void* _unk0x00[3];
};
struct Object_140536540_1
{
    int _unk0x00;
    int n04;                            // 0x04
};
struct Object_140536540_2
{
    int n00;                            // 0x00
};
struct Object_140536540_3
{
    void* p00;                          // 0x00
};
struct Object_140536740
{
    void* _unk0x00[2];
};
struct Object_140536900
{
    void* _unk0x00[2];
};
struct Object_140536900_1
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x94];
};
struct Object_140536900_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
};
struct Object_140536900_3
{
    int n00;                            // 0x00
};
struct Object_140536A60
{
    void* _unk0x00[3];
};
struct Object_140536A60_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
};
struct Object_140536A60_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    float f08;                          // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};
struct Object_140536A60_3
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x93];
};
struct Object_140536A60_4
{
    int n00;                            // 0x00
};
struct Object_140536CB0
{
    void* p00;                          // 0x00
};
struct Object_140536E30
{
    char _unk0x00[0x10];
};
struct Object_140536E60
{
    long long _unk0x00[2];
};
struct Object_140536EA0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    void* _unk0x10[1];
};
struct Object_140536EA0_1
{
    float f00;                          // 0x00
};
struct Object_140536EA0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};
struct Object_140536F60
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* _unk0x10[1];
};
struct Object_140536F60_1
{
    int n00;                            // 0x00
};
struct Object_140536F60_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};
#pragma pack(push, 1)
struct Object_1405370F0
{
    float f00;                          // 0x00
    void* p04;                          // 0x04
    void* p0C;                          // 0x0C
    int _unk0x14;
    void* _unk0x18[1];
};
#pragma pack(pop)
struct Object_140537150
{
    long long _unk0x00[3];
};
struct Object_1405371D0
{
    char _unk0x00[0x8];
    float f08;                              // 0x08
};
struct Object_140537380
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140537380_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1405373D0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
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
struct Object_140539230
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1405392C0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1405393D0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_1405394C0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_1405395A0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    int n18;                                // 0x18
};
struct Object_140539730
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140539730_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1415B7020
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Pixels_1405374B0
{
    unsigned int* GetData() const;   // 0x0000000140539B80
    int n00;
};
struct Point_1405374B0
{
    Point_1405374B0() = default;   // 0x00000001405392C0
    Point_1405374B0(float, float);   // 0x0000000140539270
    float x = 0.0f;
    float y = 0.0f;
};
struct Size2i_1405374B0
{
    Size2i_1405374B0(int, int);   // 0x0000000140442DE0
    int width, height;
};
struct Size_1405374B0
{
    Size_1405374B0() = default;   // 0x0000000140539340
    Size_1405374B0(float, float);   // 0x00000001405392F0
    float width = 0.0f;
    float height = 0.0f;
};
struct SpriteHeader_1405374B0
{
    int magic;
    SpriteType_1405374B0 type;
    char _unk05;
    unsigned short frameWidth;
    unsigned int width;
    unsigned int height;
    short originX;
    short originY;
    unsigned short frameCount;
    char _unk16[10];
    Pixels_1405374B0 pixels;
};
struct Sprite_1405374B0
{
    char _unk00[0xF0];
    Buffer_1405374B0* pData;
};
struct UintAllocator_1405374B0
{
    UintAllocator_1405374B0();   // 0x0000000140366C70
};
struct UintVector_1405374B0
{
    explicit UintVector_1405374B0(unsigned long long, const UintAllocator_1405374B0& = UintAllocator_1405374B0());   // 0x00000001405394C0
    ~UintVector_1405374B0();   // 0x0000000140366F40
    unsigned int* GetData();   // 0x0000000140539C20
    void* a[3];
};

extern unsigned char g_0000000149DC7164;   // 0x0000000149DC7164
extern char g_0000000149DC71C0[];   // 0x0000000149DC71C0
// iblis: differs this file reads it as another type
extern float g_0000000149DC7288;   // 0x0000000149DC7288
extern int g_0000000149DC7298;   // 0x0000000149DC7298
extern void* g_0000000149DC72B8;   // 0x0000000149DC72B8
extern float g_0000000149DC72C0;   // 0x0000000149DC72C0
extern char g_0000000149DC71B8[];   // 0x0000000149DC71B8
extern unsigned char g_0000000149DC7166;   // 0x0000000149DC7166
extern unsigned char g_0000000149DC7167;   // 0x0000000149DC7167
extern unsigned char g_0000000149DC728C;   // 0x0000000149DC728C
extern void* g_0000000149DC7280;   // 0x0000000149DC7280
extern char g_0000000149DC7284[];   // 0x0000000149DC7284
extern UNIT* g_0000000149DC7290;   // 0x0000000149DC7290
extern int g_0000000149DC729C;   // 0x0000000149DC729C
extern unsigned char g_0000000149DC7165;   // 0x0000000149DC7165
extern CursorAsset_1405374B0 g_aCursorAssets[12];   // 0x0000000149DC71C0
// iblis: differs this file reads it as another type
extern char g_0000000145C24750[];   // 0x0000000145C24750
extern unsigned char g_0000000149DC7390;   // 0x0000000149DC7390
extern unsigned char g_0000000145C23E81;   // 0x0000000145C23E81
extern char g_0000000145C24778[];   // 0x0000000145C24778
extern char g_0000000145C247A0[];   // 0x0000000145C247A0
extern unsigned char g_0000000149965C51;   // 0x0000000149965C51
extern void* g_0000000149DC72E0[];   // 0x0000000149DC72E0
// iblis: differs this file has another name for it
extern char g_0000000145C247C8[];   // 0x0000000145C247C8
extern float g_0000000149DC72A0;   // 0x0000000149DC72A0
extern char g_0000000149DC72C8[];   // 0x0000000149DC72C8
// iblis: differs this file reads it as another type
extern void* g_0000000149DC72A8;   // 0x0000000149DC72A8
extern Object_1405373D0 g_0000000149965C60[];   // 0x0000000149965C60
// iblis: differs this file has another name for it
extern AnimatedCursor_1405374B0 g_aCursors[10];   // 0x0000000149965C60
// iblis: differs this file reads it as another type
extern void* g_aStaticCursors[10];   // 0x0000000149DC72E0
// iblis: differs this file reads it as another type
extern unsigned long long g_0000000145C23E88;   // 0x0000000145C23E88
extern unsigned long long g_0000000145C23E90;   // 0x0000000145C23E90
extern char g_0000000145C24728[];   // 0x0000000145C24728
extern void* g_0000000149DC72B0;   // 0x0000000149DC72B0



static void sub_0000000140537080();
static float sub_00000001405370F0();
static void* sub_0000000140537150(int nArg1);
static void* sub_00000001405371B0();
static bool StateIsAnimated(Object_1405371D0* pArg1);
static bool sub_0000000140537210(int* pArg1);
static void sub_0000000140537250(int nArg1, float fArg2);
static void sub_00000001405372C0();
static void sub_0000000140537380();
static float sub_00000001405382A0(void* pArg1);
static void CursorAnimate();

extern "C" __declspec(dllimport) int __stdcall GetSystemMetrics(int);
// iblis: differs the types here are placeholders, and the code is the same
namespace OsCursor {
void Destroy(void*);   // 0x00000001436F0680
}
void* operator new[](unsigned long long);   // 0x00000001437D56A0
// iblis: differs the types here are the language's
void operator delete[](void*, unsigned long long);   // 0x00000001437D57B0
// iblis: differs the types here are the language's
void operator delete(void*, unsigned long long);   // 0x00000001437D55F0
extern "C" float floorf(float);
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140535DD0
void sub_0000000140535DD0()
{
    int nLocal1 = 0;
    for (; nLocal1 < 8; ++nLocal1)
    {
        void* pLocal2 = &((Object_140535DD0*)g_0000000149DC71C0)[nLocal1].n08;
        sub_00000001415B6E90((Object_1415B6E90*)pLocal2, (char*)((Object_140535DD0*)g_0000000149DC71C0)[nLocal1].p00, 1);
    }
    LoadHardwareCursors();
    sub_0000000140535F70(!sub_0000000140336790() ? true : false);
    sub_0000000140535F90(0);
    if (g_0000000149DC7298 != 5 && g_0000000149DC7298 != 6)
    {
        int nLocal3 = sub_0000000140336790() ? 7 : 0;
        void* pLocal4 = &nLocal3;
        sub_0000000140537250(((Object_140535DD0_1*)sub_0000000140539180(pLocal4))->n00, 0.0f);
    }
    sub_0000000140537080();
    g_0000000149DC72B8 = 0;
    g_0000000149DC72C0 = 0.0f;
    g_0000000149DC7164 = (unsigned char)UISystem::GetRenderingToHD();
    g_0000000149DC7288 = sub_00000001405370F0();
    sub_0000000140537380();
    sub_00000001405372C0();
}

// 0x0000000140535F00
void sub_0000000140535F00()
{
    sub_00000001405373D0();
    sub_0000000140535F70(0);
    sub_0000000140535F90(1);
    for (int nLocal1 = 0; nLocal1 < 8; ++nLocal1)
    {
        sub_00000001415B7020((Object_1415B7020*)(&g_0000000149DC71C0[(long long)nLocal1 * 0x18 + 8]));
    }
    sub_0000000140539700(g_0000000149DC71B8, nullptr);
}

// 0x0000000140535FB0
bool sub_0000000140535FB0()
{
    bool bLocal1 = g_0000000149DC7166 || g_0000000149DC728C;
    return bLocal1 && !g_0000000149DC7167 && !sub_0000000140404390();
}

// 0x0000000140536030
unsigned char sub_0000000140536030()
{
    return (unsigned char)(sub_0000000140336790() ? sub_0000000140536DC0() && !g_0000000149DC7167 ? 1 : 0 : sub_0000000140535FB0());
}

// 0x0000000140536090
void sub_0000000140536090(int nArg1, int nArg2)
{
    void* pLocal1 = (void*)(*(long long*)((char*)&g_0000000149DC7280));
    *(int*)((char*)&g_0000000149DC7280) = nArg1;
    *(int*)g_0000000149DC7284 = nArg2;
    if (sub_0000000140539730((Object_140539730*)((char*)&g_0000000149DC7280), (Object_140539730_1*)(&pLocal1)))
    {
        sub_0000000140537080();
        sub_0000000140535F70(1);
    }
    if (!sub_0000000141969FA0())
    {
        int nLocal2 = sub_0000000140348780() - 1;
        int nLocal3 = 0;
        Object_140536090 tLocal4;
        tLocal4.n00 = ((Object_140536090_1*)sub_0000000140352A80(((char*)&g_0000000149DC7280), &nLocal3, &nLocal2))->n00;
        int nLocal5 = sub_00000001403487C0() - 1;
        int nLocal6 = 0;
        tLocal4.n04 = ((Object_140536090_1*)sub_0000000140352A80(g_0000000149DC7284, &nLocal6, &nLocal5))->n00;
        if (sub_0000000140539730((Object_140539730*)(&tLocal4), (Object_140539730_1*)((char*)&g_0000000149DC7280)))
        {
            *(long long*)((char*)&g_0000000149DC7280) = *(long long*)((char*)&tLocal4 + 0);
        }
    }
}

// 0x0000000140536180
void sub_0000000140536180(int nArg1, UNIT* item)
{
#line 328 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Cursor.cpp"
    D2_ASSERT(!item || UnitGetType(item) == UNIT_ITEM);
    int nLocal1 = g_0000000149DC7298;
    g_0000000149DC7290 = item;
    g_0000000149DC7298 = item ? 5 : 6;
    g_0000000149DC729C = nArg1;
    if (sub_0000000140336790() && nLocal1 != g_0000000149DC7298)
    {
        void* pLocal2 = sub_000000014051D4C0();
        int nLocal3 = UnitGetControlIndex();
        sub_000000014051F280(pLocal2, nLocal3, 7, -1);
    }
    sub_00000001405372C0();
}

// 0x0000000140536270
void CURSOR_SetCursorItemState(UNIT* item)
{
    UNIT* pLocal1 = g_0000000149DC7290;
    g_0000000149DC7290 = item;
    if (sub_0000000140336790())
    {
        sub_0000000140537250(7, 0.0f);
        if (pLocal1 != g_0000000149DC7290)
        {
            void* pLocal2 = sub_000000014051D4C0();
            int nLocal3 = UnitGetControlIndex();
            sub_000000014051F280(pLocal2, nLocal3, 7, -1);
        }
    }
    else if (!item)
        sub_0000000140537250(0, 0.0f);
    else
    {
#line 367 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Cursor.cpp"
        D2_ASSERT(UnitGetType(item) == UNIT_ITEM);
        sub_0000000140537250(3, 0.0f);
    }
    sub_00000001405372C0();
}

// 0x0000000140536360
void sub_0000000140536360()
{
    unsigned char nLocal1 = (unsigned char)UISystem::GetRenderingToHD();
    float fLocal2 = sub_00000001405370F0();
    if (g_0000000149DC7164 != nLocal1 || g_0000000149DC7288 != fLocal2)
    {
        g_0000000149DC7164 = nLocal1;
        g_0000000149DC7288 = fLocal2;
        int nLocal3 = 0;
        for (; nLocal3 < 8; ++nLocal3)
        {
            void* pLocal4 = &((Object_140536360*)((char*)g_aCursorAssets))[nLocal3].n08;
            sub_00000001415B6E90((Object_1415B6E90*)pLocal4, (char*)((Object_140536360*)((char*)g_aCursorAssets))[nLocal3].p00, 1);
        }
        LoadHardwareCursors();
        if (sub_0000000140539790(g_0000000149DC71B8) && g_0000000149DC7290)
        {
            void* pLocal5 = sub_00000001405397D0(g_0000000149DC71B8);
            Object_140536360_1 tLocal7;
            void* pLocal6 = c_str(sub_0000000140405A10(&tLocal7, g_0000000149DC7290));
            sub_00000001415B6E90((Object_1415B6E90*)pLocal5, (char*)pLocal6, 0);
            FreeBuffer_140366EE0(*(Buffer*)(&tLocal7));
        }
        sub_0000000140537380();
    }
    bool nLocal8 = UnitGetControl(UnitGetControlIndex()) && INVENTORYGetHandItem((D2InventoryStrc*)UnitGetInventoryEx((UNIT*)UnitGetControl(UnitGetControlIndex()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Cursor.cpp", 862));
    if (g_0000000149DC7165 != nLocal8)
    {
        void* pLocal9 = sub_000000014158F8B0();
        sub_00000001415CD220((Object_1415CD220_2*)pLocal9, 1);
        g_0000000149DC7165 = (unsigned char)nLocal8;
    }
}

// 0x0000000140536540
void CursorDraw()
{
    Object_140536540 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145C24750, 1);
    if (!sub_0000000140535FB0())
    {
        void* pLocal2 = sub_00000001416CC800();
        sub_00000001436EDCA0(pLocal2, 0);
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    if (!g_0000000149DC7290 || UnitGetType(g_0000000149DC7290) != 4 || g_0000000149DC7298 == 5 || g_0000000149DC7298 == 6 || sub_000000014054C700())
    {
        Object_140536540_1 tLocal3;
        *(long long*)((char*)&tLocal3 + 0) = (long long)g_0000000149DC7280;
        void* pLocal4 = sub_0000000140348800();
        int nLocal5 = *(int*)((char*)&pLocal4 + 0) - 1;
        int nLocal6 = 0;
        *(int*)((char*)&tLocal3 + 0) = ((Object_140536540_2*)sub_0000000140352A80(&tLocal3, &nLocal6, &nLocal5))->n00;
        Object_140536540_3 tLocal7;
        tLocal7.p00 = sub_0000000140348800();
        int nLocal8 = *(int*)((char*)&tLocal7 + 4) - 1;
        int nLocal9 = 0;
        tLocal3.n04 = ((Object_140536540_2*)sub_0000000140352A80(&tLocal3.n04, &nLocal9, &nLocal8))->n00;
        switch (g_0000000149DC7298)
        {
        case 5:
        case 6:
            CursorDrawIcon((void*)(*(long long*)((char*)&tLocal3 + 0)));
            break;
        default:
            CursorDrawHand((void*)(*(long long*)((char*)&tLocal3 + 0)));
        }
    }
    else
    {
        CursorDrawItem(g_0000000149DC7280);
    }
    if (g_0000000149DC7390)
    {
        sub_0000000141002B60(*(int*)&g_0000000149DC7280, *(int*)g_0000000149DC7284 - 10, *(int*)&g_0000000149DC7280 + 1, *(int*)g_0000000149DC7284 + 10, 255, 5, 1);
        sub_0000000141002B60(*(int*)&g_0000000149DC7280 - 10, *(int*)g_0000000149DC7284, *(int*)&g_0000000149DC7280 + 10, *(int*)g_0000000149DC7284 + 1, 255, 5, 1);
    }
    CursorAnimate();
    sub_000000014033AAB0(&tLocal1);
}

// 0x0000000140536740
void CursorDrawItem(void* pArg1)
{
    Object_140536740 tLocal1;
    ((float(*)(void*, void*, unsigned char))ZoneScoped)(&tLocal1, g_0000000145C24778, 1);
    void* pLocal2 = sub_00000001416CC800();
    sub_00000001436EDCA0(pLocal2, 0);
    if (UISystem::GetRenderingToHD())
    {
        if (sub_0000000140539790(g_0000000149DC71B8))
        {
            float fLocal3 = GetScale_14019F160();
            void* pLocal4;
            void* pLocal5 = &pLocal4;
            void* pLocal6 = sub_00000001405397D0(g_0000000149DC71B8);
            void* pLocal7;
            void* pLocal8 = sub_00000001403916E0((Object_1403916E0_1*)sub_00000001415B6880(pLocal6, &pLocal7, 0));
            void* pLocal9 = sub_0000000140531CE0(&pLocal8, 2.0f);
            void* pLocal10 = sub_000000014040E7A0((Object_14040E7A0_1*)(&pLocal9), fLocal3);
            void* pLocal11 = sub_000000014040F410(&pLocal10);
            void* pLocal12 = sub_0000000140357670(&pArg1, &pLocal11);
            Object_14040E680* pLocal13 = (Object_14040E680*)sub_00000001405393B0(pLocal5, g_0000000145C23E81);
            void* pLocal14 = pLocal12;
            void* pLocal15 = pLocal14;
            void* pLocal16 = sub_0000000140539830(g_0000000149DC71B8);
            UNIT* pLocal17 = g_0000000149DC7290;
            sub_0000000140405F00(pLocal17, pLocal16, pLocal15, fLocal3, pLocal13);
        }
    }
    else
        sub_000000014053AE40(g_0000000149DC7290, (int)pArg1, *(int*)((char*)&pArg1 + 4), 1);
    sub_000000014033AAB0(&tLocal1);
}

// 0x0000000140536900
void CursorDrawIcon(void* pArg1)
{
    Object_140536900 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145C247A0, 1);
    int nLocal2 = g_0000000149DC729C;
    void* pLocal3 = sub_00000001416CC800();
    unsigned char nLocal4 = 1;
    if (sub_0000000140336690())
    {
        nLocal4 = 0;
    }
    else
    {
        nLocal4 = g_0000000149965C51;
    }
    if (!GetSystemMetrics(19) || sub_0000000140481490())
    {
        nLocal4 = 0;
    }
    if (nLocal4)
    {
        sub_00000001436EDCA0(pLocal3, 1);
        if (sub_00000001436EDD40(pLocal3) != (void*)((long long*)g_0000000149DC72E0)[nLocal2])
        {
            sub_00000001436EDD70(pLocal3, (void*)((long long*)g_0000000149DC72E0)[nLocal2], 0);
        }
    }
    else
    {
        sub_00000001436EDCA0(pLocal3, 0);
        Object_140536900_1 tLocal5;
        sub_000000014040DD50((Object_14040DD50*)(&tLocal5));
        tLocal5.n18 = nLocal2;
        void* pLocal6 = &((Object_140536900_2*)g_0000000149DC71C0)[((Object_140536900_3*)sub_00000001405371B0())->n00].n08;
        sub_00000001415B6B30((Object_1415B6B30*)pLocal6, (Object_1415B6B30_1*)(&pArg1), (Object_1415B7510*)(&tLocal5), GetScale_14019F160());
    }
    sub_000000014033AAB0(&tLocal1);
}

// 0x0000000140536A60
void CursorDrawHand(void* pArg1)
{
    Object_140536A60 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145C247C8, 1);
    void* pLocal2 = &((Object_140536A60_1*)g_0000000149DC71C0)[((Object_140536A60_2*)sub_00000001405371B0())->n00].n08;
    int nLocal3 = sub_00000001415B69A0((Object_1415B69A0*)pLocal2);
    float fLocal4 = g_0000000149DC72A0;
    void* pLocal5 = sub_00000001416CC800();
    unsigned char nLocal6 = 1;
    if (sub_0000000140336690())
    {
        nLocal6 = 0;
    }
    else
    {
        nLocal6 = g_0000000149965C51;
    }
    if (!GetSystemMetrics(19) || sub_0000000140481490())
    {
        nLocal6 = 0;
    }
    if (nLocal6)
    {
        sub_00000001436EDCA0(pLocal5, 1);
        if (sub_00000001436EDD40(pLocal5) != ((Object_140536A60_2*)sub_00000001405371B0())->p10)
        {
            sub_00000001436EDD70(pLocal5, ((Object_140536A60_2*)sub_00000001405371B0())->p10, (unsigned int)((int)(long long)(fLocal4 * 1000.0f * bcAbs(((Object_140536A60_2*)sub_00000001405371B0())->f08))));
        }
    }
    else
    {
        if (0.0f > ((Object_140536A60_2*)sub_00000001405371B0())->f08)
        {
            fLocal4 = 1.0f - fLocal4;
        }
        Object_140536A60_3 tLocal7;
        sub_000000014040DD50((Object_14040DD50*)(&tLocal7));
        tLocal7.n1C = 1;
        int nLocal8 = nLocal3 - 1;
        int nLocal9 = 0;
        int nLocal10 = (int)(fLocal4 * (float)nLocal3);
        tLocal7.n18 = ((Object_140536A60_4*)sub_0000000140352A80(&nLocal10, &nLocal9, &nLocal8))->n00;
        sub_00000001436EDCA0(pLocal5, 0);
        sub_00000001415B6B30((Object_1415B6B30*)pLocal2, (Object_1415B6B30_1*)(&pArg1), (Object_1415B7510*)(&tLocal7), GetScale_14019F160());
    }
    sub_000000014033AAB0(&tLocal1);
}

// 0x0000000140536CB0
void sub_0000000140536CB0(void* pArg1)
{
    if (sub_0000000140336790() && g_0000000149DC728C)
    {
        void* pLocal1 = sub_0000000140536F60((Object_140536F60_2*)(&pArg1));
        pArg1 = pLocal1;
    }
    g_0000000149DC7280 = pArg1;
    void* pLocal2 = sub_0000000140348A60(g_0000000149DC7280);
    void* pLocal4;
    void* pLocal3 = &pLocal4;
    sub_00000001436F09A0(((Object_140536CB0*)sub_0000000140539230((Object_140539230*)pLocal3, *(int*)((char*)&pLocal2 + 0), *(int*)((char*)&pLocal2 + 4)))->p00);
}

// 0x0000000140536D50
void sub_0000000140536D50()
{
    if (g_0000000149DC7166 && g_0000000149DC7298 != 4 && !sub_0000000140537210((int*)sub_00000001405371B0()))
    {
        if (sub_0000000140336790())
        {
            sub_0000000140537250(7, 0.0f);
        }
        else
        {
            sub_0000000140537250(4, 0.0f);
        }
        sub_0000000140537080();
    }
}

// 0x0000000140536DD0
void sub_0000000140536DD0(unsigned char nArg1)
{
    g_0000000149DC728C = nArg1;
    if (nArg1)
    {
        sub_0000000140536CB0(g_0000000149DC7280);
        void* pLocal1 = sub_000000014158F8B0();
        sub_00000001415CD220(pLocal1, 1);
        return;
    }
    sub_0000000140535F70(0);
}

// 0x0000000140536E30
void* sub_0000000140536E30(Object_140536E30* pArg1)
{
    *pArg1 = (*(Object_140536E30*)g_0000000149DC72C8);
    return pArg1;
}

// 0x0000000140536E60
void sub_0000000140536E60(void* pArg1)
{
    *(Object_140536E60*)g_0000000149DC72C8 = *(Object_140536E60*)pArg1;
    sub_0000000140536CB0(g_0000000149DC7280);
}

// 0x0000000140536EA0
void* sub_0000000140536EA0(Object_140536EA0_2* pArg1)
{
    float fLocal1 = (float)sub_000000014041E610((Object_14041E610*)g_0000000149DC72C8);
    float fLocal2 = (float)sub_000000014041E520(g_0000000149DC72C8);
    Object_140536EA0 tLocal3;
    tLocal3.f08 = ((Object_140536EA0_1*)sub_0000000140539080(&pArg1->n00, &fLocal2, &fLocal1))->f00;
    tLocal3.f00 = (float)sub_000000014041E4B0((Object_14041E4B0*)g_0000000149DC72C8);
    tLocal3.f04 = (float)sub_000000014041E670(g_0000000149DC72C8);
    tLocal3.f0C = ((Object_140536EA0_1*)sub_0000000140539080(&pArg1->n04, &tLocal3.f04, &tLocal3))->f00;
    return (void*)(*(long long*)((char*)&tLocal3 + 8));
}

// 0x0000000140536F60
void* sub_0000000140536F60(Object_140536F60_2* pArg1)
{
    int nLocal2 = sub_000000014041E610((Object_14041E610*)g_0000000149DC72C8);
    int nLocal3 = sub_000000014041E520(g_0000000149DC72C8);
    Object_140536F60 tLocal1;
    *(int*)((char*)&tLocal1 + 8) = ((Object_140536F60_1*)sub_0000000140352A80(&pArg1->n00, &nLocal3, &nLocal2))->n00;
    tLocal1.n00 = sub_000000014041E4B0((Object_14041E4B0*)g_0000000149DC72C8);
    tLocal1.n04 = sub_000000014041E670(g_0000000149DC72C8);
    *(int*)((char*)&tLocal1 + 12) = ((Object_140536F60_1*)sub_0000000140352A80(&pArg1->n04, &tLocal1.n04, &tLocal1))->n00;
    return tLocal1.p08;
}

// 0x0000000140537000
void sub_0000000140537000()
{
    if (g_0000000149DC7298 == 7)
        sub_0000000140537250(8, 0.0f);
}

// 0x0000000140537030
void sub_0000000140537030()
{
    if (g_0000000149DC7298 == 8 || g_0000000149DC7298 == 9)
        sub_0000000140537250(7, 0.0f);
}

// 0x0000000140537080
static void sub_0000000140537080()
{
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    g_0000000149DC72A8 = pLocal1;
    if (g_0000000149DC7298 == 3)
    {
        sub_0000000140537250(2, 0.0f);
        return;
    }
    if (g_0000000149DC7298 == 1)
        sub_0000000140537250(2, 1.0f - g_0000000149DC72A0);
}

// 0x00000001405370F0
static float sub_00000001405370F0()
{
    Object_1405370F0 tLocal1;
    if (UISystem::GetRenderingToHD())
    {
        tLocal1.f00 = GetScale_14019F160();
    }
    else
    {
        tLocal1.p04 = sub_0000000140FFD0A0();
        tLocal1.p0C = sub_000000014158F420();
        tLocal1.f00 = (float)(*(int*)((char*)&tLocal1 + 8)) / (float)(*(int*)((char*)&tLocal1 + 16));
    }
    return tLocal1.f00;
}

// 0x0000000140537150
static void* sub_0000000140537150(int nArg1)
{
#line 210 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Cursor.cpp"
    D2_ASSERT_TEXT(nArg1 < 10, "state < NUM_CURSOR_STATES");
    return (Object_140537150*)g_0000000149965C60 + nArg1;
}

// 0x00000001405371B0
static void* sub_00000001405371B0()
{
    return sub_0000000140537150(g_0000000149DC7298);
}

// 0x00000001405371D0
static bool StateIsAnimated(Object_1405371D0* pArg1)
{
    return pArg1->f08 != 0.0f;
}

// 0x0000000140537210
static bool sub_0000000140537210(int* pArg1)
{
    return *pArg1 == 4;
}

// 0x0000000140537250
static void sub_0000000140537250(int nArg1, float fArg2)
{
#line 231 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Cursor.cpp"
    D2_ASSERT_TEXT(StateIsAnimated((Object_1405371D0*)sub_0000000140537150(nArg1)), "StateIsAnimated(GetStateInfo(state))");
    g_0000000149DC7298 = nArg1;
    g_0000000149DC72A0 = fArg2;
}

// 0x00000001405372C0
static void sub_00000001405372C0()
{
    if (g_0000000149DC7290)
    {
        Buffer tLocal1;
        void* pLocal2 = c_str(sub_0000000140405A10(&tLocal1, (UNIT*)g_0000000149DC7290));
        void* pLocal3;
        sub_00000001405396A0(g_0000000149DC71B8, sub_00000001405391A0(&pLocal3, &pLocal2));
        sub_0000000140539610(&pLocal3);
        FreeBuffer_140366EE0(tLocal1);
    }
    else
        sub_0000000140539700(g_0000000149DC71B8, nullptr);
    D2UIManagerStrc* pLocal4 = sub_000000014158F8B0();
    sub_00000001415CD220(pLocal4, 1);
}

// 0x0000000140537380
static void sub_0000000140537380()
{
    Object_140537380 tLocal1;
    sub_00000001436F0930(&tLocal1);
    Object_140537380_1 tLocal2;
    tLocal2.n00 = tLocal1.n00;
    tLocal2.n04 = tLocal1.n04;
    void* pLocal3 = sub_0000000140348910((void*)*(long long*)&tLocal2);
    g_0000000149DC7280 = pLocal3;
}

// 0x00000001405373D0
void sub_00000001405373D0()
{
    void* pLocal1 = sub_00000001416CC800();
    sub_00000001436EDD70(pLocal1, nullptr, 0);
    for (int nLocal2 = 0; nLocal2 < 10; ++nLocal2)
    {
        Object_1405373D0* pLocal3 = &((Object_1405373D0*)g_aCursors)[nLocal2];
        if (pLocal3->p10)
        {
            OsCursor::Destroy(pLocal3->p10);
            pLocal3->p10 = nullptr;
        }
    }
    for (int nLocal4 = 0; nLocal4 < 10; ++nLocal4)
    {
        if (g_aStaticCursors[nLocal4])
        {
            OsCursor::Destroy(g_aStaticCursors[nLocal4]);
            g_aStaticCursors[nLocal4] = nullptr;
        }
    }
}

// 0x00000001405374B0
void LoadHardwareCursors()
{
    float scale = sub_00000001405370F0();
    float inverseScale = 1.0f / scale;
    if (UISystem::GetRenderingToHD())
    {
        scale *= (float)GetUIScale();
        inverseScale /= (float)GetUIScale();
    }

    sub_00000001405373D0();

    for (int i = 0; i < 10; ++i)
    {
        AnimatedCursor_1405374B0* cursor = &g_aCursors[i];
        CursorAsset_1405374B0* asset = &g_aCursorAssets[cursor->nAsset];
        Image_1405374B0* images = 0;
        unsigned int frameCount = 0;
        Point_1405374B0 hotspot = {};
        Size_1405374B0 size = {};

        if (UISystem::GetRenderingToHD())
        {
            Sprite_1405374B0* sprite = asset->handle.GetSprite();
            if (sprite && sprite->pData && sprite->pData->size())
            {
                Buffer_1405374B0& data = *sprite->pData;
                SpriteHeader_1405374B0* header = data.data();
                if (header->type == SpriteType_1405374B0::Animated)
                {
                    frameCount = header->frameCount ? header->frameCount : 1;
                    images = new Image_1405374B0[frameCount];
                    unsigned int frameWidth = header->width / frameCount;
                    int width = (int)((float)header->frameWidth * scale);
                    int height = (int)((float)header->height * scale);
                    float x = (float)header->originX * scale / (float)GetUIScale();
                    float y = (float)header->originY * scale / (float)GetUIScale();
                    hotspot = { x, y };
                    size = { (float)width, (float)height };
                    for (unsigned int frame = 0; frame < frameCount; ++frame)
                    {
                        unsigned int sourceFrame = cursor->fRate >= 0.0f ? frame : frameCount - 1 - frame;
                        unsigned int* source = header->pixels.GetData() + sourceFrame * frameWidth;
                        new (&images[frame]) Image_1405374B0({ width, height }, 4);
                        unsigned int* target = (unsigned int*)images[frame].GetPixels();
                        for (int row = 0; row < height; ++row)
                        {
                            for (int column = 0; column < width; ++column)
                            {
                                int index = (int)((float)row * inverseScale) * header->width + (int)((float)column * inverseScale);
                                *target = source[index];
                                ++target;
                            }
                        }
                    }
                }
            }
        }
        else
        {
            CelFile* celFile = asset->handle.GetCelFile();
            if (celFile)
            {
                frameCount = CelFileGetFrameCount(celFile);
                images = new Image_1405374B0[frameCount];
                unsigned int celWidth = 34;
                unsigned int celHeight = 40;
                ByteVector_1405374B0 indices(celWidth * celHeight);
                UintVector_1405374B0 pixels(celWidth * celHeight);
                int width = (int)((float)celWidth * scale);
                int height = (int)((float)celHeight * scale);
                for (unsigned int frame = 0; frame < frameCount; ++frame)
                {
                    CelContext_1405374B0 context = {};
                    context.pCelFile = celFile;
                    context.nFrame = cursor->fRate >= 0.0f ? frame : frameCount - 1 - frame;
                    context.nDirections = CelFileGetDirectionCount(celFile);
                    context.nDirection = 0;
                    context.pCel = CelContextGetCel(&context);
                    ((void*(*)(void*, unsigned long long))sub_0000000140539030)(indices.data(), indices.size());
                    int x = 0 - sub_0000000143EACE90(context.pCel);
                    int y = sub_0000000143EACE30(context.pCel) - 1 - sub_0000000143EACEF0(context.pCel);
                    ((void(*)(CelContext_1405374B0*, int, int, int, int, unsigned char*, unsigned int, unsigned int, void*, void*, void*))CelDraw)(&context, x, y, 0, 0, indices.data(), celHeight, celWidth, 0, 0, 0);
                    PaletteToRgba(indices.data(), pixels.GetData(), (int)celWidth, (int)celHeight, true);
                    hotspot = { (float)x * scale, (float)(cursor->bUseHotspotY ? y : 0) * scale };
                    size = { (float)width, (float)height };
                    unsigned int* source = pixels.GetData();
                    new (&images[frame]) Image_1405374B0({ width, height }, 4);
                    unsigned int* target = (unsigned int*)images[frame].GetPixels();
                    for (int row = 0; row < height; ++row)
                    {
                        for (int column = 0; column < width; ++column)
                        {
                            int index = (int)((float)row * inverseScale) * celWidth + (int)((float)column * inverseScale);
                            *target = source[index];
                            ++target;
                        }
                    }
                }
            }
        }

        if (frameCount && images)
        {
            if (cursor->fRate == 0.0f)
            {
                for (int j = 0; j < 10; ++j)
                {
                    if (!g_aStaticCursors[j])
                        g_aStaticCursors[j] = CreateCursorFromImages(&images[j], 1, size, (int)1, hotspot);
                }
            }
            else
            {
                unsigned int delay = (unsigned int)((float)frameCount / bcAbs(cursor->fRate) / (float)(cursor->bSlow ? 3 : 1));
                cursor->pCursor = CreateCursorFromImages(images, frameCount, size, (int)delay, hotspot);
            }
        }

        delete[] images;
        images = 0;
    }
}

// 0x00000001405382A0
static float sub_00000001405382A0(void* pArg1)
{
    float fLocal1 = (float)SEED_RollRandomNumber((D2SeedStrc*)pArg1);
    return fLocal1 / (float)(unsigned int)sub_0000000140539C40();
}

// 0x00000001405382F0
static void CursorAnimate()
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
                void* pLocal6 = UnitGetControl(UnitGetControlIndex());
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

// 0x0000000140538F60
void* sub_0000000140538F60(void** pArg1, void* pArg2)
{
    sub_0000000140539370(pArg1);
    *pArg1 = nullptr;
    return pArg1;
}

// 0x0000000140538FE0
void* sub_0000000140538FE0(void* pArg1, void* pArg2)
{
    return memset(pArg1, 0, (long long)((char*)pArg2 - (char*)pArg1) >> 2 << 2);
}

// 0x00000001405391A0
void* sub_00000001405391A0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001437D54F0(16);
    void* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = *(void**)sub_0000000140472B30(pArg2);
        pLocal2 = sub_00000001415B66B0(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    sub_0000000140538FA0(pArg1, pLocal2);
    return pArg1;
}

// 0x0000000140539230
void* sub_0000000140539230(Object_140539230* pArg1, int nArg2, int nArg3)
{
    pArg1->n00 = nArg2;
    pArg1->n04 = nArg3;
    return pArg1;
}

// 0x00000001405392C0
void* sub_00000001405392C0(Object_1405392C0* pArg1)
{
    pArg1->f00 = 0.0f;
    pArg1->f04 = 0.0f;
    return pArg1;
}

// 0x00000001405393D0
void* sub_00000001405393D0(Object_1405393D0* pArg1, unsigned long long nArg2, void* pArg3)
{
    sub_00000001405047A0(pArg1, pArg3);
    void* pLocal1 = sub_0000000140395C30(pArg1, (void*)nArg2);
    sub_00000001404851A0(pLocal1, (char*)pLocal1 + nArg2);
    sub_0000000140395260(pArg1, pLocal1);
    pArg1->p08 = (void*)nArg2;
    ((Bits64_0_63*)&pArg1->p10)->b = nArg2;
    return pArg1;
}

// 0x00000001405394C0
void* sub_00000001405394C0(Object_1405394C0* pArg1, unsigned long long nArg2, void* pArg3)
{
    sub_0000000140366C50(pArg1, pArg3);
    void* pLocal1 = sub_0000000140367860(pArg1, (void*)nArg2);
    sub_0000000140538FE0(pLocal1, (int*)pLocal1 + (nArg2));
    sub_0000000140367810(pArg1, pLocal1);
    pArg1->p08 = (void*)nArg2;
    ((Bits64_0_63*)&pArg1->p10)->b = nArg2;
    return pArg1;
}

// 0x00000001405395A0
void* sub_00000001405395A0(Object_1405395A0* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    void* pLocal1 = &pArg1->n10;
    sub_0000000140442DE0(pLocal1, 0, 0);
    pArg1->n18 = 0;
    return pArg1;
}

// 0x0000000140539730
bool sub_0000000140539730(Object_140539730* pArg1, Object_140539730_1* pArg2)
{
    return pArg1->n00 != pArg2->n00 || pArg1->n04 != pArg2->n04;
}

// 0x0000000140539BF0
void* sub_0000000140539BF0(int* pArg1)
{
    return (void*)((long long)pArg1 + (long long)*pArg1);
}

