// iblis: std:c++17
// level_translation.cpp: is a translated room, moved to its height, inside the camera's frustum? Names without a source are placeholders.
#include <stddef.h>
#include <xmmintrin.h>

struct Float3
{
    float x, y, z;
};
struct Matrix
{
    float m[4][4];
};
struct Box
{
    __m128 vMin;
    __m128 vMax;
};
__m128 bcVecSet(float x, float y, float z, float w);   // 0x00000001408A7690
float bcGetY(__m128 v);   // 0x000000014046D1F0
// iblis: differs the library's own name and prototype
__m128 sub_0000000141123920(__m128 v, float f);   // 0x0000000141123920
// iblis: differs the library's own name and prototype
__m128 sub_0000000141123440(__m128 a, __m128 b);   // 0x0000000141123440
// iblis: differs the library's own name and prototype
__m128 sub_0000000141123480(__m128 a, __m128 b);   // 0x0000000141123480
// iblis: differs the library's own name and prototype
__m128 sub_0000000141123870(__m128 a, __m128 b);   // 0x0000000141123870
// iblis: differs the library's own name and prototype
__m128 sub_0000000141110BB0(__m128 a, __m128 b);   // 0x0000000141110BB0
// iblis: differs the library's own name and prototype
__m128 sub_0000000141110BF0(__m128 a, __m128 b);   // 0x0000000141110BF0
// iblis: differs the library's own name and prototype
__m128 sub_0000000141420710(__m128 v, float fHeight);   // 0x0000000141420710
// iblis: differs the library's own name and prototype
__m128 sub_000000014046D2F0(const Float3& tVector);   // 0x000000014046D2F0
// iblis: differs the library's own name and prototype
__m128 sub_000000014046D1B0(__m128 a, __m128 b);   // 0x000000014046D1B0
// iblis: differs the library's own name and prototype
Float3& sub_00000001411179F0(Float3& tVector, float fHeight);   // 0x00000001411179F0
// iblis: differs the library's own name and prototype
float sub_0000000141420920(int nSubtiles);   // 0x0000000141420920
Matrix sub_00000001411234C0(float fScale);   // 0x00000001411234C0
// iblis: differs the library's own name and prototype
Matrix sub_0000000141027E40(const Matrix& a, const Matrix& b);   // 0x0000000141027E40
// iblis: differs the library's own name and prototype
extern const Matrix g_000000014826EF50;   // 0x000000014826EF50
// iblis: differs the library's own name and prototype

struct Camera
{
    const Matrix& sub_0000000142E6E630() const;   // 0x0000000142E6E630
    const Matrix& sub_0000000142E6E5B0() const;   // 0x0000000142E6E5B0
    int sub_0000000141119AD0() const;   // 0x0000000141119AD0
    float sub_0000000141119B30() const;   // 0x0000000141119B30
    float sub_0000000141119C00() const;   // 0x0000000141119C00
};
struct Frustum
{
    Frustum(const Camera* pCamera);   // 0x0000000142FF1670
    void Set(const Matrix& tMatrix);   // 0x0000000142FF1720
    bool Intersects(__m128 vMin, __m128 vMax) const;   // 0x0000000142FF17C0
    float _unk0x00[4][4];
};
struct DebugFrustum
{
    DebugFrustum();   // 0x0000000141108F50
    Matrix tProjection;                 // 0x00
    Matrix tView;                       // 0x40
    Float3 tColor;                      // 0x80
    int n8C;                            // 0x8C
    float f90;                          // 0x90
    float f94;                          // 0x94
    int _unk0x98[2];
};
class Renderer
{
  public:
    static Renderer* GetInstance();   // 0x0000000142B78350
    const Camera* sub_0000000142B83AE0() const;   // 0x0000000142B83AE0
    bool sub_0000000141119730() const;   // 0x0000000141119730
    void sub_00000001410CA2A0(const Matrix& tMatrix, const DebugFrustum& tFrustum, int nFlags);   // 0x00000001410CA2A0
};

