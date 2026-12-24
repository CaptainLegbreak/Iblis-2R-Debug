// iblis: std:c++17
#include "D2Assert.h"
struct TypeDesc
{
    TypeDesc(const char* szName, TypeDesc* ptBase, const void* ptProperties);
    virtual ~TypeDesc();
    static TypeDesc* GetTypeDesc(const char* szName);
    char _unk0x08[0x28];
};
struct PropertySize { int nSize; int nCountSize; long long nCountOffset; };
struct PropertyDesc { const char* szName; int nKind; unsigned long long nOffset; TypeDesc* ptType; PropertySize tSize; };
struct ControllerOverlayPanelTypeDesc : TypeDesc
{
    ControllerOverlayPanelTypeDesc(const PropertyDesc* ptProperties) : TypeDesc("ControllerOverlayPanel", TypeDesc::GetTypeDesc("Panel"), ptProperties) {}
    virtual void* Create();
};
#define PROP(x) ((false ? [] {}() : (void)0), x)
// 0x00000001406B4210
TypeDesc* ControllerOverlayPanelGetTypeDesc()
{
    D2_ASSERT(("Panel")[0] == '\0' || TypeDesc::GetTypeDesc("Panel"));
    static PropertyDesc s_aProperties[] = {
        { nullptr, 0, 0, PROP(TypeDesc::GetTypeDesc("UI")), { 4, 0x10, 0x1A8 } },
        { "tabNames", PROP(3), 0x1B0, nullptr, { 0x28, 0x10, 0x430 } },
        { "singlePanelBackgroundFrame", PROP(0), 0x434, nullptr, { 4, -1, -1 } },
        { "dualPanelBackgroundFrame", PROP(0), 0x438, nullptr, { 4, -1, -1 } },
        { nullptr, 0, 0, nullptr, {} },
    };
    static ControllerOverlayPanelTypeDesc s_tType(s_aProperties);
    return &s_tType;
}
