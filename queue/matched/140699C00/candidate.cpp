// iblis: std:c++17
#include "D2Assert.h"
#include <new>

#define BC_ASSERT_MESSAGE(expr, text, message, report) \
    ((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "\"" message "\"", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, message); }() && (__debugbreak(), 0)))

struct UNIT;
struct InitParams_140699C00
{
    char _unk0x000[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Vec2i_140699C00
{
    int x;                              // 0x00
    int y;                              // 0x04
    Vec2i_140699C00& operator+=(const Vec2i_140699C00&);   // 0x000000014069E0A0
};
struct SpriteFrame_14041C410
{
    SpriteFrame_14041C410();            // 0x000000014041C410
    SpriteFrame_14041C410(const char*);   // 0x00000001415B66B0
    ~SpriteFrame_14041C410();
    long long a00[2];                   // 0x00
};
struct TextBoxWidget;
struct HealthBarWidget;
struct Widget
{
    virtual void v00();
    virtual void v08();
    TextBoxWidget* FindTextBox(const char*);   // 0x000000014069D660
    HealthBarWidget* FindHealthBar(const char*);   // 0x000000014069D620
    TextBoxWidget* FindDescendant(const char*);   // 0x00000001415B17F0
    void sub_00000001415B7810(const SpriteFrame_14041C410&);   // 0x00000001415B7810
    void sub_00000001415B0AE0(const Vec2i_140699C00&);   // 0x00000001415B0AE0
};
struct TextBoxWidget : Widget
{
    int sub_000000014069E540() const;   // 0x000000014069E540
    void sub_00000001415B0C20(int);     // 0x00000001415B0C20
};
struct HealthBarWidget : Widget {};
struct HireablesPanel
{
    void sub_0000000140699C00();        // 0x0000000140699C00
    Widget* FindChild(const char*);     // 0x000000014069D5E0
    unsigned long long GetNumChildren() const;   // 0x000000014069E350
    Widget* sub_000000014069D4A0(Widget*, const char*);   // 0x000000014069D4A0
    bool sub_00000001415B1930(const char*);   // 0x00000001415B1930
    char _unk0x000[0x168];
    int n168;                           // 0x168
    int n16C;                           // 0x16C
    Vec2i_140699C00 t170;               // 0x170
    Vec2i_140699C00 t178;               // 0x178
    bool b180;                          // 0x180
    char _unk0x181[3];
    Vec2i_140699C00 t184;               // 0x184
    int n18C;                           // 0x18C
    int n190;                           // 0x190
    char _unk0x194[0x44];
    SpriteFrame_14041C410* p1D8;        // 0x1D8
    SpriteFrame_14041C410* p1E0;        // 0x1E0
};

void* operator new[](unsigned long long);   // 0x00000001437D56A0
// iblis: differs the classes the calls show
extern const char* g_0000000149973EA0;   // 0x0000000149973EA0
// iblis: differs the classes the calls show
int UnitGetControlIndex();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
unsigned char UnitGetGameVersion(const UNIT*);   // 0x00000001409F3830
InitParams_140699C00* GetGlobalInitParams();   // 0x00000001403341C0
// iblis: differs the classes the calls show
int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
int sub_0000000140488590(char (&szTo)[0x104], const char* szFormat, ...);   // 0x0000000140488590
bool sub_00000001403AE420(D2AssertSite*, const char*);   // 0x00000001403AE420
// iblis: differs the classes the calls show
bool sub_000000014040C5E0(D2AssertSite*, const char*);   // 0x000000014040C5E0
// iblis: differs the classes the calls show
bool sub_0000000140516310(D2AssertSite*, const char*);   // 0x0000000140516310
// iblis: differs the classes the calls show
bool sub_0000000140558560(D2AssertSite*, const char*);   // 0x0000000140558560
// iblis: differs the classes the calls show

// 0x0000000140699C00
void HireablesPanel::sub_0000000140699C00()
{
    unsigned char nGameVersion = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion(UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams()->n9CF;
    const char* aIcons[8] = { "amazonicon", "sorceressicon", "necromancericon", "paladinicon", "barbarianicon", "DruidIcon", "AssassinIcon", "WarlockIcon" };
    p1D8 = new SpriteFrame_14041C410[8];
    for (int nClass = 0; nClass < 8; ++nClass)
    {
        char szPath[0x104];
        sub_0000000140488590(szPath, g_0000000149973EA0, aIcons[nClass]);
        new (&p1D8[nClass]) SpriteFrame_14041C410(szPath);
    }
    int nPetIcons = DataTablesGetNumPetTypes(nGameVersion) * 5;
    p1E0 = new SpriteFrame_14041C410[nPetIcons];
    Widget* templateWidget = FindChild("Template");
#line 210 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HireablesPanel.cpp"
    BC_ASSERT_MESSAGE(templateWidget && GetNumChildren() == 1, "templateWidget && GetNumChildren() == 1", "HireablesPanel is expected to have a Template child in layout file.", sub_00000001403AE420);
    BC_ASSERT_MESSAGE(templateWidget->FindTextBox("Counter"), "templateWidget->FindDescendant<TextBoxWidget>(\"Counter\")", "Layout for Template doesn't have TextBoxWidget Counter.", sub_000000014040C5E0);
    BC_ASSERT_MESSAGE(templateWidget->FindTextBox("Name"), "templateWidget->FindDescendant<TextBoxWidget>(\"Name\")", "Layout for Template doesn't have TextBoxWidget Name.", sub_0000000140516310);
    BC_ASSERT_MESSAGE(templateWidget->FindHealthBar("Health"), "templateWidget->FindDescendant<HealthBarWidget>(\"Health\")", "Layout for Template doesn't have Widget Health.", sub_0000000140558560);
    Vec2i_140699C00 tPosition = { 0, 0 };
    int nNameOffset = 0;
    for (int nIcon = 0; nIcon < n16C; ++nIcon)
    {
        if (b180 && nIcon == n168)
        {
            tPosition = t178;
        }
        Widget* pIcon = sub_000000014069D4A0(templateWidget, "Icon");
        pIcon->sub_00000001415B7810(p1D8[0]);
        pIcon->sub_00000001415B0AE0(tPosition);
        pIcon->v08();
        TextBoxWidget* pName = pIcon->FindDescendant("Name");
        pName->sub_00000001415B0C20(pName->sub_000000014069E540() + nNameOffset);
        HealthBarWidget* pHealth = pIcon->FindHealthBar("Health");
        pHealth->v08();
        tPosition += b180 && nIcon >= n168 ? t184 : t170;
        nNameOffset = nNameOffset != 0 ? 0 : (b180 && nIcon >= n168 ? n190 : n18C);
    }
    sub_00000001415B1930("Template");
}
