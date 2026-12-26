// iblis: std:c++17
// level_translation.cpp: the debug view of the tiles of preset levels. Names without a source are placeholders.
#include <stddef.h>

struct Int2
{
    int x;
    int y;
};
struct Float3
{
    float x, y, z;
};
struct Matrix
{
    float m[4][4];
};
struct LabelBox
{
    int _unk0x00[12];
    Float3 tColor;                      // 0x30
};
Int2 sub_0000000141094DD0(const Int2& tValue);   // 0x0000000141094DD0
// iblis: differs the library's own name and prototype
Float3 sub_00000001410B2190();   // 0x00000001410B2190
// iblis: differs the library's own name and prototype
Float3 sub_000000014046CED0(const Float3& tVector, float fScale);   // 0x000000014046CED0
// iblis: differs the library's own name and prototype
Matrix sub_00000001411235E0(const Float3& tScale);   // 0x00000001411235E0
// iblis: differs the library's own name and prototype
extern const Int2 g_0000000145E03BC0;   // 0x0000000145E03BC0
extern const Float3 g_0000000145E0AC88;   // 0x0000000145E0AC88
extern const Matrix g_000000014826EF50;   // 0x000000014826EF50
// iblis: differs the library's own name and prototype
extern const char g_0000000145DFC75E[];   // 0x0000000145DFC75E

struct DebugValue;
extern DebugValue* g_000000014AA4C590;   // 0x000000014AA4C590
// iblis: differs the library's own name and prototype
bool sub_00000001419E3D30(DebugValue*);   // 0x00000001419E3D30
// iblis: differs the library's own name and prototype
extern int g_000000014AA4C588;   // 0x000000014AA4C588
extern int g_000000014AA4C58C;   // 0x000000014AA4C58C

struct String
{
    void* _unk0x00[5];
};
const char* c_str(const String& s);   // 0x000000014033DC20
// iblis: differs the library's own name and prototype
extern String g_000000014AA4C4D0;   // 0x000000014AA4C4D0
// iblis: differs the library's own name and prototype
bool sub_00000001403624E0(const char* szA, const char* szB);   // 0x00000001403624E0
// iblis: differs the library's own name and prototype

struct NameAllocator
{
    NameAllocator();   // 0x0000000140335370
};
struct Name                             // a string with room for 127 characters in it
{
    Name(const char* sz, const NameAllocator& tAllocator = NameAllocator());   // 0x0000000140354F20
    ~Name();   // 0x0000000140366EE0
    Name& operator=(const char* sz);   // 0x00000001404B6580
    char _unk0x00[0xC0];
};
struct NameHolder
{
    NameHolder& operator=(const Name& tName);   // 0x0000000140F67B60
};
struct View
{
    View();   // 0x00000001436F0930
    void* _unk0x00;
};
class Renderer
{
  public:
    static Renderer* GetInstance();   // 0x0000000142B78350
    void sub_00000001410CA6F0(const Matrix& tMatrix, const LabelBox& tBox, int nFlags);   // 0x00000001410CA6F0
};
void sub_00000001410B2840(int nX, int nY, Float3 tCamera, View* pView, Int2* pScreen, LabelBox* pBox, bool* pbHovered);   // 0x00000001410B2840
// iblis: differs the library's own name and prototype
void sub_00000001416D4D20(int nX, int nY, const char* szFormat, ...);   // 0x00000001416D4D20
// iblis: differs the library's own name and prototype

struct Preset
{
    const char* sub_000000014106F540() const;   // 0x000000014106F540
    // iblis: differs the library's own name and prototype
    void* sub_00000001417A0BB0(int nX, int nY);   // 0x00000001417A0BB0
};
struct PresetPtr
{
    ~PresetPtr();   // 0x0000000141066B60
    Preset* operator->() const;   // 0x000000014106B400
    void* _unk0x00[2];
};
struct Level
{
    PresetPtr sub_0000000141119AF0();   // 0x0000000141119AF0
};
struct LevelPtr
{
    ~LevelPtr();   // 0x0000000141066BA0
    explicit operator bool() const;   // 0x000000014106B300
    Level* operator->() const;   // 0x000000014106B420
    void* _unk0x00[2];
};
struct Tile
{
    void* _unk0x00;
    String sName;                       // 0x08
};
struct TilePtr
{
    TilePtr(const Int2& tPosition);   // 0x0000000142D56A30
    ~TilePtr();   // 0x0000000140386E20
    explicit operator bool() const;   // 0x0000000140388800
    Tile* operator->() const;   // 0x00000001403888C0
    void* p;
};

