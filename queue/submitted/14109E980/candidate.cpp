// iblis: std:c++17
// LevelTranslationLayer::RenderTick of level_translation.cpp: the layer's debug views. Names without a source are placeholders.
#include <stddef.h>
#include <xmmintrin.h>

struct Float2
{
    float x, y;
};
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
    bool IsValid() const;   // 0x000000014402E2D0
    float GetVolume() const;   // 0x000000014402E390
    void Merge(const Box& tOther);   // 0x000000014402DB30
    __m128 vMin;
    __m128 vMax;
};
struct DebugBox
{
    Float3 tMin;                        // 0x00
    Float3 tMax;                        // 0x0C
    Float3 tColor;                      // 0x18
};
struct DebugSphere
{
    float fRadius;                      // 0x00
    Float3 tColor;                      // 0x04
};
struct DebugQuad
{
    Float3 tCorner0;                    // 0x00
    Float3 tCorner1;                    // 0x0C
    Float3 tCorner2;                    // 0x18
    Float3 tCorner3;                    // 0x24
    Float3 tColor;                      // 0x30
};
extern const Box g_0000000145E0E9E0;   // 0x0000000145E0E9E0
// iblis: differs the library's own name and prototype
extern const Float3 g_0000000145E0AC88;   // 0x0000000145E0AC88
extern const Float3 g_0000000145E038A8;   // 0x0000000145E038A8
extern const Float3 g_0000000145E03CC8;   // 0x0000000145E03CC8
extern const Float3 g_0000000145E039D0;   // 0x0000000145E039D0
// iblis: differs the library's own name and prototype
extern const Matrix g_000000014826EF50;   // 0x000000014826EF50
// iblis: differs the library's own name and prototype

float bcGetX(__m128 v);   // 0x00000001406EA8B0
// iblis: differs the library's own name and prototype
float bcGetZ(__m128 v);   // 0x00000001406EA8E0
// iblis: differs the library's own name and prototype
__m128 sub_00000001406EA9F0(__m128 a, __m128 b);   // 0x00000001406EA9F0
// iblis: differs the library's own name and prototype
__m128 sub_0000000141123340(__m128 a, __m128 b);   // 0x0000000141123340
__m128 sub_0000000141123440(__m128 a, __m128 b);   // 0x0000000141123440
// iblis: differs the library's own name and prototype
__m128 sub_0000000141123480(__m128 a, __m128 b);   // 0x0000000141123480
// iblis: differs the library's own name and prototype
__m128 sub_0000000141123A60(float f);   // 0x0000000141123A60
__m128 sub_000000014046D2F0(const Float3& tVector);   // 0x000000014046D2F0
// iblis: differs the library's own name and prototype
Float3 sub_000000014046D230(__m128 v);   // 0x000000014046D230
// iblis: differs the library's own name and prototype
Float3 sub_000000014106B7E0(const Float3& a, const Float3& b);   // 0x000000014106B7E0
// iblis: differs the library's own name and prototype
Float3& sub_00000001408A61C0(Float3& a, const Float3& b);   // 0x00000001408A61C0
// iblis: differs the library's own name and prototype
Matrix sub_0000000141123730(__m128 v);   // 0x0000000141123730
// iblis: differs the library's own name and prototype
Matrix sub_00000001408A75A0(const Float3& tPosition, const Float3& tRotation);   // 0x00000001408A75A0
// iblis: differs the library's own name and prototype
float sub_0000000142B5BE90();   // 0x0000000142B5BE90
float sub_0000000141420900(float fTiles);   // 0x0000000141420900
float sub_0000000141420A60(float fSubtiles);   // 0x0000000141420A60
float sub_00000001404200A0(float f);   // 0x00000001404200A0
// iblis: differs the library's own name and prototype

struct TracyZone
{
    TracyZone(const void* pLocation, bool bActive = true);   // 0x000000014033A3B0
    ~TracyZone();   // 0x000000014033AAB0
    void* _unk0x00[2];
};
extern const char g_0000000145E13268[];   // 0x0000000145E13268
extern const char g_0000000145E13290[];   // 0x0000000145E13290

struct DebugValue;
bool sub_00000001419E3D30(DebugValue*);   // 0x00000001419E3D30
// iblis: differs the library's own name and prototype
extern DebugValue* g_000000014AA4C160;   // 0x000000014AA4C160
extern DebugValue* g_000000014AA4C168;   // 0x000000014AA4C168
extern DebugValue* g_000000014AA4C2F0;   // 0x000000014AA4C2F0
extern DebugValue* g_000000014AA4C2F8;   // 0x000000014AA4C2F8
extern DebugValue* g_000000014AA4C300;   // 0x000000014AA4C300
extern DebugValue* g_000000014AA4C308;   // 0x000000014AA4C308
extern DebugValue* g_000000014AA4C310;   // 0x000000014AA4C310
extern DebugValue* g_000000014AA4C318;   // 0x000000014AA4C318
extern DebugValue* g_000000014AA4C4B8;   // 0x000000014AA4C4B8
extern DebugValue* g_000000014AA4C4C8;   // 0x000000014AA4C4C8
extern DebugValue* g_000000014AA4C658;   // 0x000000014AA4C658
extern DebugValue* g_000000014AA4C720;   // 0x000000014AA4C720
extern float g_000000014AA4C734;   // 0x000000014AA4C734
extern DebugValue* g_000000014AA4C750;   // 0x000000014AA4C750
extern DebugValue* g_000000014AA4C758;   // 0x000000014AA4C758
extern DebugValue* g_000000014AA4C818;   // 0x000000014AA4C818
extern DebugValue* g_000000014AA4C820;   // 0x000000014AA4C820
extern bool g_0000000149D603F8;   // 0x0000000149D603F8
// iblis: differs the library's own name and prototype

