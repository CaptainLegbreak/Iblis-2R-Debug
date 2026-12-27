// iblis: std:c++17
#include <xmmintrin.h>

struct bcVec3
{
    float x;
    float y;
    float z;
};
struct bcVec2
{
    float x;
    float y;
};
struct ImVec2
{
    ImVec2(float _x, float _y);   // 0x00000001403D4670
    float x;
    float y;
};
struct ImGuiTextBuffer;
struct StringView
{
    StringView(const char*);   // 0x0000000140384160
    StringView(const StringView&);   // 0x0000000140384120
    StringView& operator=(const StringView&);   // 0x0000000140387BE0
    const char* data() const;   // 0x0000000140396840
    const char* m_pData;
    unsigned long long m_nSize;
};
namespace ImGui
{
bool Begin(const char* name, bool* p_open = nullptr, int flags = 0);   // 0x0000000142991060
void sub_0000000142994530();   // 0x0000000142994530
void sub_0000000142995050(const ImVec2& size, int cond = 0);   // 0x0000000142995050
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void Text(const char* fmt, ...);   // 0x000000014294E2D0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_0000000142959C00(const char* label, int flags = 0);   // 0x0000000142959C00
bool sub_000000014294F280(const char* label, bool* v);   // 0x000000014294F280
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000142996790(float offset_from_start_x = 0.0f, float spacing = -1.0f);   // 0x0000000142996790
bool sub_0000000142950570(const char* label, const char* preview_value, int flags = 0);   // 0x0000000142950570
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void EndCombo();   // 0x0000000142951060
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool Selectable(const char* label, bool selected = false, int flags = 0, const ImVec2& size = ImVec2(0, 0));   // 0x0000000142959ED0
void sub_00000001429968F0(float indent_w = 0.0f);   // 0x00000001429968F0
void sub_00000001429969A0(float indent_w = 0.0f);   // 0x00000001429969A0
bool sub_0000000142952520(const char* label, float* v, float v_min, float v_max, const char* format = "%.3f", float power = 1.0f);   // 0x0000000142952520
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_00000001429525F0(const char* label, float v[3], float v_min, float v_max, const char* format = "%.3f", float power = 1.0f);   // 0x00000001429525F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_0000000142952790(const char* label, int* v, int v_min, int v_max, const char* format = "%d");   // 0x0000000142952790
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_0000000142951490(const char* label, float* v, float v_speed = 1.0f, float v_min = 0.0f, float v_max = 0.0f, const char* format = "%.3f", float power = 1.0f);   // 0x0000000142951490
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_000000014294EC40(const char* label, const ImVec2& size = ImVec2(0, 0));   // 0x000000014294EC40
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_000000014295CBA0(int count = 1, const char* id = nullptr, bool border = true);   // 0x000000014295CBA0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_000000014295CC70();   // 0x000000014295CC70
void sub_000000014294DFB0();   // 0x000000014294DFB0
}
using namespace ImGui;
struct View1;
struct View2;
struct View3;
struct View4;
struct Registry
{
    View1 v1();   // 0x00000001414BD510
    View2 v2();   // 0x00000001414BD9A0
    View3 v3();   // 0x00000001414BDC10
    View4 v4();   // 0x00000001414BD680
};
struct EntitySystem
{
    static EntitySystem* GetInstance();   // 0x00000001416F7130
    Registry* sub_00000001416F7410();   // 0x00000001416F7410
};
struct Camera
{
    const bcVec3& sub_0000000141024A70() const;   // 0x0000000141024A70
    const bcVec3& sub_0000000141457AB0() const;   // 0x0000000141457AB0
};
struct Renderer
{
    static Renderer* GetInstance();   // 0x0000000142B78350
    Camera* sub_0000000142B837F0();   // 0x0000000142B837F0
};
bcVec3 operator-(const bcVec3&, const bcVec3&);   // 0x000000014101FBF0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bcVec3 operator+(const bcVec3&, const bcVec3&);   // 0x000000014106B7E0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bcVec3 operator*(const bcVec3&, const float&);   // 0x0000000140534DF0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_000000014046D2F0(const bcVec3&);   // 0x000000014046D2F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
int OsInputIsMouseButtonDown(int nKey);   // 0x00000001436F0CA0
struct Point
{
    int x;
    int y;
};
void sub_00000001436F0930(Point*);   // 0x00000001436F0930
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct FilterMask
{
    FilterMask(const FilterMask&) = default;
    FilterMask& operator=(const FilterMask&) = default;
    unsigned char b0, b1, b2, b3, b4, b5, b6;
    bool b7;
};
struct dmQueryFilter
{
    dmQueryFilter(const dmQueryFilter&) = default;
    unsigned long long n;
};
struct dmWorldId
{
    unsigned short n;
};
struct DebugDraw
{
    DebugDraw();   // 0x00000001414C2E60
    __m128 vMin;
    __m128 vMax;
    FilterMask filter;
    void* pDraw;
    int nMaxObjects;
    unsigned char b14;
    bool drawShapes;
    bool drawNames;
    bool drawAwake;
    bool drawSleeping;
    bool drawDynamic;
    bool drawKinematic;
    bool drawStatic;
    bool drawJoints;
    bool drawBroadphase;
    bool drawPairs;
    bool drawCenterOfMass;
    bool drawInertia;
    bool drawPolytopeIndices;
    bool drawMeshIndices;
    bool drawMeshContacts;
    char _unk44[0x80 - 0x44];
};
struct dmWorldRayCastOutput
{
    __m128 vPosition;
    char _unk10[0x30];
};
struct dmCounters
{
    int a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, a34, a35, a36, a37, a38, a39, a40, a41;
    int nManifold;
    int n1, n2, n3, n4;
    float fArea;
    int m0, m1, m2, m3, m4, m5, m6, m7, m8, m9, m10, m11, m12, m13, m14;
};
void sub_0000000141819A20(dmWorldId world, DebugDraw* pDraw);   // 0x0000000141819A20
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_000000014181AD50(dmWorldId world, dmCounters* pCounters, const dmQueryFilter& filter);   // 0x000000014181AD50
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_000000014181B630(dmWorldId world);   // 0x000000014181B630
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct FilterIterator
{
    FilterIterator operator++(int);   // 0x00000001414C6680
    bool operator!=(const FilterIterator&) const;   // 0x00000001414C4A30
    const StringView& Key() const;   // 0x00000001414C61A0
    void* a[3];
};
struct FilterMap
{
    FilterIterator begin() const;   // 0x00000001414D2970
    FilterIterator end() const;   // 0x00000001414D4D10
    void* a[4];
};
struct Shape
{
    void sub_0000000141837A20(void*);   // 0x0000000141837A20
    char a[0x50];
};
struct Explosion
{
    float fTime;
    char _unk04[12];
    Shape shape;
};
struct EmptyFn
{
};
struct Explosions
{
    Explosion* begin();   // 0x00000001414D2AF0
    Explosion* end();   // 0x00000001414D4E90
    Explosion* erase(Explosion*, Explosion*);   // 0x00000001414D5220
    void* a[4];
};
Explosion* sub_00000001414B9A60(Explosion*, Explosion*, EmptyFn);   // 0x00000001414B9A60
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct RowFn
{
    void operator()(const char* szName, int nCount, int nMax, int nCapacity) const;   // 0x00000001414C9E60
};
enum EPhysicsWorld : unsigned char { EPhysicsWorld_Game = 0, EPhysicsWorld_Sim = 1 };
struct D2PhysicsManager;
struct StatsFn
{
    StatsFn(float& f, D2PhysicsManager* p);   // 0x00000001414BDEB0
    void operator()(const char* szLabel, EPhysicsWorld eWorld, int nFlags = 0) const;   // 0x00000001414C7250
    void* a[2];
};
struct Fn1
{
    Fn1(float&, Registry*&);   // 0x00000001414BDFD0
    void* a[2];
};
struct Fn2
{
    Fn2(Registry*&, float&);   // 0x00000001414BE420
    void* a[2];
};
struct Fn3
{
    Fn3(Registry*&, D2PhysicsManager*, const bcVec3&);   // 0x00000001414BDDC0
    void* a[3];
};
struct View1
{
    View1(const View1&);
    void each(Fn1);   // 0x00000001414B5F60
    void* a;
};
struct View2
{
    View2(const View2&);
    void each(Fn2);   // 0x00000001414B6220
    void* a;
};
struct View3
{
    View3(const View3&);
    void each(Fn3);   // 0x00000001414B5DD0
    void* a;
};
struct View4
{
    View4(const View4&);
    void each(EmptyFn);   // 0x00000001414B6500
    void* a;
};
extern bool g_000000014AAD8CE8;   // 0x000000014AAD8CE8
// iblis: differs the object is seen here through a placeholder type of this unit
extern __m128 g_000000014AADC7A0;   // 0x000000014AADC7A0
struct D2PhysicsManager
{
    bool RayCastMouseClosest(dmWorldRayCastOutput* pOutput, const dmQueryFilter& filter, bcVec2 vMouse, EPhysicsWorld eWorld) const;   // 0x000000014149FCA0
    void sub_00000001414A0710(__m128 vPosition, float fRadius, float fMagnitude);   // 0x00000001414A0710
    void sub_00000001414A0800(__m128 vPosition, __m128 vDirection, float fRadius, float fMagnitude);   // 0x00000001414A0800
    void* sub_00000001414A1050();   // 0x00000001414A1050
    FilterMask sub_00000001414A1360(StringView sName, bool b);   // 0x00000001414A1360
    dmQueryFilter sub_00000001414A1450(int n);   // 0x00000001414A1450
    void sub_000000014149DFB0(float fDelta);
    dmWorldId m_aWorlds[4];
    char m_draw[0x78];
    FilterMap m_filters;
    char _unkA0[0x17a1 - 0xa0];
    bool m_bInitialized;
    char _unk17a2[0xe];
    __m128 m_vWind;
    float m_fWind;
    char _unk17c4[0xc];
    bool m_bShowDebug;
    char _unk17d1[0xf];
    Explosions m_explosions;
};

