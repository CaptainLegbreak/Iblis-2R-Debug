// iblis: std:c++17
// Written from the Debug code; names without a source are placeholders.
#include <initializer_list>

struct Object_1410249B0;
struct Object_142EEC440_1;

typedef void (*Draw_142EE97A0)(void*);
// The columns' lambdas, turned into plain functions.
struct Lambda_142EE65B0
{
    Draw_142EE97A0 ToPointer() const;   // 0x0000000142EE65B0
};
struct Lambda_142EE6770
{
    Draw_142EE97A0 ToPointer() const;   // 0x0000000142EE6770
};
struct Lambda_142EE6790
{
    Draw_142EE97A0 ToPointer() const;   // 0x0000000142EE6790
};
struct Lambda_142EE66B0
{
    Draw_142EE97A0 ToPointer() const;   // 0x0000000142EE66B0
};
struct Lambda_142EE6610
{
    Draw_142EE97A0 ToPointer() const;   // 0x0000000142EE6610
};
struct Lambda_142EE66E0
{
    Draw_142EE97A0 ToPointer() const;   // 0x0000000142EE66E0
};
struct Lambda_142EE6740
{
    Draw_142EE97A0 ToPointer() const;   // 0x0000000142EE6740
};
struct Lambda_142EE6750
{
    Draw_142EE97A0 ToPointer() const;   // 0x0000000142EE6750
};
struct Lambda_142EE6700
{
    Draw_142EE97A0 ToPointer() const;   // 0x0000000142EE6700
};
struct Lambda_142EE6690
{
    Draw_142EE97A0 ToPointer() const;   // 0x0000000142EE6690
};
struct Lambda_142EE66A0
{
    Draw_142EE97A0 ToPointer() const;   // 0x0000000142EE66A0
};
struct Lambda_142EE6710
{
    Draw_142EE97A0 ToPointer() const;   // 0x0000000142EE6710
};
struct Lambda_142EE6760
{
    Draw_142EE97A0 ToPointer() const;   // 0x0000000142EE6760
};
struct Lambda_142EE6570
{
    Draw_142EE97A0 ToPointer() const;   // 0x0000000142EE6570
};
struct Lambda_142EE65A0
{
    Draw_142EE97A0 ToPointer() const;   // 0x0000000142EE65A0
};
struct Lambda_142EE6580
{
    Draw_142EE97A0 ToPointer() const;   // 0x0000000142EE6580
};
struct Lambda_142EE6670
{
    Draw_142EE97A0 ToPointer() const;   // 0x0000000142EE6670
};
struct Lambda_142EE6650
{
    Draw_142EE97A0 ToPointer() const;   // 0x0000000142EE6650
};
struct Lambda_142EE6590
{
    Draw_142EE97A0 ToPointer() const;   // 0x0000000142EE6590
};
struct Lambda_142EE67A0
{
    Draw_142EE97A0 ToPointer() const;   // 0x0000000142EE67A0
};
struct Lambda_142EE6620
{
    Draw_142EE97A0 ToPointer() const;   // 0x0000000142EE6620
};
struct Lambda_142EE66F0
{
    Draw_142EE97A0 ToPointer() const;   // 0x0000000142EE66F0
};
struct Lambda_142EE67C0
{
    Draw_142EE97A0 ToPointer() const;   // 0x0000000142EE67C0
};