struct String
{
    size_t size() const;   // 0x000000014033EFC0
    void* _unk0x00[5];
};
extern String g_000000014AA4C760;   // 0x000000014AA4C760
// iblis: differs the library's own name and prototype
const char* c_str(const void* pString);   // 0x000000014033DC20
// iblis: differs the library's own name and prototype
struct NameAllocator
{
    NameAllocator();   // 0x0000000140335370
};
struct Name
{
    Name(const char* sz, const NameAllocator& tAllocator = NameAllocator());   // 0x0000000140354F20
    ~Name();   // 0x0000000140366EE0
    size_t find(const char* sz, size_t nPosition = 0) const;   // 0x000000014033E540
    Name& erase(size_t nPosition, size_t nCount);   // 0x00000001403C2E50
    char _unk0x00[0xC0];
};
void sub_00000001416D4E60(int nX, int nY, const char* szFormat, ...);   // 0x00000001416D4E60
// iblis: differs the library's own name and prototype

struct UNIT;
struct DRLG_ROOM;
struct ROOM_EX
{
    void* _unk0x00[3];
    DRLG_ROOM* pDrlgRoom;               // 0x18
};
int UnitGetControlIndex();   // 0x0000000140367E00
UNIT* UnitGetControl(int nIndex);   // 0x000000014039CEC0
ROOM_EX* UnitGetCenterRoom();   // 0x000000014039E720
// iblis: differs the library's own name and prototype
int UnitGetGameX(const UNIT* pUnit);   // 0x0000000140391D20
// iblis: differs the library's own name and prototype
int UnitGetGameY(const UNIT* pUnit);   // 0x0000000140391DF0
// iblis: differs the library's own name and prototype
unsigned char UnitGetGameVersion(const UNIT* pUnit);   // 0x00000001409F3830
struct GlobalInitParams
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
GlobalInitParams* GetGlobalInitParams();   // 0x00000001403341C0
// iblis: differs the library's own name and prototype
bool sub_0000000140369580();   // 0x0000000140369580
struct Rect
{
    int nX, nY, nWidth, nHeight;
    int nTileX, nTileY, nTileWidth, nTileHeight;
};
void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM_EX* pRoom, ROOM_EX*** pppRooms, int* pnRooms);   // 0x000000014090BA80
// iblis: differs the library's own name and prototype
void sub_000000014090B9F0(ROOM_EX* pRoom, Rect* pRect);   // 0x000000014090B9F0
// iblis: differs the library's own name and prototype
int RoomGetLevelID(ROOM_EX* pRoom);   // 0x000000014090C630
// iblis: differs the library's own name and prototype
unsigned char sub_00000001409A5C40(unsigned char nGameVersion, int nLevel);   // 0x00000001409A5C40
ROOM_EX* sub_0000000140BC4F70(unsigned char nAct, int nX, int nY);   // 0x0000000140BC4F70
// iblis: differs the library's own name and prototype
enum class CollisionMask : unsigned short
{
    None = 0
};
CollisionMask COLLISION_CheckMask(ROOM_EX* pRoom, int nX, int nY, int nMask);   // 0x0000000140A35560
// iblis: differs the library's own name and prototype
struct TileProject;
TileProject* sub_0000000141420420(const UNIT* pUnit);   // 0x0000000141420420
// iblis: differs the library's own name and prototype
Float3 sub_0000000141420670(TileProject* pProject, const UNIT* pUnit, int nFlags);   // 0x0000000141420670
// iblis: differs the library's own name and prototype

struct Tile
{
    void* _unk0x00;
    int nX;                             // 0x08
    int nY;                             // 0x0C
    char _unk0x10[0x38];
};
struct Tiles
{
    Tile* begin();   // 0x0000000140B4C780
    Tile* end();   // 0x0000000140B4C9B0
    void* _unk0x00[4];
};
struct RoomTiles
{
    char _unk0x00[0x20];
    Tiles tWalls;                       // 0x20
    Tiles tFloors;                      // 0x40
};
struct RoomId
{
    void* p;
};
struct DRLG_ROOM
{
    char _unk0x000[0x70];
    int nWidth;                         // 0x070
    int nHeight;                        // 0x074
    char _unk0x078[0x18];
    RoomTiles* pTiles;                  // 0x090
    char _unk0x098[0x128];
    RoomId tId;                         // 0x1C0
};

