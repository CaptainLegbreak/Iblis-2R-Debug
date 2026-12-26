// iblis: std:c++17
#include "D2Assert.h"
#include <cstddef>

#define BC_ASSERT_TEXT(expr, text) \
    ((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0)))

struct EntityManager_1416F7360;
struct SourceLocation_142FA3A70;
struct VisualDataDefinition;
struct VisualDataSystem;
enum Entity_142F65000 : unsigned int {};

struct Vector4_142FA3A70
{
    float x;                            // 0x00
    float y;                            // 0x04
    float z;                            // 0x08
    float w;                            // 0x0C
};
struct Settings_142FA3A70
{
    char _unk0x00[0x10];
    float f10;                          // 0x10
    float f14;                          // 0x14
    Vector4_142FA3A70 t18;              // 0x18
    Vector4_142FA3A70 t28;              // 0x28
};
struct Zone_14033A3B0
{
    Zone_14033A3B0(const SourceLocation_142FA3A70*, bool);   // 0x000000014033A3B0
    ~Zone_14033A3B0();                  // 0x000000014033AAB0
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct VisualDataDefinitionPtr
{
    VisualDataDefinitionPtr(const VisualDataDefinitionPtr&);   // 0x00000001410631F0
    ~VisualDataDefinitionPtr();         // 0x0000000141066CA0
    VisualDataDefinition* operator->() const;   // 0x000000014106B460
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct VisualDataInstance
{
    VisualDataDefinitionPtr GetDefinition() const;   // 0x0000000142FBDAA0
    Entity_142F65000 GetRootEntity() const;   // 0x0000000142F65000
};
struct VisualDataInstancePtr
{
    VisualDataInstancePtr(std::nullptr_t);   // 0x0000000142FBA360
    VisualDataInstancePtr(VisualDataInstancePtr&&);
    ~VisualDataInstancePtr();           // 0x0000000142C9CFA0
    VisualDataInstancePtr& operator=(VisualDataInstancePtr&&);   // 0x0000000142FBB5E0
    VisualDataInstance* operator->() const;   // 0x0000000142F66200
    VisualDataInstance* get() const;    // 0x0000000142FBC150
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct VisualDataComponent
{
    VisualDataComponent();              // 0x0000000142FBAAF0
    ~VisualDataComponent();             // 0x00000001412CEAA0
    long long a00[62];                  // 0x000
};
struct Exclude_142FB8CB0 {};
struct View_142FB4110
{
    template <class T> void each(T);    // 0x0000000142FB4110
    void* p00;                          // 0x00
};
struct Registry_1416F7360
{
    View_142FB4110 view(Exclude_142FB8CB0);   // 0x0000000142FB8CB0
    bool has(Entity_142F65000) const;   // 0x0000000142FB5A50
    VisualDataComponent& get(Entity_142F65000);   // 0x0000000142FB5580
};
struct VisualDataDefinition
{
    bool IsReady() const;               // 0x000000014106F770
    VisualDataInstancePtr PlaceInstance(Registry_1416F7360*);   // 0x0000000142F64E30
};
struct EntitySystem
{
    static EntitySystem& GetInstance();   // 0x00000001416F7130
    Registry_1416F7360* GetRegistry();   // 0x00000001416F7360
};
struct Definitions_142FBBAA0
{
    VisualDataDefinitionPtr& operator[](unsigned long long);   // 0x0000000142FBBAA0
    void* a00[12];                      // 0x00
};
struct Boxes_142FBD980
{
    void sub_0000000142FBD980();        // 0x0000000142FBD980
    char a00[0xE0];                     // 0x00
};
struct VisualDataSystem
{
    void Update(float, Settings_142FA3A70*);   // 0x0000000142FA3A70
    void AddInfluence(VisualDataDefinitionPtr, float, bool);   // 0x0000000142FA49E0
    void UpdateVisDataBoxes(float);     // 0x0000000142FA4C00
    void sub_0000000142FA5200(float);   // 0x0000000142FA5200
    void sub_0000000142FA5470();        // 0x0000000142FA5470
    void sub_0000000142FA58D0(Registry_1416F7360*, const VisualDataComponent&, Settings_142FA3A70*);   // 0x0000000142FA58D0
    void DebugDrawBounds();             // 0x0000000142FA48D0
    static void TransitionInstance(VisualDataInstance*, Boxes_142FBD980&);   // 0x0000000142FA6310
    Boxes_142FBD980 t00;                // 0x000
    Definitions_142FBBAA0 tE0;          // 0x0E0
    VisualDataInstancePtr m_activeInstance;   // 0x140
    char _unk0x150[0x40];
    int n190;                           // 0x190
    float f194;                         // 0x194
};

extern const SourceLocation_142FA3A70 g_0000000147BA0A30;   // 0x0000000147BA0A30
namespace Compare_142FAD270
{
bool operator==(const VisualDataInstancePtr&, std::nullptr_t);   // 0x0000000142FAD270
}
using namespace Compare_142FAD270;
namespace Compare_142FAD320
{
bool operator!=(const VisualDataInstancePtr&, std::nullptr_t);   // 0x0000000142FAD320
}
using namespace Compare_142FAD320;
namespace Compare_142FAD2C0
{
bool operator!=(const VisualDataDefinitionPtr&, const VisualDataDefinitionPtr&);   // 0x0000000142FAD2C0
}
using namespace Compare_142FAD2C0;
namespace Compare_1410495D0
{
bool operator!=(const VisualDataDefinitionPtr&, std::nullptr_t);   // 0x00000001410495D0
// iblis: differs the classes the calls show
}
using namespace Compare_1410495D0;
void sub_0000000142FD5730(float);   // 0x0000000142FD5730

// 0x0000000142FA3A70
void VisualDataSystem::Update(float fSeconds, Settings_142FA3A70* pSettings)
{
    Zone_14033A3B0 tZone(&g_0000000147BA0A30, true);
    Registry_1416F7360* registry = EntitySystem::GetInstance().GetRegistry();
    {
        VisualDataDefinitionPtr hDefinition = tE0[2];
        bool bReplace = (m_activeInstance == nullptr || m_activeInstance->GetDefinition() != hDefinition) && hDefinition != nullptr && hDefinition->IsReady();
        if (bReplace)
        {
            m_activeInstance = nullptr;
            registry->view(Exclude_142FB8CB0{}).each([registry](Entity_142F65000) {});
            m_activeInstance = hDefinition->PlaceInstance(registry);
            sub_0000000142FD5730(0.0f);
            pSettings->f10 = 0.0f;
            pSettings->f14 = 0.0f;
            pSettings->t18 = { 0.0f, 1.0f, 0.0f, 0.0f };
            pSettings->t28 = { 0.25f, 0.25f, 0.75f, 0.75f };
        }
    }
    AddInfluence(tE0[n190], 1.0f, false);
    if (f194 < 0.5f)
    {
        int nPrevious = n190 - 1;
        if (nPrevious < 0)
        {
            nPrevious = 5;
        }
        float fWeight = 0.5f - f194;
        AddInfluence(tE0[nPrevious], fWeight, false);
    }
    else if (f194 > 0.5f)
    {
        int nNext = n190 + 1;
        if (nNext >= 6)
        {
            nNext = 0;
        }
        float fWeight = f194 - 0.5f;
        AddInfluence(tE0[nNext], fWeight, false);
    }
    UpdateVisDataBoxes(fSeconds);
    sub_0000000142FA5200(fSeconds);
    sub_0000000142FA5470();
    if (m_activeInstance != nullptr)
    {
        TransitionInstance(m_activeInstance.get(), t00);
#line 386 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\visual_data_system.cpp"
        BC_ASSERT_TEXT(registry->has(m_activeInstance->GetRootEntity()), "registry->has<VisualDataComponent>(m_activeInstance->GetRootEntity())");
        const VisualDataComponent& tComponent = registry->get(m_activeInstance->GetRootEntity());
        sub_0000000142FA58D0(registry, tComponent, pSettings);
    }
    else
    {
        VisualDataComponent tComponent;
        sub_0000000142FA58D0(registry, tComponent, pSettings);
    }
    DebugDrawBounds();
    t00.sub_0000000142FBD980();
}