extern const float g_0000000145F47650;   // 0x0000000145F47650
// 0x000000014149DFB0
void D2PhysicsManager::sub_000000014149DFB0(float fDelta)
{
    if (!m_bInitialized)
        return;
    if (m_bShowDebug)
    {
        float fIndent = 20.0f;
        sub_0000000142995050(ImVec2(600.0f, 400.0f), 4);
        if (Begin("Physics", &m_bShowDebug))
        {
            Registry* pRegistry = EntitySystem::GetInstance()->sub_00000001416F7410();
            Camera* pCamera = Renderer::GetInstance()->sub_0000000142B837F0();
            Text("On PCs, memory is allocated from the OS, not from a pool.");
            const bcVec3& vCamera = pCamera->sub_0000000141024A70();
            static DebugDraw s_draw;
            static bool s_abDraw[2];
            static StringView s_sFilter("all");
            static FilterMask s_filter = sub_00000001414A1360(s_sFilter, true);
            static bool s_bInit = false;
            static float s_fExtents = 5000.0f;
            if (!s_bInit)
            {
                s_bInit = true;
                s_draw.drawNames = true;
                s_draw.drawShapes = true;
                s_draw.nMaxObjects = 10000;
            }
            bcVec3 vExtents = { s_fExtents, s_fExtents, s_fExtents };
            __m128 vMin = sub_000000014046D2F0(vCamera - vExtents);
            __m128 vMax = sub_000000014046D2F0(vCamera + vExtents);
            s_draw.pDraw = &m_draw;
            s_draw.vMin = vMin;
            s_draw.vMax = vMax;
            s_draw.filter = s_filter;
            s_draw.filter.b7 = true;
            StatsFn stats(fIndent, this);
        if (sub_0000000142959C00("Stats", 32))
        {
    stats("Game World", EPhysicsWorld_Game, 32);
    stats("Sim World", EPhysicsWorld_Sim);
        }
        if (sub_0000000142959C00("Draw Worlds", 32))
        {
    sub_000000014294F280("Game World", &s_abDraw[0]);
    sub_0000000142996790();
    sub_000000014294F280("Sim World", &s_abDraw[1]);
    if (sub_0000000142950570("Draw Filters", s_sFilter.data()))
    {
        for (FilterIterator it = m_filters.begin(); it != m_filters.end(); it++)
        {
            FilterMask filter = sub_00000001414A1360(it.Key(), true);
            bool bSelected = false;
            if (Selectable(it.Key().data(), bSelected))
            {
                s_sFilter = it.Key();
                s_filter = filter;
            }
        }
        EndCombo();
    }
    sub_00000001429968F0(20.0f);
        if (sub_0000000142959C00("Settings"))
        {
            sub_00000001429968F0(20.0f);
                if (sub_0000000142959C00("Common Draw", 32))
                {
                    sub_000000014294F280("Shapes", &s_draw.drawShapes);
                    sub_0000000142996790();
                    sub_000000014294F280("Names", &s_draw.drawNames);
                    sub_0000000142996790();
                    sub_000000014294F280("Awake", &s_draw.drawAwake);
                    sub_0000000142996790();
                    sub_000000014294F280("Sleeping", &s_draw.drawSleeping);
                }
                if (sub_0000000142959C00("View Region"))
                {
                    sub_0000000142952520("View Region Extents", &s_fExtents, 100.0f, 10000.0f, "%.1f");
                    sub_0000000142952790("Max Draw Objects", &s_draw.nMaxObjects, 10, 1000);
                }
                if (sub_0000000142959C00("Set Transparent Draw"))
                {
                    sub_000000014294F280("Dynamic", &s_draw.drawDynamic);
                    sub_0000000142996790();
                    sub_000000014294F280("Kinematic", &s_draw.drawKinematic);
                    sub_0000000142996790();
                    sub_000000014294F280("Static", &s_draw.drawStatic);
                }
                if (sub_0000000142959C00("Advanced"))
                {
                    sub_000000014294F280("Joints", &s_draw.drawJoints);
                    sub_000000014294F280("Broadphase", &s_draw.drawBroadphase);
                    sub_000000014294F280("Pairs", &s_draw.drawPairs);
                    sub_000000014294F280("Center of Mass", &s_draw.drawCenterOfMass);
                    sub_000000014294F280("Inertia", &s_draw.drawInertia);
                    sub_000000014294F280("Polytope Indices", &s_draw.drawPolytopeIndices);
                    sub_000000014294F280("Mesh Indices", &s_draw.drawMeshIndices);
                    sub_000000014294F280("Mesh Contacts", &s_draw.drawMeshContacts);
                }
            sub_00000001429969A0(20.0f);
        }
    sub_00000001429969A0(20.0f);
        }
    for (int i = 0; i < 2; ++i)
    {
        if (s_abDraw[i])
            sub_0000000141819A20(m_aWorlds[(EPhysicsWorld)i], &s_draw);
    }
        if (sub_0000000142959C00("Live Settings", 32))
        {
    sub_0000000142952520("Global Wind Power", &m_fWind, 1.0f, 100.0f);
    sub_00000001429525F0("Additional Wind", (float*)&m_vWind, -100.0f, 100.0f);
    sub_0000000142996790();
    if (sub_000000014294EC40("Reset"))
        m_vWind = sub_0000000141123A60(0.0f);
        }
        if (sub_0000000142959C00("Counters"))
        {
    dmCounters counters;
    sub_000000014181AD50(m_aWorlds[0], &counters, sub_00000001414A1450(6));
    sub_000000014295CBA0(4);
    Text("Name");
    sub_000000014295CC70();
    Text("Count");
    sub_000000014295CC70();
    Text("Max");
    sub_000000014295CC70();
    Text("Capacity");
    sub_000000014295CC70();
    sub_000000014294DFB0();
    RowFn row = {};
    row("Body", counters.a0, counters.a1, counters.a2);
    row("Phantom", counters.a3, counters.a5, counters.a4);
    row("Fixture", counters.a6, counters.a8, counters.a7);
    row("Convex", counters.a9, counters.a11, counters.a10);
    row("Mesh", counters.a12, counters.a14, counters.a13);
    row("Center Joint", counters.a15, counters.a17, counters.a16);
    row("Distance Joint", counters.a18, counters.a20, counters.a19);
    row("Empty Joint", counters.a21, counters.a23, counters.a22);
    row("Mouse Joint", counters.a24, counters.a26, counters.a25);
    row("Prismatic Joint", counters.a27, counters.a29, counters.a28);
    row("Revolute Joint", counters.a30, counters.a32, counters.a31);
    row("Shoulder Joint", counters.a33, counters.a35, counters.a34);
    row("Spherical Joint", counters.a36, counters.a38, counters.a37);
    row("Weld Joint", counters.a39, counters.a41, counters.a40);
    sub_000000014295CBA0();
    Text("Manifold Count %d", counters.nManifold);
    Text("Polytope Count %d", counters.n1);
    Text("Polytope Face Count %d", counters.n2);
    Text("Tree Mesh Count %d", counters.n3);
    Text("Tree Mesh Triangle Count %d", counters.n4);
    Text("Tree Mesh Surface Area %f", counters.fArea);
    Text("Max Triangle Cache Count %d", counters.m0);
    Text("Stack Capacity %d", counters.m1);
    Text("Max Stack Allocation %d", counters.m2);
    Text("Max Job Count %d", counters.m3);
    Text("Stack Bytes %d", counters.m4);
    Text("Pool Bytes %d", counters.m5);
    Text("Pool Free Bytes %d", counters.m6);
    Text("Broadphase Bytes %d", counters.m7);
    Text("Manifold Bytes %d", counters.m8);
    Text("Body Bytes %d", counters.m9);
    Text("Phantom Bytes %d", counters.m10);
    Text("Fixture Bytes %d", counters.m11);
    Text("Contact Bytes %d", counters.m12);
    Text("Joint Bytes %d", counters.m13);
    Text("Total Bytes %d", counters.m14);
        }
        if (sub_0000000142959C00("VFX Debugging"))
        {
    sub_000000014294F280("Draw VFX Raycasts", &g_000000014AAD8CE8);
        }
        if (sub_0000000142959C00("Cloth Debugging"))
        {
            sub_00000001429968F0(20.0f);
        if (sub_0000000142959C00("Debug Settings"))
        {
    sub_00000001429525F0("Skeletal Draw Offset", (float*)&g_000000014AADC7A0, -10.0f, 10.0f);
    sub_0000000142996790();
    if (sub_000000014294EC40("Reset"))
        g_000000014AADC7A0 = sub_0000000141123A60(0.0f);
        }
        if (sub_0000000142959C00("Live Components"))
        {
            sub_00000001429968F0(20.0f);
    pRegistry->v1().each(Fn1(fIndent, pRegistry));
            sub_00000001429969A0(20.0f);
        }
            sub_00000001429969A0(20.0f);
        }
        if (sub_0000000142959C00("Partial Ragdoll"))
        {
            sub_00000001429968F0(20.0f);
    pRegistry->v2().each(Fn2(pRegistry, fIndent));
            sub_00000001429969A0(20.0f);
        }
        if (sub_0000000142959C00("Explosion Test"))
        {
            sub_00000001429968F0(20.0f);
    static float s_fMagnitude = 100.0f;
    static float s_fRadius = 10.0f;
    static bool s_bClick = false;
    static bool s_bWasDown = false;
    sub_0000000142952520("Magnitude", &s_fMagnitude, 10.0f, 1000.0f, "%.1f");
    sub_0000000142952520("Radius", &s_fRadius, 1.0f, 1000.0f, "%.1f");
    if (sub_000000014294EC40("Radial Camera"))
        sub_00000001414A0710(sub_000000014046D2F0(vCamera), s_fRadius, s_fMagnitude);
    if (sub_000000014294EC40("Linear Camera"))
    {
        __m128 vDirection = sub_000000014046D2F0(pCamera->sub_0000000141457AB0() * g_0000000145F47650);
        sub_00000001414A0800(sub_000000014046D2F0(vCamera), vDirection, s_fRadius, s_fMagnitude);
    }
    sub_000000014294F280("Click to boom", &s_bClick);
    if (s_bClick)
    {
        Text("Right click where to explode!");
        bool bDown = OsInputIsMouseButtonDown(4) ? true : false;
        if (s_bWasDown != bDown && bDown == true)
        {
            Point ptMouse;
            sub_00000001436F0930(&ptMouse);
            bcVec2 vMouse = { (float)ptMouse.x, (float)ptMouse.y };
            dmWorldRayCastOutput output;
            bool bHit = RayCastMouseClosest(&output, sub_00000001414A1450(6), vMouse, EPhysicsWorld_Game);
            if (bHit)
                sub_00000001414A0710(output.vPosition, s_fRadius, s_fMagnitude);
        }
        s_bWasDown = bDown;
    }
    for (auto& explosion : m_explosions)
    {
        explosion.shape.sub_0000000141837A20(sub_00000001414A1050());
        explosion.fTime -= fDelta;
    }
    EmptyFn expired = {};
    m_explosions.erase(sub_00000001414B9A60(m_explosions.begin(), m_explosions.end(), expired), m_explosions.end());
            sub_00000001429969A0(20.0f);
        }
        if (sub_0000000142959C00("Units"))
        {
            sub_00000001429968F0(20.0f);
    static float s_fImpulse = 0.0f;
    sub_0000000142951490("Impulse Force", &s_fImpulse);
    pRegistry->v3().each(Fn3(pRegistry, this, vCamera));
            sub_00000001429969A0(20.0f);
        }
        if (sub_0000000142959C00("Bodies"))
        {
            sub_00000001429968F0(20.0f);
    EmptyFn fn = {};
    pRegistry->v4().each(fn);
            sub_00000001429969A0(20.0f);
        }
    if (sub_000000014294EC40("Dump Physics Debug Info"))
        sub_000000014181B630(m_aWorlds[0]);
        }
        sub_0000000142994530();
    }
}