struct Preset
{
    const char* sub_000000014106F540() const;   // 0x000000014106F540
    // iblis: differs the library's own name and prototype
};
struct PresetPtr
{
    ~PresetPtr();   // 0x0000000141066B60
    Preset* operator->() const;   // 0x000000014106B400
    void* _unk0x00[2];
};
struct UnitModel;
struct LevelObject
{
    virtual void vf0();
    virtual Float3 GetPosition() const;
    PresetPtr sub_0000000141119AF0();   // 0x0000000141119AF0
};
struct LevelObjectPtr
{
    LevelObject* operator->() const;   // 0x000000014106B420
    void* _unk0x00[2];
};
UnitModel* sub_00000001406806C0(LevelObject*);   // 0x00000001406806C0
// iblis: differs the library's own name and prototype
struct Cluster
{
    LevelObjectPtr ptObject;            // 0x00
    Float3 tOrigin;                     // 0x10
    Float3 tSize;                       // 0x1C
};
struct Clusters
{
    Cluster* begin();   // 0x00000001411249A0
    Cluster* end();   // 0x0000000141128500
    void* _unk0x00[3];
};
struct ClusterData
{
    void* _unk0x00;
    Clusters tClusters;                 // 0x08
};
struct OptionalClusters
{
    bool has_value() const;   // 0x000000014112A4E0
    ClusterData* operator->();   // 0x0000000141133830
    char _unk0x00[0x270];
};
struct TranslatedRoom
{
    TranslatedRoom(const TranslatedRoom& tOther);   // 0x00000001411058B0
    ~TranslatedRoom();   // 0x0000000141093410
    RoomId tId;                         // 0x000
    DRLG_ROOM* pRoom;                   // 0x008
    char _unk0x010[0x30];
    OptionalClusters tClusters;         // 0x040
};
struct TranslatedRooms
{
    TranslatedRoom* begin();   // 0x0000000141124B80
    TranslatedRoom* end();   // 0x0000000141128720
};

struct RoomSet                          // a set of rooms with room for some of them in itself
{
    ROOM_EX** begin();   // 0x00000001406BFB00
    ROOM_EX** end();   // 0x00000001406BFC40
    void insert(ROOM_EX* const& pRoom);   // 0x00000001406BFE40
};
struct RoomSet64 : RoomSet
{
    RoomSet64();   // 0x0000000141104800
    ~RoomSet64();   // 0x000000014110AB90
    char _unk0x00[0x220];
};
struct RoomSet16 : RoomSet
{
    RoomSet16();   // 0x00000001411047D0
    ~RoomSet16();   // 0x000000014110AB70
    char _unk0x00[0x98];
};
struct DrlgRooms
{
    DrlgRooms();   // 0x0000000141104910
    ~DrlgRooms();   // 0x000000014110ABB0
    DRLG_ROOM** begin();   // 0x0000000141124600
    DRLG_ROOM** end();   // 0x00000001411280B0
    void push_back(DRLG_ROOM* const& pRoom);   // 0x000000014112E4D0
    char _unk0x00[0x220];
};
struct DrlgRoomsInserter
{
    DrlgRoomsInserter();
    DrlgRooms* pRooms;
};
DrlgRoomsInserter sub_00000001410DDA80(DrlgRooms& tRooms);   // 0x00000001410DDA80
// iblis: differs the library's own name and prototype
struct Lambda1410F4180
{
};
struct Lambda1410F40D0
{
};
DrlgRoomsInserter sub_00000001410F4180(ROOM_EX** pFirst, ROOM_EX** pLast, DrlgRoomsInserter tInserter, Lambda1410F4180 fn);   // 0x00000001410F4180
DrlgRoomsInserter sub_00000001410F40D0(ROOM_EX** pFirst, ROOM_EX** pLast, DrlgRoomsInserter tInserter, Lambda1410F40D0 fn);   // 0x00000001410F40D0
// iblis: differs the library's own name and prototype
DRLG_ROOM** sub_00000001410EA780(DRLG_ROOM** pFirst, DRLG_ROOM** pLast, DRLG_ROOM* const& pRoom);   // 0x00000001410EA780

struct Boxes
{
    Boxes();   // 0x0000000141107CE0
    ~Boxes();   // 0x000000014110B5E0
    Box* begin();   // 0x00000001411248A0
    Box* end();   // 0x00000001411283D0
    void push_back(const Box& tBox);   // 0x000000014112EDC0
    void* _unk0x00[3];
};
struct Sphere
{
    Float3 tPosition;                   // 0x00
    float fRadius;                      // 0x0C
};
struct Spheres
{
    ~Spheres();   // 0x000000014060C0C0
    Sphere* begin();   // 0x00000001411247A0
    Sphere* end();   // 0x0000000141128270
    void* _unk0x00[3];
};
bool sub_0000000140602990();   // 0x0000000140602990
Spheres sub_00000001406029D0(bool bAll);   // 0x00000001406029D0
// iblis: differs the library's own name and prototype

struct LevelInstance
{
    LevelInstance(const LevelInstance& tOther);   // 0x00000001411057F0
    ~LevelInstance();   // 0x00000001410933E0
    void* _unk0x00[2];
    LevelObjectPtr ptObject;            // 0x10
    Box tBox;                           // 0x20
};
struct LevelInstances
{
    LevelInstance* begin();   // 0x0000000141124B50
    LevelInstance* end();   // 0x00000001411286C0
};
struct LevelEntry
{
    void* pLevel;                       // 0x00
    LevelInstances* pInstances;         // 0x08
};
struct LevelEntries
{
    LevelEntries();   // 0x0000000141104970
    ~LevelEntries();   // 0x000000014110ABF0
    LevelEntry* begin();   // 0x0000000141124700
    LevelEntry* end();   // 0x00000001411281D0
    char _unk0x00[0x220];
};
struct LevelEntriesInserter
{
    LevelEntriesInserter();
    LevelEntries* pEntries;
};
LevelEntriesInserter sub_00000001410DDAE0(LevelEntries& tEntries);   // 0x00000001410DDAE0
struct LevelNode;
struct Levels
{
    LevelNode* begin();   // 0x0000000141124A60
    LevelNode* end();   // 0x00000001411285D0
    void* _unk0x00[4];
};
struct Lambda1410F42E0
{
};
struct Lambda1410F3300
{
};
LevelEntriesInserter sub_00000001410F42E0(LevelNode* pFirst, LevelNode* pLast, LevelEntriesInserter tInserter, Lambda1410F42E0 fn);   // 0x00000001410F42E0
// iblis: differs the library's own name and prototype
void sub_00000001410F3300(LevelEntry* pFirst, LevelEntry* pLast, Lambda1410F3300 fn);   // 0x00000001410F3300

