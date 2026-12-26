// iblis: std:c++17
#include "D2Assert.h"

#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "\"" message "\"", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, message, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct Object_140412BB0;
struct Scale_14041CF60
{
    float x;                            // 0x00
    float y;                            // 0x04
};
struct Size_1403916E0
{
    int nWidth;                         // 0x00
    int nHeight;                        // 0x04
};
struct Tile_1403916E0
{
    int nWidth;                         // 0x00
    int nHeight;                        // 0x04
};
struct Tileset_149D3B350
{
    char _unk0x00[0x50];
    Tile_1403916E0 t50;                 // 0x50
};
struct Frame_1415B6880
{
    Frame_1415B6880(const Frame_1415B6880&);
    void* p00;                          // 0x00
};
struct Sprite_149D3B328
{
    void sub_00000001415B6E90(const char*, unsigned char);   // 0x00000001415B6E90
    int sub_00000001415B69A0() const;   // 0x00000001415B69A0
    void* sub_00000001415B6880(void*, int);   // 0x00000001415B6880
    void* p00;                          // 0x00
};

extern Sprite_149D3B328 g_0000000149D3B328;   // 0x0000000149D3B328
// iblis: differs the classes the calls show
extern Tileset_149D3B350 g_0000000149D3B350[4];   // 0x0000000149D3B350
// iblis: differs the classes the calls show
extern Scale_14041CF60 g_0000000149D3D4C0;   // 0x0000000149D3D4C0
// iblis: differs the classes the calls show
extern void* g_0000000149D3D4C8;   // 0x0000000149D3D4C8
// iblis: differs the classes the calls show
extern const Tile_1403916E0 g_0000000145BE69C8[4];   // 0x0000000145BE69C8
// iblis: differs the classes the calls show
Size_1403916E0 sub_00000001403916E0(const Tile_1403916E0&);   // 0x00000001403916E0
// iblis: differs the classes the calls show
float bcAbs(float);   // 0x000000014041B140
void sub_0000000140412BB0(Object_140412BB0*);   // 0x0000000140412BB0
Scale_14041CF60 sub_000000014041CF60(const Size_1403916E0&, const Size_1403916E0&);   // 0x000000014041CF60
// iblis: differs the classes the calls show
bool sub_00000001404197C0(D2AssertSite*, const char*, const Scale_14041CF60&, const Scale_14041CF60&);   // 0x00000001404197C0
// iblis: differs the classes the calls show
bool sub_0000000140419630(D2AssertSite*, const char*, const int&, const int&);   // 0x0000000140419630
// iblis: differs the classes the calls show

// 0x00000001404139F0
void sub_00000001404139F0()
{
    for (int nTileset = 0; nTileset < 4; ++nTileset)
    {
        sub_0000000140412BB0((Object_140412BB0*)&g_0000000149D3B350[nTileset]);
        Scale_14041CF60 scale = sub_000000014041CF60(sub_00000001403916E0(g_0000000149D3B350[nTileset].t50), sub_00000001403916E0(g_0000000145BE69C8[nTileset]));
        if (nTileset == 0)
        {
            g_0000000149D3D4C0 = scale;
        }
        else
        {
#line 614 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
            BC_ASSERT_WITH(bcAbs(g_0000000149D3D4C0.x - scale.x) < 0.00001f && bcAbs(g_0000000149D3D4C0.y - scale.y) < 0.00001f, "bcAbs(s_tilesetsScale.x - scale.x) < 0.00001f && bcAbs(s_tilesetsScale.y - scale.y) < 0.00001f", "Automap tilesets must all have the same scale", sub_00000001404197C0, g_0000000149D3D4C0, scale);
        }
    }
    g_0000000149D3B328.sub_00000001415B6E90("AUTOMAP/Units", 0);
#line 620 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
    BC_ASSERT_WITH(g_0000000149D3B328.sub_00000001415B69A0() >= 8, "s_unitMarkersSprite.GetNumFrames() >= int(AutoMapUnitMarker::Count)", "Not enough frames in unit marker sprite", sub_0000000140419630, g_0000000149D3B328.sub_00000001415B69A0(), 8);
    void* pFrame;
    g_0000000149D3D4C8 = *(void**)g_0000000149D3B328.sub_00000001415B6880(&pFrame, 0);
}