struct Column_142EE97A0
{
    const char* szName;                 // 0x00
    const char* szTooltip;              // 0x08
    Draw_142EE97A0 pfnDraw;             // 0x10
    Draw_142EE97A0 pfnSort;             // 0x18
};
struct Allocator_142EE97A0
{
    Allocator_142EE97A0();   // 0x0000000142EE45E0
};
struct Columns_142EE97A0
{
    Columns_142EE97A0(std::initializer_list<Column_142EE97A0>, const Allocator_142EE97A0& = Allocator_142EE97A0());   // 0x0000000142EE4FB0
    ~Columns_142EE97A0();   // 0x0000000142EE5AF0
    void* _unk0x00[3];
};
struct String_142EE97A0
{
    const char* c_str() const;   // 0x000000014033DC20
    // iblis: differs a member function
    void* _unk0x00[5];
};
struct Effect_142EE97A0
{
    void* p00;                          // 0x000
    unsigned char n08;                  // 0x008
    char _unk0x09[0xB7];
    String_142EE97A0 sName;             // 0x0C0
    char _unk0xE8[0x708];
};
struct Effects_142EE97A0
{
    Effect_142EE97A0* begin();   // 0x0000000142E684C0
    // iblis: differs a member function
    Effect_142EE97A0* end();   // 0x0000000142E69DF0
    // iblis: differs a member function
};
struct Path_142EE97A0
{
    Path_142EE97A0(const String_142EE97A0&);   // 0x0000000142EE4620
    // iblis: differs a constructor
    ~Path_142EE97A0();   // 0x0000000142EE5720
    // iblis: differs a destructor
    char _unk0x00[0x80];
};
struct Instances_142EE97A0
{
    ~Instances_142EE97A0();   // 0x0000000142EE5AD0
    // iblis: differs a destructor
    void** begin();   // 0x0000000142EF1A80
    // iblis: differs a member function
    void** end();   // 0x0000000142EF2790
    // iblis: differs a member function
    void* _unk0x00[3];
};
struct Row_142EE97A0
{
    void Add(void*);   // 0x0000000142EEDEB0
    // iblis: differs a member function
};
struct Group_142EE97A0
{
    Row_142EE97A0* Add(Effect_142EE97A0*);   // 0x0000000142EEE260
    // iblis: differs a member function
};
struct Table_142EE97A0
{
    Table_142EE97A0(const char*, int);   // 0x0000000142EE5570
    // iblis: differs a constructor
    ~Table_142EE97A0();   // 0x0000000142EE5B50
    // iblis: differs a destructor
    Group_142EE97A0* GetGroup(const char*);   // 0x0000000142EEC1B0
    // iblis: differs a member function
    float SetHeight(float, float, bool);   // 0x0000000142EECD40
    // iblis: differs a member function
    void Draw(const Columns_142EE97A0&, void*, void*);   // 0x0000000142EEC440
    // iblis: differs a member function
    char _unk0x00[0x2260];
};
struct Filter_142EE97A0
{
    bool PassFilter(const char*);   // 0x00000001439BA750
    // iblis: differs a member function
};
struct Settings_142EE97A0
{
    char _unk0x00[0x2F];
    bool b2F;                           // 0x2F
};

extern Effects_142EE97A0 g_000000014B022B80;   // 0x000000014B022B80
// iblis: differs the names and types here are placeholders
extern char g_000000014B022CA0[];   // 0x000000014B022CA0
extern char g_000000014B022CA8[];   // 0x000000014B022CA8
extern bool g_000000014B022CD4;   // 0x000000014B022CD4
// iblis: differs the names and types here are placeholders
extern bool g_000000014B022CD5;   // 0x000000014B022CD5
// iblis: differs the names and types here are placeholders
extern char g_000000014B022E60[];   // 0x000000014B022E60
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
Settings_142EE97A0* sub_00000001410249B0(void*);   // 0x00000001410249B0
// iblis: differs the names and types here are placeholders
bool sub_0000000142ED4850(void*);   // 0x0000000142ED4850
Instances_142EE97A0 sub_0000000142ED41A0(const Path_142EE97A0&);   // 0x0000000142ED41A0
// iblis: differs the names and types here are placeholders
float sub_0000000142EE8C60(void*, bool, float);   // 0x0000000142EE8C60
// iblis: differs the names and types here are placeholders
void sub_0000000142EF1C60(void*);   // 0x0000000142EF1C60