struct Camera
{
    void sub_0000000142E6ECD0(const Float3& tPosition, Float2* pScreen) const;   // 0x0000000142E6ECD0
};
class Renderer
{
  public:
    static Renderer* GetInstance();   // 0x0000000142B78350
    const Camera* sub_0000000142B837F0() const;   // 0x0000000142B837F0
    void CoarseCull(const Box& tBox, UnitModel* pModel);   // 0x0000000142B83B60
    void sub_00000001406D30F0(const Matrix& tMatrix, const DebugSphere& tSphere, int nFlags);   // 0x00000001406D30F0
    void sub_00000001410CA130(const Matrix& tMatrix, const DebugBox& tBox, int nFlags);   // 0x00000001410CA130
    void sub_00000001410CA6F0(const Matrix& tMatrix, const DebugQuad& tQuad, int nFlags);   // 0x00000001410CA6F0
};
void sub_00000001410AFEB0(const Float3& tOrigin, const Float3& tSize, const Float3& tColor);   // 0x00000001410AFEB0
// iblis: differs the library's own name and prototype

// The entity system's views, and the lambdas that go over them
struct Lambda1410E6C30
{
};
struct Lambda1410E6B20
{
};
struct Lambda1410E6EF0
{
};
struct Lambda1410E71D0
{
};
struct Lambda1410E6970
{
};
struct Lambda1410E6690
{
};
struct Lambda1410E7000
{
};
struct Lambda1410E7540
{
    Lambda1410E7540(const Camera*& pCamera);   // 0x0000000141101950
    const Camera** ppCamera;
};
struct Lambda1410E7110
{
    Lambda1410E7110(const float& fElapsed);   // 0x00000001411010B0
    int fElapsed;
};
struct View8E0
{
    void Each(Lambda1410E6C30);   // 0x00000001410E6C30
    void EachLocal(Lambda1410E6B20);   // 0x00000001410E6B20
    void* _unk0x00[6];
};
struct View7C0
{
    void Each(Lambda1410E6EF0);   // 0x00000001410E6EF0
    void EachLocal(Lambda1410E71D0);   // 0x00000001410E71D0
    void* _unk0x00[6];
};
struct View580
{
    void Each(Lambda1410E6970);   // 0x00000001410E6970
    void* _unk0x00[6];
};
struct View460
{
    void Each(Lambda1410E6690);   // 0x00000001410E6690
    void* _unk0x00[6];
};
struct View6A0
{
    void Each(Lambda1410E7000);   // 0x00000001410E7000
    void* _unk0x00[6];
};
struct View9C0
{
    void Each(Lambda1410E7540);   // 0x00000001410E7540
    void* _unk0x00[4];
};
struct View080
{
    void Each(Lambda1410E7110);   // 0x00000001410E7110
    void* _unk0x00;
};
struct Registry
{
    View8E0 sub_00000001410FF8E0();   // 0x00000001410FF8E0
    View7C0 sub_00000001410FF7C0();   // 0x00000001410FF7C0
    View580 sub_00000001410FF580();   // 0x00000001410FF580
    View460 sub_00000001410FF460();   // 0x00000001410FF460
    View6A0 sub_00000001410FF6A0();   // 0x00000001410FF6A0
    View9C0 sub_00000001410FF9C0();   // 0x00000001410FF9C0
    View080 sub_0000000141100080();   // 0x0000000141100080
};
class EntitySystem
{
  public:
    static EntitySystem* GetInstance();   // 0x00000001416F7130
    Registry& sub_00000001416F73F0();   // 0x00000001416F73F0
    Registry& sub_00000001416F7410();   // 0x00000001416F7410
};
struct DebugWindow
{
    DebugWindow();   // 0x0000000140571D30
    ~DebugWindow();   // 0x00000001405723A0
    char _unk0x00[0x158];
};
void sub_00000001439BA440(DebugWindow* pWindow, bool bOpen);   // 0x00000001439BA440
// iblis: differs the library's own name and prototype
void sub_0000000142B16C30();   // 0x0000000142B16C30
void sub_00000001406C9CB0();   // 0x00000001406C9CB0
void sub_00000001416FD8D0();   // 0x00000001416FD8D0

class LevelTranslationLayer
{
    char _unk0x0000[0x290];
    Levels m_tLevels;                   // 0x0290
    TranslatedRooms m_tRooms;           // 0x02B0
    char _unk0x02B1[0x1B8F];
    float m_fActivationRadius;          // 0x1E40
    char _unk0x1E44[0xC];
    __m128 m_vActivationCenter;         // 0x1E50
    char _unk0x1E60[0x32B];
    bool m_bCoarseCulling;              // 0x218B