struct Name
{
    ~Name();   // 0x0000000140366EE0
    const char* c_str() const;   // 0x000000014033DC20
    char _unk0x00[0xC0];
};
struct RoomRect;
Name sub_00000001410A7930(const RoomRect* pRect);   // 0x00000001410A7930
// iblis: differs the library's own name and prototype

struct LevelHeightOffsetComponent
{
    float x = 0.0f;
    float y = 0.0f;
    float z = 0.0f;
    float w = 0.0f;
};
struct CollectHeights
{
    CollectHeights(LevelHeightOffsetComponent& tOffset);   // 0x00000001411019C0
    LevelHeightOffsetComponent* pOffset;
};
struct Everything
{
};
struct HeightView
{
    void Each(CollectHeights fn) const;   // 0x00000001410E75E0
    void* p;
};
struct Registry
{
    HeightView View(Everything);   // 0x00000001410FFDE0
};
struct Preset
{
    bool sub_000000014106F770() const;   // 0x000000014106F770
    const Box& sub_0000000141119AB0() const;   // 0x0000000141119AB0
    Registry* sub_0000000141119D10() const;   // 0x0000000141119D10
    // iblis: differs the library's own name and prototype
};
struct PresetPtr
{
    PresetPtr(nullptr_t);   // 0x0000000141062B50
    ~PresetPtr();   // 0x0000000141066B60
    PresetPtr& operator=(PresetPtr&& tOther);   // 0x0000000141068430
    Preset* operator->() const;   // 0x000000014106B400
    void* _unk0x00[2];
};
bool operator!=(const PresetPtr& ptPreset, nullptr_t);   // 0x00000001410494B0
// iblis: differs the library's own name and prototype
PresetPtr sub_000000014104CFA0(const char* szName);   // 0x000000014104CFA0
// iblis: differs the library's own name and prototype

struct RoomNode
{
    void* _unk0x00;
    RoomRect* pRect;                    // 0x08
};
struct Room;
void sub_0000000140A09E70(Room* pRoom, float* pfX, float* pfY, float* pfZ, int* pnFrames);   // 0x0000000140A09E70
// iblis: differs the library's own name and prototype
struct RoomEx
{
    char _unk0x00[0x48];
    Room* pRoom;                        // 0x48
};
struct RoomKey
{
    void* _unk0x00;
};
struct DRLG_ROOM
{
    char _unk0x00[0x48];
    RoomNode* pNode;                    // 0x048
    char _unk0x50[0x10];
    RoomEx* pRoomEx;                    // 0x060
    int nX;                             // 0x068
    int nY;                             // 0x06C
    int nWidth;                         // 0x070
    int nHeight;                        // 0x074
    int _unk0x78;
    int nType;                          // 0x07C
    char _unk0x80[0x140];
    RoomKey tKey;                       // 0x1C0
};
struct TranslatedRoom
{
    char _unk0x00[0x38];
    float fHeight;                      // 0x38
};
struct TranslatedRooms
{
    TranslatedRoom* find(const RoomKey& tKey);   // 0x0000000141129AB0
    TranslatedRoom* end();   // 0x0000000141128720
};

class LevelTranslationLayer
{
    char _unk0x0000[0x2B0];
    TranslatedRooms m_tRooms;           // 0x02B0
    char _unk0x02B1[0x1B87];
    float m_fMargin;                    // 0x1E38

    float CalculateHeightOffset(const DRLG_ROOM* pRoom, const LevelHeightOffsetComponent& tOffset) const;   // 0x00000001410A9750

  public:
    bool sub_00000001410A4C80(const DRLG_ROOM* pRoom, Box* pBox, Box* pMovedBox);
};