struct RoomRect
{
    char _unk0x00[0x18];
    int nX;                             // 0x18
    int nY;                             // 0x1C
    int nWidth;                         // 0x20
    int nHeight;                        // 0x24
};
struct RoomNode
{
    void* _unk0x00;
    RoomRect* pRect;                    // 0x08
};
struct RoomInfo
{
    char _unk0x00[0x48];
    RoomNode* pNode;                    // 0x48
    char _unk0x50[0x2C];
    int nType;                          // 0x7C
};
struct TranslatedRoom
{
    void* _unk0x00;
    RoomInfo* pRoom;                    // 0x008
    char _unk0x10[0x2A0];
};
struct TranslatedRooms
{
    TranslatedRoom* begin();   // 0x0000000141124B80
    TranslatedRoom* end();   // 0x0000000141128720
};
void sub_00000001410B25A0(RoomRect* pRect);   // 0x00000001410B25A0
// iblis: differs the library's own name and prototype

class LevelTranslationLayer
{
    char _unk0x000[0x18];
    Int2 m_tHoveredTile;                // 0x018
    char _unk0x020[0x178];
    NameHolder m_tHoveredPreset;        // 0x198
    char _unk0x199[0x117];
    TranslatedRooms m_tRooms;           // 0x2B0

    LevelPtr sub_00000001410A7840(RoomRect* pRect);   // 0x00000001410A7840

  public:
    void sub_00000001410ADEB0();
};

// 0x00000001410ADEB0
void LevelTranslationLayer::sub_00000001410ADEB0()
{
    Int2 tHovered = sub_0000000141094DD0(g_0000000145E03BC0);
    Name tPresetName(g_0000000145DFC75E);
    if (sub_00000001419E3D30(g_000000014AA4C590))
    {
        Float3 tCamera = sub_00000001410B2190();
        View tView;
        for (TranslatedRoom& tRoom : m_tRooms)
        {
            RoomInfo* pRoom = tRoom.pRoom;
            if (pRoom && pRoom->nType == 2)
            {
                RoomRect* pRect = pRoom->pNode->pRect;
                LevelPtr ptLevel = sub_00000001410A7840(pRect);
                if (ptLevel)
                {
                    sub_00000001410B25A0(pRect);
                    for (int nX = pRect->nX; nX < pRect->nX + pRect->nWidth; ++nX)
                    {
                        for (int nY = pRect->nY; nY < pRect->nY + pRect->nHeight; ++nY)
                        {
                            TilePtr ptTile({nX, nY});
                            if (ptTile)
                            {
                                Int2 tScreen;
                                LabelBox tBox;
                                bool bHovered;
                                sub_00000001410B2840(nX, nY, tCamera, &tView, &tScreen, &tBox, &bHovered);
                                int nTileX = nX - pRect->nX;
                                int nTileY = nY - pRect->nY;
                                sub_00000001416D4D20(tScreen.x, tScreen.y, "[%d, %d]", nTileX, nTileY);
                                tScreen.y += 16;
                                tBox.tColor = {0.3f, 0.3f, 0.3f};
                                Renderer::GetInstance()->sub_00000001410CA6F0(g_000000014826EF50, tBox, 0);
                                if (ptLevel->sub_0000000141119AF0()->sub_00000001417A0BB0(nTileX, nTileY))
                                {
                                    tBox.tColor = {0.0f, 0.0f, 1.0f};
                                    Matrix tMatrix = sub_00000001411235E0(g_0000000145E0AC88);
                                    Renderer::GetInstance()->sub_00000001410CA6F0(tMatrix, tBox, 0);
                                }
                                bool bSelected = sub_00000001403624E0(c_str(g_000000014AA4C4D0), ptLevel->sub_0000000141119AF0()->sub_000000014106F540()) &&
                                    g_000000014AA4C588 == nTileX && g_000000014AA4C58C == nTileY;
                                if (bSelected)
                                {
                                    tBox.tColor = {1.0f, 0.0f, 1.0f};
                                    Matrix tMatrix = sub_00000001411235E0(sub_000000014046CED0(g_0000000145E0AC88, 2.0f));
                                    Renderer::GetInstance()->sub_00000001410CA6F0(tMatrix, tBox, 0);
                                }
                                if (bHovered)
                                {
                                    tHovered = {nTileX, nTileY};
                                    tPresetName = ptLevel->sub_0000000141119AF0()->sub_000000014106F540();
                                    tBox.tColor = {1.0f, 1.0f, 1.0f};
                                    Matrix tMatrix = sub_00000001411235E0(sub_000000014046CED0(g_0000000145E0AC88, 3.0f));
                                    Renderer::GetInstance()->sub_00000001410CA6F0(tMatrix, tBox, 0);
                                    sub_00000001416D4D20(tScreen.x, tScreen.y, "%s", c_str(ptTile->sName));
                                    tScreen.y += 16;
                                    sub_00000001416D4D20(tScreen.x, tScreen.y, "%s", ptLevel->sub_0000000141119AF0()->sub_000000014106F540());
                                    tScreen.y += 16;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    m_tHoveredTile = tHovered;
    m_tHoveredPreset = tPresetName;
}