// 0x0000000142EE97A0
float sub_0000000142EE97A0(void* pArg1, Filter_142EE97A0* pFilter)
{
    float fHeight = 0.0f;
    Table_142EE97A0 tTable("Name", 2);
    for (Effect_142EE97A0& tEffect : g_000000014B022B80)
    {
        bool bActive = sub_0000000142ED4850(&tEffect.n08);
        if (g_000000014B022CD5 != bActive || !pFilter->PassFilter(tEffect.sName.c_str()))
        {
            continue;
        }
        Row_142EE97A0* pRow = tTable.GetGroup(tEffect.sName.c_str())->Add(&tEffect);
        for (void* pInstance : sub_0000000142ED41A0(tEffect.sName))
        {
            pRow->Add(pInstance);
        }
    }
    static const Columns_142EE97A0 s_tColumns = {
        { "Layer", "The active layer being displayed. Click to cycle.", Lambda_142EE65B0{}.ToPointer(), nullptr },
        { "Name", "The name of the effect. Hover for full path.", Lambda_142EE6770{}.ToPointer(), Lambda_142EE6790{}.ToPointer() },
        { "Time (ms)", "The total time (ms) to draw all instances of the effect. Hover for average.", Lambda_142EE66B0{}.ToPointer(), Lambda_142EE6610{}.ToPointer() },
        { "Instances", "The number of instances of the effect currently being simulated.\nNOTE: Fewer may be rendered due to culling.", Lambda_142EE66E0{}.ToPointer(), Lambda_142EE6740{}.ToPointer() },
        { "Particles", "The total number of particles being simulated for all instances of the effect. Hover for average.\nNOTE: Fewer may be rendered due to culling.", Lambda_142EE6750{}.ToPointer(), Lambda_142EE6700{}.ToPointer() },
        { "Triangles", "The total number of triangles for all instances of the effect. Hover for average.", Lambda_142EE6690{}.ToPointer(), Lambda_142EE66A0{}.ToPointer() },
        { "Draw Calls", "The total number of draw calls for all instances of the effect. Hover for average.", Lambda_142EE6710{}.ToPointer(), Lambda_142EE6760{}.ToPointer() },
        { "Pixel cost", "The total pixel cost for all the instances of the effect. Hover for average.", Lambda_142EE6570{}.ToPointer(), Lambda_142EE65A0{}.ToPointer() },
        { "Light Count", "The number of Light instances of the effect currently being simulated.\nNOTE: Fewer may be rendered due to culling.", Lambda_142EE6580{}.ToPointer(), Lambda_142EE6670{}.ToPointer() },
        { "Light Cost", "The cost of spawned Light instances of the effect.\nNOTE: Fewer may be rendered due to culling.", Lambda_142EE6650{}.ToPointer(), Lambda_142EE6590{}.ToPointer() },
        { "Decal Count", "The number of decal instances of the effect currently being simulated.\nNOTE: Fewer may be rendered due to culling.", Lambda_142EE67A0{}.ToPointer(), Lambda_142EE6620{}.ToPointer() },
        { "Decal Cost", "The cost of spawned decal instances of the effect.\nNOTE: Fewer may be rendered due to culling.", Lambda_142EE66F0{}.ToPointer(), Lambda_142EE67C0{}.ToPointer() },
    };
    bool bWide = sub_00000001410249B0(sub_0000000142B78350())->b2F;
    float fScale;
    if (g_000000014B022CD5)
    {
        fScale = sub_0000000142EE8C60(g_000000014B022CA0, bWide, 0.5f);
    }
    else
    {
        fScale = sub_0000000142EE8C60(g_000000014B022CA0, bWide, 3.5f);
    }
    fHeight = tTable.SetHeight(fScale, 0.8f, bWide);
    tTable.Draw(s_tColumns, g_000000014B022E60, g_000000014B022CA8);
    if (!g_000000014B022CD4)
    {
        sub_0000000142EF1C60(g_000000014B022CA8);
    }
    return fHeight;
}