// 0x00000001410A4C80
bool LevelTranslationLayer::sub_00000001410A4C80(const DRLG_ROOM* pRoom, Box* pBox, Box* pMovedBox)
{
    bool bVisible = false;
    if (pRoom->nType == 2)
    {
        TranslatedRoom* pTranslated = m_tRooms.find(pRoom->tKey);
        PresetPtr ptPreset(nullptr);
        {
            Name tName = sub_00000001410A7930(pRoom->pNode->pRect);
            ptPreset = sub_000000014104CFA0(tName.c_str());
        }
        if (ptPreset != nullptr && ptPreset->sub_000000014106F770())
        {
            Box tPresetBox = ptPreset->sub_0000000141119AB0();
            tPresetBox.vMin = sub_0000000141123440(tPresetBox.vMin, sub_0000000141123920(tPresetBox.vMin, 0.0f));
            tPresetBox.vMax = sub_0000000141123480(tPresetBox.vMax, sub_0000000141123920(tPresetBox.vMax, m_fMargin));
            float fPresetHeight = bcGetY(sub_0000000141110BB0(tPresetBox.vMax, tPresetBox.vMin));
            float fHeight = 0.0f;
            if (pTranslated != m_tRooms.end())
            {
                fHeight = pTranslated->fHeight;
            }
            else
            {
                LevelHeightOffsetComponent tOffset = {0.0f, 0.0f, 0.0f, 0.0f};
                ptPreset->sub_0000000141119D10()->View(Everything{}).Each(CollectHeights(tOffset));
                fHeight = CalculateHeightOffset(pRoom, tOffset);
            }
            __m128 vOrigin = sub_0000000141420710(bcVecSet(sub_0000000141420920(pRoom->nX), 0.0f, sub_0000000141420920(pRoom->nY), 0.0f), fHeight);
            __m128 vExtent = bcVecSet(sub_0000000141420920(pRoom->nWidth), 0.0f, sub_0000000141420920(pRoom->nHeight), 0.0f);
            Box tBox;
            tBox.vMin = vOrigin;
            tBox.vMax = sub_0000000141110BF0(vOrigin, vExtent);
            tBox.vMin = sub_0000000141110BF0(tBox.vMin, sub_0000000141123870(tPresetBox.vMin, bcVecSet(0.0f, 1.0f, 0.0f, 0.0f)));
            tBox.vMax = sub_0000000141110BF0(tBox.vMax, sub_0000000141123870(tPresetBox.vMax, bcVecSet(0.0f, 1.0f, 0.0f, 0.0f)));
            if (pBox)
            {
                *pBox = tBox;
            }
            const Camera* pCamera = Renderer::GetInstance()->sub_0000000142B83AE0();
            Frustum tFrustum(pCamera);
            static Matrix s_tShrink = sub_00000001411234C0(0.9f);
            Matrix tProjection = sub_0000000141027E40(pCamera->sub_0000000142E6E630(), s_tShrink);
            Matrix tView = pCamera->sub_0000000142E6E5B0();
            Matrix tViewProjection = sub_0000000141027E40(tProjection, tView);
            tFrustum.Set(tViewProjection);
            if (Renderer::GetInstance()->sub_0000000141119730())
            {
                DebugFrustum tDebug;
                tDebug.tColor = {1.0f, 0.0f, 0.85f};
                tDebug.tProjection = tView;
                tDebug.tView = tProjection;
                tDebug.n8C = pCamera->sub_0000000141119AD0();
                tDebug.f94 = pCamera->sub_0000000141119B30();
                tDebug.f90 = pCamera->sub_0000000141119C00();
                Renderer::GetInstance()->sub_00000001410CA2A0(g_000000014826EF50, tDebug, 0);
            }
            bVisible = tFrustum.Intersects(tBox.vMin, tBox.vMax);
            if (!bVisible && pRoom->pRoomEx)
            {
                Float3 tDirection;
                int nFrames;
                Room* pGameRoom = pRoom->pRoomEx->pRoom;
                sub_0000000140A09E70(pGameRoom, &tDirection.x, &tDirection.y, &tDirection.z, &nFrames);
                sub_00000001411179F0(tDirection, fPresetHeight);
                tBox.vMin = sub_000000014046D1B0(tBox.vMin, sub_000000014046D2F0(tDirection));
                tBox.vMax = sub_000000014046D1B0(tBox.vMax, sub_000000014046D2F0(tDirection));
                if (pMovedBox)
                {
                    *pMovedBox = tBox;
                }
                bVisible = tFrustum.Intersects(tBox.vMin, tBox.vMax);
            }
        }
    }
    return bVisible;
}