    void sub_00000001410ACBF0();   // 0x00000001410ACBF0
    void sub_00000001410AD460();   // 0x00000001410AD460
    void sub_00000001410ADEB0();   // 0x00000001410ADEB0
    void sub_00000001410AED00();   // 0x00000001410AED00
    void sub_00000001410AF770();   // 0x00000001410AF770
    void sub_00000001410AE760(DRLG_ROOM* pRoom, const Tile* pTile, int nFlags);   // 0x00000001410AE760
    Float3 sub_00000001410A4960(DRLG_ROOM* pRoom, int nTileX, int nTileY);   // 0x00000001410A4960
    Float3 sub_00000001410A4360(Float2 tPosition, void* p, bool b);   // 0x00000001410A4360
    bool sub_00000001410A4C80(const DRLG_ROOM* pRoom, Box* pBox, Box* pMovedBox);   // 0x00000001410A4C80
    void FindRoomsVisibleToRoomSet(ROOM_EX* pRoom, RoomSet& tRooms);   // 0x00000001410A6AC0
    void UpdateParallax();   // 0x00000001410ABFE0

  public:
    void RenderTick(float fElapsed);
};

// 0x000000014109E980
void LevelTranslationLayer::RenderTick(float fElapsed)
{
    TracyZone tZone(g_0000000145E13268);
    if (sub_00000001419E3D30(g_000000014AA4C308))
    {
        ROOM_EX* pCenterRoom = UnitGetCenterRoom();
        if (pCenterRoom)
        {
            UNIT* pPlayer = UnitGetControl(UnitGetControlIndex());
            int nTileX = (unsigned int)UnitGetGameX(pPlayer) / 5;
            int nTileY = (unsigned int)UnitGetGameY(pPlayer) / 5;
            Float3 tOrigin = {sub_0000000141420900((float)nTileX) - 0.1f, 0.1f, sub_0000000141420900((float)nTileY) - 0.1f};
            Float3 tSize = {10.1f, 0.0f, 10.1f};
            Float3 tColor = {1.0f, 1.0f, 1.0f};
            sub_00000001410AFEB0(tOrigin, tSize, tColor);
        }
    }
    sub_00000001410ACBF0();
    sub_00000001410AD460();
    sub_00000001410ADEB0();
    sub_00000001410AED00();
    sub_00000001410AF770();
    if (sub_00000001419E3D30(g_000000014AA4C300))
    {
        Registry& tRegistry = EntitySystem::GetInstance()->sub_00000001416F73F0();
        tRegistry.sub_00000001410FF8E0().Each(Lambda1410E6C30{});
        tRegistry.sub_00000001410FF7C0().Each(Lambda1410E6EF0{});
    }
    if (sub_00000001419E3D30(g_000000014AA4C318))
    {
        Registry& tRegistry = EntitySystem::GetInstance()->sub_00000001416F73F0();
        tRegistry.sub_00000001410FF8E0().EachLocal(Lambda1410E6B20{});
        tRegistry.sub_00000001410FF7C0().EachLocal(Lambda1410E71D0{});
    }
    if (sub_00000001419E3D30(g_000000014AA4C758))
    {
        Registry& tRegistry = EntitySystem::GetInstance()->sub_00000001416F73F0();
        tRegistry.sub_00000001410FF580().Each(Lambda1410E6970{});
        tRegistry.sub_00000001410FF460().Each(Lambda1410E6690{});
        tRegistry.sub_00000001410FF6A0().Each(Lambda1410E7000{});
    }
    if (sub_00000001419E3D30(g_000000014AA4C750))
    {
        DebugSphere tSphere;
        tSphere.tColor = {0.0f, 0.7f, 1.0f};
        tSphere.fRadius = sub_0000000142B5BE90();
        Matrix tMatrix = sub_0000000141123730(m_vActivationCenter);
        Renderer::GetInstance()->sub_00000001406D30F0(tMatrix, tSphere, 0);
        tSphere.tColor = {0.0f, 0.9f, 1.0f};
        tSphere.fRadius = m_fActivationRadius;
        Matrix tElasticMatrix = sub_0000000141123730(m_vActivationCenter);
        Renderer::GetInstance()->sub_00000001406D30F0(tElasticMatrix, tSphere, 0);
    }
    if (sub_00000001419E3D30(g_000000014AA4C720))
    {
        for (TranslatedRoom& tRoom : m_tRooms)
        {
            DRLG_ROOM* pRoom = tRoom.pRoom;
            if (!pRoom || !pRoom->pTiles)
            {
                continue;
            }
            for (Tile& tTile : pRoom->pTiles->tFloors)
            {
                int nFlags = 0;
                if (sub_00000001419E3D30(g_000000014AA4C2F8))
                {
                    nFlags = 5;
                }
                if (sub_00000001419E3D30(g_000000014AA4C658))
                {
                    nFlags |= 2;
                }
                sub_00000001410AE760(pRoom, &tTile, nFlags);
            }
            for (Tile& tTile : pRoom->pTiles->tWalls)
            {
                int nFlags = 0;
                if (sub_00000001419E3D30(g_000000014AA4C2F8))
                {
                    nFlags = 4;
                }
                sub_00000001410AE760(pRoom, &tTile, nFlags);
            }
        }
    }
    if (sub_00000001419E3D30(g_000000014AA4C2F0) || sub_00000001419E3D30(g_000000014AA4C160))
    {
        for (TranslatedRoom& tRoom : m_tRooms)
        {
            if (sub_00000001419E3D30(g_000000014AA4C2F0))
            {
                Float3 tColor = UnitGetCenterRoom() && tRoom.tId.p == UnitGetCenterRoom()->pDrlgRoom->tId.p ? Float3{0.0f, 0.9f, 1.0f} : Float3{1.0f, 1.0f, 0.0f};
                Float3 tOrigin = sub_00000001410A4960(tRoom.pRoom, 0, 0);
                Float3 tSize = {sub_0000000141420900((float)tRoom.pRoom->nWidth), 0.0f, sub_0000000141420900((float)tRoom.pRoom->nHeight)};
                sub_00000001410AFEB0(sub_000000014106B7E0(tOrigin, g_0000000145E0AC88), tSize, tColor);
            }
            if (sub_00000001419E3D30(g_000000014AA4C160) && tRoom.tClusters.has_value())
            {
                for (Cluster& tCluster : tRoom.tClusters->tClusters)
                {
                    Float3 tColor = {0.0f, 1.0f, 1.0f};
                    sub_00000001410AFEB0(sub_000000014106B7E0(tCluster.tOrigin, g_0000000145E0AC88), tCluster.tSize, tColor);
                }
            }
        }
    }
    if (sub_00000001419E3D30(g_000000014AA4C4B8))
    {
        ROOM_EX* pCenterRoom = UnitGetCenterRoom();
        if (pCenterRoom)
        {
            DrlgRooms tDrlgRooms;
            {
                RoomSet64 tRoomSet;
                tRoomSet.insert(pCenterRoom);
                FindRoomsVisibleToRoomSet(pCenterRoom, tRoomSet);
                FindRoomsVisibleToRoomSet(pCenterRoom, tRoomSet);
                sub_00000001410F4180(tRoomSet.begin(), tRoomSet.end(), sub_00000001410DDA80(tDrlgRooms), Lambda1410F4180{});
            }
            for (DRLG_ROOM* pRoom : tDrlgRooms)
            {
                Float3 tColor = pRoom == pCenterRoom->pDrlgRoom ? Float3{0.0f, 0.901f, 0.054f} : Float3{0.18f, 0.721f, 0.603f};
                Float3 tOrigin = sub_00000001410A4960(pRoom, 0, 0);
                Float3 tSize = {sub_0000000141420900((float)pRoom->nWidth), 0.0f, sub_0000000141420900((float)pRoom->nHeight)};
                sub_00000001410AFEB0(sub_000000014106B7E0(tOrigin, g_0000000145E0AC88), tSize, tColor);
            }
        }
    }
    if (sub_00000001419E3D30(g_000000014AA4C310))
    {
        ROOM_EX* pCenterRoom = UnitGetCenterRoom();
        if (pCenterRoom)
        {
            RoomSet16 tRoomSet;
            tRoomSet.insert(pCenterRoom);
            FindRoomsVisibleToRoomSet(pCenterRoom, tRoomSet);
            for (ROOM_EX* pRoom : tRoomSet)
            {
                Float3 tColor = pRoom == pCenterRoom ? Float3{0.0f, 0.901f, 0.054f} : Float3{0.886f, 0.376f, 0.843f};
                Float3 tOrigin = sub_00000001410A4960(pRoom->pDrlgRoom, 0, 0);
                Float3 tSize = {sub_0000000141420900((float)pRoom->pDrlgRoom->nWidth), 0.0f, sub_0000000141420900((float)pRoom->pDrlgRoom->nHeight)};
                sub_00000001410AFEB0(sub_000000014106B7E0(tOrigin, g_0000000145E0AC88), tSize, tColor);
            }
        }
    }
    if (sub_00000001419E3D30(g_000000014AA4C820))
    {
        ROOM_EX* pCenterRoom = UnitGetCenterRoom();
        if (pCenterRoom)
        {
            DrlgRooms tDrlgRooms;
            {
                RoomSet64 tRoomSet;
                tRoomSet.insert(pCenterRoom);
                FindRoomsVisibleToRoomSet(pCenterRoom, tRoomSet);
                FindRoomsVisibleToRoomSet(pCenterRoom, tRoomSet);
                sub_00000001410F40D0(tRoomSet.begin(), tRoomSet.end(), sub_00000001410DDA80(tDrlgRooms), Lambda1410F40D0{});
            }
            for (TranslatedRoom tRoom : m_tRooms)
            {
                if (sub_00000001410EA780(tDrlgRooms.begin(), tDrlgRooms.end(), tRoom.pRoom) == tDrlgRooms.end())
                {
                    tDrlgRooms.push_back(tRoom.pRoom);
                }
            }
            for (DRLG_ROOM* pRoom : tDrlgRooms)
            {
                Box tBox = g_0000000145E0E9E0;
                Box tMovedBox = g_0000000145E0E9E0;
                bool bVisible = sub_00000001410A4C80(pRoom, &tBox, &tMovedBox);
                Float3 tColor = bVisible ? Float3{0.0f, 0.901f, 0.054f} : Float3{1.0f, 0.221f, 0.203f};
                DebugBox tDebugBox;
                tDebugBox.tMin = sub_000000014046D230(tBox.vMin);
                tDebugBox.tMax = sub_000000014046D230(tBox.vMax);
                tDebugBox.tColor = tColor;
                Renderer::GetInstance()->sub_00000001410CA130(g_000000014826EF50, tDebugBox, 0);
                tColor = bVisible ? Float3{0.0f, 0.56f, 0.156f} : Float3{0.56f, 0.011f, 0.0f};
                tDebugBox.tMin = sub_000000014046D230(tMovedBox.vMin);
                tDebugBox.tMax = sub_000000014046D230(tMovedBox.vMax);
                tDebugBox.tColor = tColor;
                Renderer::GetInstance()->sub_00000001410CA130(g_000000014826EF50, tDebugBox, 0);
            }
        }
    }
    if (sub_00000001419E3D30(g_000000014AA4C4C8))
    {
        const Camera* pCamera = Renderer::GetInstance()->sub_0000000142B837F0();
        for (TranslatedRoom& tRoom : m_tRooms)
        {
            if (tRoom.tClusters.has_value())
            {
                for (Cluster& tCluster : tRoom.tClusters->tClusters)
                {
                    Float3 tPosition = tCluster.ptObject->GetPosition();
                    Float2 tScreen;
                    pCamera->sub_0000000142E6ECD0(tPosition, &tScreen);
                    Name tName(tCluster.ptObject->sub_0000000141119AF0()->sub_000000014106F540());
                    size_t nPosition = tName.find(c_str(&g_000000014AA4C760));
                    if (nPosition != (size_t)-1)
                    {
                        tName.erase(0, nPosition + g_000000014AA4C760.size());
                    }
                    sub_00000001416D4E60((int)tScreen.x, (int)tScreen.y, "%s", c_str(&tName));
                }
            }
        }
    }
    if (sub_00000001419E3D30(g_000000014AA4C818) && UnitGetControl(UnitGetControlIndex()))
    {
        UNIT* pPlayer = UnitGetControl(UnitGetControlIndex());
        TileProject* pProject = sub_0000000141420420(pPlayer);
        Float3 tPlayer = sub_0000000141420670(pProject, pPlayer, 0);
        float fHeight = tPlayer.y;
        Boxes tBoxes;
        for (TranslatedRoom& tRoom : m_tRooms)
        {
            Box tRoomBox = g_0000000145E0E9E0;
            DRLG_ROOM* pRoom = tRoom.pRoom;
            if (!pRoom || !pRoom->pTiles)
            {
                continue;
            }
            for (Tile& tTile : pRoom->pTiles->tFloors)
            {
                Float3 tOrigin = sub_00000001410A4960(pRoom, tTile.nX, tTile.nY);
                Float3 tSize = {10.0f, 0.05f, 10.0f};
                Box tTileBox;
                tTileBox.vMin = sub_000000014046D2F0(tOrigin);
                tTileBox.vMax = sub_000000014046D2F0(sub_000000014106B7E0(tOrigin, tSize));
                tRoomBox.Merge(tTileBox);
            }
            tBoxes.push_back(tRoomBox);
        }
        for (Box* pBox = tBoxes.begin(); pBox != tBoxes.end(); ++pBox)
        {
            DebugBox tDebugBox;
            tDebugBox.tMin = sub_000000014046D230(pBox->vMin);
            tDebugBox.tMax = sub_000000014046D230(pBox->vMax);
            tDebugBox.tColor = {0.26f, 0.78f, 0.96f};
            Renderer::GetInstance()->sub_00000001410CA130(g_000000014826EF50, tDebugBox, 0);
            for (Box* pOther = pBox + 1; pOther != tBoxes.end(); ++pOther)
            {
                Box tOverlap;
                tOverlap.vMin = sub_0000000141123440(pBox->vMin, pOther->vMin);
                tOverlap.vMax = sub_0000000141123480(pBox->vMax, pOther->vMax);
                if (tOverlap.IsValid() && tOverlap.GetVolume() > 0.5f)
                {
                    __m128 vTiles = sub_0000000141123340(sub_00000001406EA9F0(tOverlap.vMax, tOverlap.vMin), sub_0000000141123A60(2.0f));
                    int nTilesX = (int)sub_00000001404200A0(bcGetX(vTiles));
                    int nTilesZ = (int)sub_00000001404200A0(bcGetZ(vTiles));
                    Float3 tOrigin = sub_000000014046D230(tOverlap.vMin);
                    tOrigin.y = fHeight + 0.05f;
                    Float3 tTileSize = {2.0f, 0.0f, 2.0f};
                    for (int nX = 0; nX < nTilesX; ++nX)
                    {
                        for (int nZ = 0; nZ < nTilesZ; ++nZ)
                        {
                            Float3 tTile = sub_000000014106B7E0(tOrigin, {tTileSize.x * (float)nX, 0.0f, tTileSize.z * (float)nZ});
                            sub_00000001410AFEB0(tTile, tTileSize, {1.0f, 0.2f, 0.5f});
                        }
                    }
                }
            }
        }
    }
    if (sub_00000001419E3D30(g_000000014AA4C168))
    {
        ROOM_EX* pCenterRoom = UnitGetCenterRoom();
        if (!pCenterRoom)
        {
            return;
        }
        ROOM_EX** ppRooms;
        int nRooms;
        DUNGEON_GetAdjacentRoomsListFromRoom(pCenterRoom, &ppRooms, &nRooms);
        for (unsigned int i = 0; i < (unsigned int)nRooms; ++i)
        {
            Rect tRect;
            sub_000000014090B9F0(ppRooms[i], &tRect);
            ROOM_EX* pServerRoom = nullptr;
            if (sub_0000000140369580())
            {
                unsigned char nGameVersion = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion(UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams()->n9CF;
                int nLevel = RoomGetLevelID(ppRooms[i]);
                unsigned char nAct = sub_00000001409A5C40(nGameVersion, nLevel);
                pServerRoom = sub_0000000140BC4F70(nAct, tRect.nX, tRect.nY);
            }
            for (int nY = tRect.nY; nY < tRect.nY + tRect.nHeight; ++nY)
            {
                for (int nX = tRect.nX; nX < tRect.nX + tRect.nWidth; ++nX)
                {
                    bool bClient = COLLISION_CheckMask(ppRooms[i], nX, nY, 0x1C09) != CollisionMask::None ? true : false;
                    bool bServer = (pServerRoom ? (int)COLLISION_CheckMask(pServerRoom, nX, nY, 0x1C09) : bClient) ? true : false;
                    if (bServer || bClient)
                    {
                        Float3 tPosition = g_0000000145E038A8;
                        tPosition.x = sub_0000000141420A60((float)nX);
                        tPosition.z = sub_0000000141420A60((float)nY);
                        sub_00000001408A61C0(tPosition, g_0000000145E0AC88);
                        float fSize = 1.0f;
                        DebugQuad tQuad;
                        tQuad.tCorner0 = {-1.0f, 0.0f, -1.0f};
                        tQuad.tCorner1 = {-1.0f, 0.0f, 1.0f};
                        tQuad.tCorner2 = {1.0f, 0.0f, 1.0f};
                        tQuad.tCorner3 = {1.0f, 0.0f, -1.0f};
                        if (bServer && bClient)
                        {
                            tQuad.tColor = {0.0f, 1.0f, 0.0f};
                        }
                        else if (bServer)
                        {
                            tQuad.tColor = {1.0f, 1.0f, 0.0f};
                        }
                        else
                        {
                            tQuad.tColor = {1.0f, 0.0f, 0.0f};
                        }
                        Matrix tMatrix = sub_00000001408A75A0(tPosition, g_0000000145E03CC8);
                        Renderer::GetInstance()->sub_00000001410CA6F0(tMatrix, tQuad, 1);
                    }
                }
            }
        }
    }
    if (g_0000000149D603F8)
    {
        Registry& tRegistry = EntitySystem::GetInstance()->sub_00000001416F73F0();
        const Camera* pCamera = Renderer::GetInstance()->sub_0000000142B837F0();
        static DebugWindow s_tWindow;
        sub_00000001439BA440(&s_tWindow, true);
        tRegistry.sub_00000001410FF9C0().Each(Lambda1410E7540(pCamera));
    }
    sub_0000000142B16C30();
    sub_00000001406C9CB0();
    if (sub_0000000140602990())
    {
        Spheres tSpheres = sub_00000001406029D0(true);
        for (Sphere& tSphere : tSpheres)
        {
            Float3 tGamePosition = tSphere.tPosition;
            float fRadius = tSphere.fRadius;
            Float3 tPosition = sub_00000001410A4360({tGamePosition.x, tGamePosition.y}, nullptr, false);
            fRadius = fRadius / g_000000014AA4C734;
            DebugSphere tCenter;
            tCenter.tColor = {1.0f, 1.0f, 0.0f};
            tCenter.fRadius = 1.0f;
            DebugSphere tRange;
            tRange.tColor = g_0000000145E039D0;
            tRange.fRadius = fRadius;
            Matrix tCenterMatrix = sub_00000001408A75A0(tPosition, g_0000000145E03CC8);
            Renderer::GetInstance()->sub_00000001406D30F0(tCenterMatrix, tCenter, 0);
            Matrix tRangeMatrix = sub_00000001408A75A0(sub_000000014106B7E0(tPosition, {0.0f, 1.0f, 0.0f}), g_0000000145E03CC8);
            Renderer::GetInstance()->sub_00000001406D30F0(tRangeMatrix, tRange, 0);
        }
    }
    sub_00000001416FD8D0();
    EntitySystem::GetInstance()->sub_00000001416F7410().sub_0000000141100080().Each(Lambda1410E7110(fElapsed));
    if (m_bCoarseCulling)
    {
        TracyZone tCullZone(g_0000000145E13290);
        LevelEntries tEntries;
        sub_00000001410F42E0(m_tLevels.begin(), m_tLevels.end(), sub_00000001410DDAE0(tEntries), Lambda1410F42E0{});
        sub_00000001410F3300(tEntries.begin(), tEntries.end(), Lambda1410F3300{});
        for (LevelEntry tEntry : tEntries)
        {
            for (LevelInstance tInstance : *tEntry.pInstances)
            {
                Renderer::GetInstance()->CoarseCull(tInstance.tBox, sub_00000001406806C0(tInstance.ptObject.operator->()));
            }
        }
    }
    UpdateParallax();
}
