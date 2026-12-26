// iblis: std:c++17
#include "D2Assert.h"
#include <string.h>
#include <xmmintrin.h>

struct ImVec2
{
    ImVec2(float _x, float _y);   // 0x00000001403D4670
    ImVec2(const ImVec2&) = default;
    float x;
    float y;
};
struct ImVec4
{
    ImVec4(float _x, float _y, float _z, float _w);   // 0x00000001403D46C0
    float x, y, z, w;
};
struct ImGuiContext;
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
bool Button(const char* label, const ImVec2& size = ImVec2(0, 0));   // 0x000000014294EC40
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_000000014295CBA0(int count = 1, const char* id = nullptr, bool border = true);   // 0x000000014295CBA0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_000000014295CC70();   // 0x000000014295CC70
void sub_000000014294DFB0();   // 0x000000014294DFB0
void sub_0000000142995D60(int idx, const ImVec4& col);   // 0x0000000142995D60
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000142995E00(int count = 1);   // 0x0000000142995E00
void sub_0000000142997410(const char* str_id);   // 0x0000000142997410
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_00000001429975D0();   // 0x00000001429975D0
void sub_000000014294E030();   // 0x000000014294E030
void sub_00000001429A5800(int auto_open_depth = -1);   // 0x00000001429A5800
void sub_00000001429981E0();   // 0x00000001429981E0
ImGuiContext* sub_000000014298EB50();   // 0x000000014298EB50
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
float sub_0000000142994F20();   // 0x0000000142994F20
const ImVec4& sub_0000000142996170(int idx);   // 0x0000000142996170
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
ImVec2 sub_0000000142996F70();   // 0x0000000142996F70
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void TextColored(const ImVec4& col, const char* fmt, ...);   // 0x000000014294E3C0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void TextUnformatted(const char* text, const char* text_end = nullptr);   // 0x000000014294E2A0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_000000014295B6A0();   // 0x000000014295B6A0
int sub_000000014295B860();   // 0x000000014295B860
bool BeginMenu(const char* label, bool enabled = true);   // 0x000000014295B8D0
void sub_000000014295C580();   // 0x000000014295C580
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_000000014295C620(const char* label, const char* shortcut = nullptr, bool selected = false, bool enabled = true);   // 0x000000014295C620
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_000000014295CAF0(const char* label, const char* shortcut, bool* p_selected, bool enabled = true);   // 0x000000014295CAF0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_0000000142999650(int flags = 0);   // 0x0000000142999650
void BeginTooltip();   // 0x00000001429976D0
void sub_00000001429976F0();   // 0x00000001429976F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000142994F80(const ImVec2& pos, int cond = 0, const ImVec2& pivot = ImVec2(0, 0));   // 0x0000000142994F80
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000142995420(float scale);   // 0x0000000142995420
unsigned int sub_000000014299A8B0(const ImVec4& in);   // 0x000000014299A8B0
float sub_0000000142996FE0();   // 0x0000000142996FE0
float sub_0000000142997020();   // 0x0000000142997020
float sub_0000000142994F50();   // 0x0000000142994F50
}
using namespace ImGui;
const float& sub_00000001405EDAB0(const float& a, const float& b);   // 0x00000001405EDAB0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct ImGuiIO
{
    int ConfigFlags;
    int BackendFlags;
    ImVec2 DisplaySize;
};
struct ImGuiStyle
{
    float Alpha;
};
namespace ImGui
{
ImGuiIO& sub_000000014298EB80();   // 0x000000014298EB80
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
ImGuiStyle& sub_000000014298EBD0();   // 0x000000014298EBD0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
ImVec2 sub_0000000142994E90();   // 0x0000000142994E90
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
ImVec2 sub_0000000142994EE0();   // 0x0000000142994EE0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000142995370(const ImVec2& size, int cond = 0);   // 0x0000000142995370
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000142995330(const ImVec2& pos, int cond = 0);   // 0x0000000142995330
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_00000001429946F0(const char* str_id, const ImVec2& size = ImVec2(0, 0), bool border = false, int flags = 0);   // 0x00000001429946F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_00000001429947C0();   // 0x00000001429947C0
bool sub_000000014295A710(const char* label, bool* p_selected, int flags = 0, const ImVec2& size = ImVec2(0, 0));   // 0x000000014295A710
void sub_00000001429A54E0(int option, bool enabled);   // 0x00000001429A54E0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_00000001429A5570();   // 0x00000001429A5570
void sub_0000000142995E90(int idx, float val);   // 0x0000000142995E90
void sub_0000000142996030(int count = 1);   // 0x0000000142996030
void sub_0000000142997560(int int_id);   // 0x0000000142997560
void sub_000000014294E100();   // 0x000000014294E100
void LabelText(const char* label, const char* fmt, ...);   // 0x000000014294E5E0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
struct String
{
    String();   // 0x0000000140339830
    String(String&& s);   // 0x0000000140335390
    ~String();   // 0x0000000140335510
    const char* c_str() const;   // 0x000000014033DC20
    void Format(const char* szFormat, ...);   // 0x00000001404109E0
    char* pData;
    unsigned long long nLength;
    unsigned long long nCapacity;
    char aBuffer[16];
};
String& String_000000014005D040(String& a, String&& b);   // 0x00000001403B6390
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
String sub_0000000142B166A0(int entity);   // 0x0000000142B166A0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
String&& sub_000000014037A820(const char* sz, String&& s);   // 0x000000014037A820
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Alloc
{
    Alloc();   // 0x0000000140335370
};
struct PresetName : String
{
    char b[16];
};
struct String32 : String
{
    String32(const char* sz, const Alloc& alloc = Alloc());   // 0x00000001403D3C30
    String32(const PresetName& s);   // 0x00000001403D3B60
    String32(String32&& s);   // 0x00000001403D3AC0
    ~String32();   // 0x00000001403D4E00
    char b[16];
};
struct Matrix
{
    __m128 x, y, z, w;
};
struct Transform
{
    const Matrix& sub_0000000141024840() const;   // 0x0000000141024840
    const Matrix& sub_00000001406E8540() const;   // 0x00000001406E8540
    void sub_000000014106FAB0(const Matrix& m);   // 0x000000014106FAB0
};
struct Color3
{
    float r, g, b;
};
struct SphereParams
{
    float fRadius;
    Color3 color;
};
struct Preview
{
    void sub_0000000143092000(const char* szName, const char* szVariant);   // 0x0000000143092000
    void sub_00000001430920F0();   // 0x00000001430920F0
};
struct Renderer
{
    static Renderer* GetInstance();   // 0x0000000142B78350
    void sub_00000001406D30F0(const Matrix& m, const SphereParams& params, int n);   // 0x00000001406D30F0
    Preview* sub_0000000142B14D70();   // 0x0000000142B14D70
};
template <class T, class U> struct Range
{
};
struct EntityRange
{
    const int* begin() const;   // 0x0000000140689B60
    const int* end() const;   // 0x000000014068AEE0
};
struct Codes
{
    const int* begin() const;   // 0x0000000142B15890
    const int* end() const;   // 0x0000000142B15D60
    void* a[3];
};
enum ComponentType : unsigned char {};
struct ComponentEntry
{
    unsigned char eType;
    Codes codes;
};
struct ComponentIterator
{
    const ComponentEntry* operator->() const;   // 0x0000000142B14030
    bool operator!=(const ComponentIterator& other) const;   // 0x00000001417B9D20
    void* a[3];
};
struct ComponentMap
{
    ComponentMap(const ComponentMap& other);   // 0x0000000142B138F0
    ~ComponentMap();   // 0x00000001410674B0
    bool sub_0000000142B15B40() const;   // 0x0000000142B15B40
    ComponentIterator sub_0000000142B15F40(const unsigned char& eType) const;   // 0x0000000142B15F40
    ComponentIterator sub_0000000142B15CF0() const;   // 0x0000000142B15CF0
    void* a[4];
};
struct UnitDefinition
{
    const char* sub_000000014106F540() const;   // 0x000000014106F540
    int sub_00000001413AE450() const;   // 0x00000001413AE450
    const ComponentMap& sub_0000000142B14FC0() const;   // 0x0000000142B14FC0
};
struct DefinitionPtr
{
    ~DefinitionPtr();   // 0x0000000141066C60
    UnitDefinition* operator->() const;   // 0x000000014106B440
    void* a[2];
};
struct Unit
{
    DefinitionPtr sub_00000001413ADA80() const;   // 0x00000001413ADA80
    int sub_00000001413AD810() const;   // 0x00000001413AD810
    int sub_0000000142B14D50() const;   // 0x0000000142B14D50
    const char* sub_00000001417B1910(int nMode) const;   // 0x00000001417B1910
    const EntityRange& sub_00000001406806C0() const;   // 0x00000001406806C0
    int sub_0000000140680A10() const;   // 0x0000000140680A10
};
struct UnitPtr
{
    UnitPtr(const UnitPtr& other);   // 0x0000000140675AB0
    ~UnitPtr();   // 0x0000000140679190
    explicit operator bool() const;   // 0x000000014067AF70
    Unit* operator->() const;   // 0x000000014067B010
    void* a[2];
};
struct WeakUnitPtr
{
    UnitPtr Make() const;   // 0x00000001413ED410
    void* a[2];
};
struct DebugComponent
{
    char _unk00[0x10];
    WeakUnitPtr unit;
    int nUnk20;
    unsigned int nMode;
    bool bDrawSkeleton;
    bool bShowLocation;
    float fLength;
    float fSpeed;
    float fExpectedLength;
    String sSkill;
    float f60;
    float f64;
};
struct AnimationName
{
    int sub_0000000141383900() const;   // 0x0000000141383900
    int nHash;
    char sz[1];
};
struct AnimationKey;
struct Animation
{
    const char* sub_0000000143005E30() const;   // 0x0000000143005E30
};
struct AnimationAsset
{
    const Animation* GetAnimation(const AnimationKey* pKey) const;   // 0x0000000142FFABC0
    float sub_0000000143002140(const AnimationName& name) const;   // 0x0000000143002140
    void sub_0000000143002300(const AnimationName& name, float fWeight, float fTime) const;   // 0x0000000143002300
    bool sub_00000001430021A0(const AnimationName& name) const;   // 0x00000001430021A0
    void sub_00000001430023A0(const AnimationName& name, bool b) const;   // 0x00000001430023A0
};
struct AnimationAssetPtr
{
    ~AnimationAssetPtr();   // 0x00000001412C7770
    explicit operator bool() const;   // 0x000000014144E670
    const AnimationAsset* operator->() const;   // 0x0000000141384750
    void* p;
};
struct Animator
{
    bool sub_0000000142EB5240() const;   // 0x0000000142EB5240
    void sub_0000000142EB5280(bool b);   // 0x0000000142EB5280
    float sub_0000000142EB5490() const;   // 0x0000000142EB5490
    float sub_0000000142EB5540() const;   // 0x0000000142EB5540
    void sub_0000000142EB54C0(float f);   // 0x0000000142EB54C0
    float sub_0000000142EB5400() const;   // 0x0000000142EB5400
    void sub_0000000142EB5450(float f);   // 0x0000000142EB5450
    AnimationAssetPtr sub_00000001413AD7B0() const;   // 0x00000001413AD7B0
    const AnimationKey* sub_00000001413AD7F0() const;   // 0x00000001413AD7F0
};
struct AnimationLayer : Animator
{
    const AnimationName& sub_0000000142B14FA0() const;   // 0x0000000142B14FA0
    bool sub_0000000142B15040() const;   // 0x0000000142B15040
    char a[0x270];
};
struct AnimationLayers
{
    bool sub_0000000142B15C00() const;   // 0x0000000142B15C00
    AnimationLayer* begin();   // 0x0000000142B158D0
    AnimationLayer* end();   // 0x0000000142B15DB0
    void* a[3];
};
struct AnimatorComponent
{
    void* p00;
    Animator animator;
    char _unk09[0x26F];
    AnimationLayers layers;
};
struct AnimationSetPtr
{
    explicit operator bool() const;   // 0x000000014106B340
    const AnimationAsset* operator->() const;   // 0x0000000141384520
    void* a[2];
};
struct AnimationSetComponent
{
    AnimationSetPtr asset;
};
struct IKComponent
{
    bool sub_0000000142B15060() const;   // 0x0000000142B15060
    void sub_0000000142B15130(bool b);   // 0x0000000142B15130
    void sub_0000000142E89D60(const Matrix& m);   // 0x0000000142E89D60
    bool bDebug;
};
struct ItemCode
{
    int sub_00000001417B1E20() const;   // 0x00000001417B1E20
};
struct ArmorComponent
{
    ItemCode code;
};
struct WeaponComponent
{
    ItemCode code;
};
struct ColorMatrix
{
    char a[0x60];
};
struct VariantAsset
{
    char _unk00[0xD0];
    ColorMatrix variants[8][3];
};
struct VariantAssetPtr
{
    const VariantAsset* operator->() const;   // 0x0000000141384730
    const char* sub_0000000142B161E0() const;   // 0x0000000142B161E0
    void* p;
};
struct VariantComponent
{
    VariantAssetPtr asset;
    int nIndex;
    void* p10;
    String sName;
};
struct ItemColorComponent
{
    const ColorMatrix* pMatrix0;
    const ColorMatrix* pMatrix1;
    const ColorMatrix* pMatrix2;
    unsigned char nClass;
    unsigned char nType;
};
struct ColorTransformComponent
{
    int nIndex;
};
struct MeshName
{
    const char* sub_00000001414CBFB0() const;   // 0x00000001414CBFB0
};
struct Mesh
{
    const MeshName& sub_000000014301F710() const;   // 0x000000014301F710
};
struct MeshInstance
{
    Mesh* pMesh;
};
struct MeshInstances
{
    unsigned long long size() const;   // 0x0000000142B16620
    const MeshInstance& operator[](unsigned long long n) const;   // 0x000000014154A390
};
struct ModelInstance
{
    const MeshInstances& GetBaseMeshInstances() const;   // 0x0000000142F66B40
};
struct ModelComponent
{
    ModelInstance* modelInstance;
};
struct MaterialParams
{
    float fAlphaThreshold;
    float fSecondaryAlphaThreshold;
    float fMaterialThreshold;
    float fEmissiveIntensity;
};
struct MaterialParamsArray
{
    unsigned long long size() const;   // 0x0000000142B16680
    MaterialParams& operator[](unsigned long long n);   // 0x0000000142B13EC0
    void* p;
};
struct MeshParams
{
    MaterialParamsArray groups;
};
struct MeshParamsArray
{
    unsigned long long size() const;   // 0x0000000142B16660
    MeshParams& operator[](unsigned long long n);   // 0x0000000142B13D50
    void* p;
};
struct StandardMaterialComponent
{
    MeshParamsArray baseMeshParams;
};
struct Registry
{
    bool sub_0000000141133560(int entity) const;   // 0x0000000141133560
    Transform& sub_00000001410EEA60(int entity);   // 0x00000001410EEA60
    DebugComponent& sub_0000000142B12CB0(int entity);   // 0x0000000142B12CB0
    bool sub_0000000141254DB0(int entity) const;   // 0x0000000141254DB0
    bool sub_0000000141254D50(int entity) const;   // 0x0000000141254D50
    AnimationSetComponent& sub_000000014124E790(int entity);   // 0x000000014124E790
    AnimatorComponent& sub_000000014124E750(int entity);   // 0x000000014124E750
    IKComponent* sub_0000000142B13000(int entity);   // 0x0000000142B13000
    ArmorComponent* sub_000000014105ECA0(int entity);   // 0x000000014105ECA0
    WeaponComponent* sub_000000014128E820(int entity);   // 0x000000014128E820
    VariantComponent* sub_000000014128E130(int entity);   // 0x000000014128E130
    ItemColorComponent* sub_000000014128D450(int entity);   // 0x000000014128D450
    ItemColorComponent& sub_000000014124E590(int entity);   // 0x000000014124E590
    ColorTransformComponent* sub_000000014128CD30(int entity);   // 0x000000014128CD30
    ModelComponent* sub_0000000140672C60(int entity);   // 0x0000000140672C60
    StandardMaterialComponent* sub_0000000142B12F90(int entity);   // 0x0000000142B12F90
};
struct OtherRegistry;
struct EntitySystem
{
    static EntitySystem& GetInstance();   // 0x00000001416F7130
    Registry& sub_00000001416F7360();   // 0x00000001416F7360
    OtherRegistry& sub_00000001416F7410();   // 0x00000001416F7410
};
struct SkeletonDebug
{
    void sub_0000000142EC2E20(OtherRegistry& registry, int entity, __m128 offset);   // 0x0000000142EC2E20
};
SkeletonDebug& sub_0000000142EC2920();   // 0x0000000142EC2920
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Entity
{
};
struct NullEntity;
extern const NullEntity g_0000000145C6B138;   // 0x0000000145C6B138
// iblis: differs an object of an empty type
int sub_000000014066A710(const NullEntity& entity);   // 0x000000014066A710
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern bool g_000000014AFC1E78;   // 0x000000014AFC1E78
// iblis: differs the window's open flag is passed to Begin as bool*
extern int g_0000000149A591EC;   // 0x0000000149A591EC
extern int g_0000000149A591F4;   // 0x0000000149A591F4
extern int g_000000014AFC3360;   // 0x000000014AFC3360
extern const __m128 g_00000001479126B0;   // 0x00000001479126B0
struct Vector3;
extern const Vector3 g_0000000147912718;   // 0x0000000147912718
template <size_t N> void bcStringCopy(char (&szDest)[N], const char* szSource);   // 0x0000000142B129F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct ComponentArray
{
    int& operator[](unsigned long long n);   // 0x0000000141069380
    int a[16];
};
struct Overrides
{
    ComponentArray codes;
    int b[8];
};
void sub_0000000142B0D910(UnitPtr unit, Overrides& overrides);   // 0x0000000142B0D910
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
UnitPtr sub_0000000142B05B50(const char* szName, int nType, UnitPtr unit, const Overrides& overrides, const Vector3& position);   // 0x0000000142B05B50
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
const char* sub_0000000142B14DE0(unsigned int nMode);   // 0x0000000142B14DE0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000142B0CD90(const char* szId, Matrix& m);   // 0x0000000142B0CD90
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000142B0D710(const char* szId, const Matrix& m);   // 0x0000000142B0D710
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000142B0A600();   // 0x0000000142B0A600
struct ComponentTypes
{
    const unsigned char* begin() const;   // 0x0000000142B15780
    const unsigned char* end() const;   // 0x0000000142B15C60
    unsigned char a[16];
};
struct PresetEntry
{
    unsigned char eType;
    unsigned char nPreset;
};
struct PresetIterator
{
    PresetIterator& operator++();   // 0x0000000142B14120
    const PresetEntry& operator*() const;   // 0x0000000142B14060
    bool operator!=(const PresetIterator& other) const;   // 0x000000014098B7A0
    void* a[3];
};
struct PresetMap
{
    PresetIterator begin() const;   // 0x0000000142B15790
    PresetIterator end() const;   // 0x0000000142B15C80
    void* a[4];
};
struct Preset
{
    PresetName sName;
    PresetMap components;
};
struct Presets
{
    Presets& operator=(Presets&& other);   // 0x0000000142B13A80
    ~Presets();   // 0x000000014098A9C0
    bool sub_0000000142B15BC0() const;   // 0x0000000142B15BC0
    unsigned long long size() const;   // 0x0000000142B16640
    const Preset& operator[](unsigned long long n) const;   // 0x0000000142B13CE0
    void* a[4];
    char aBuffer[4400];
};
extern Presets g_000000014AFC1E80;   // 0x000000014AFC1E80
Presets sub_0000000142B1C2D0(const char* szPath);   // 0x0000000142B1C2D0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int sub_0000000142B1BD40(int nPreset);   // 0x0000000142B1BD40
const char* sub_0000000142B1BBE0(unsigned char eType);   // 0x0000000142B1BBE0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int sub_0000000142B0CBE0(Registry& registry, unsigned char eType, const EntityRange& entities);   // 0x0000000142B0CBE0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
const char* sub_0000000142B0C940(int nClass);   // 0x0000000142B0C940
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
const char* sub_0000000142B0CA30(int nType);   // 0x0000000142B0CA30
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int sub_0000000142B06890(UnitPtr unit);   // 0x0000000142B06890
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
unsigned long long sub_0000000142B069A0(UnitPtr unit);   // 0x0000000142B069A0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
union CodeText
{
    int n;
    struct
    {
        char a, b, c, d;
    };
};
// 0x0000000142B07A60
void sub_0000000142B07A60(void (*pCallback)(int entity, Registry& registry))
{
    if (!g_000000014AFC1E78)
    {
        g_0000000149A591EC = sub_000000014066A710(g_0000000145C6B138);
        return;
    }
    Registry& registry = EntitySystem::GetInstance().sub_00000001416F7360();
    if (!registry.sub_0000000141133560(g_0000000149A591EC))
    {
        g_000000014AFC1E78 = false;
        return;
    }
    bool bRecreate = false;
    Transform& transform = registry.sub_00000001410EEA60(g_0000000149A591EC);
    DebugComponent& debug = registry.sub_0000000142B12CB0(g_0000000149A591EC);
    UnitPtr unit = debug.unit.Make();
    if (!unit)
    {
        return;
    }
    DefinitionPtr definition = unit->sub_00000001413ADA80();
    const char* szName = definition->sub_000000014106F540();
    char szTitle[0x30C];
    bcStringCopy(szTitle, szName);
    String sHeader;
    sHeader.Format("## %s (entity: %d)", szTitle, g_0000000149A591EC);
    if (debug.bDrawSkeleton)
    {
        sub_0000000142EC2920().sub_0000000142EC2E20(EntitySystem::GetInstance().sub_00000001416F7410(), g_0000000149A591EC, g_00000001479126B0);
    }
    Overrides overrides = {};
    sub_0000000142B0D910(unit, overrides);
    ImVec2 display = sub_000000014298EB80().DisplaySize;
    float fWidth = sub_00000001405EDAB0(600.0f, display.x * 0.25f);
    float fHeight = sub_00000001405EDAB0(display.y - 60.0f, 900.0f);
    sub_0000000142995050(ImVec2(fWidth, fHeight), 8);
    sub_0000000142994F80(ImVec2(20.0f, 40.0f), 8);
    if (Begin(szTitle, &g_000000014AFC1E78, 0x100))
    {
        static ImVec2 s_display(0.0f, 0.0f);   // 0x000000014AFC3350
        ImVec2 newDisplay = sub_000000014298EB80().DisplaySize;
        if (s_display.x != newDisplay.x || s_display.y != newDisplay.y)
        {
            s_display = newDisplay;
            ImVec2 pos = sub_0000000142994E90();
            ImVec2 size = sub_0000000142994EE0();
            bool bMove = false;
            bool bResize = false;
            ImVec2 newPos = pos;
            ImVec2 newSize = size;
            float fMaxWidth = newDisplay.x - 40.0f;
            float fMaxHeight = newDisplay.y - 40.0f;
            if (size.x > fMaxWidth)
            {
                newSize.x = fMaxWidth;
                bResize = true;
            }
            if (size.y > fMaxHeight)
            {
                newSize.y = fMaxHeight;
                bResize = true;
            }
            if (bResize)
            {
                sub_0000000142995370(newSize);
                size = newSize;
            }
            if (pos.x + size.x > newDisplay.x)
            {
                newPos.x = newDisplay.x - size.x - 20.0f;
                bMove = true;
            }
            if (pos.y + size.y > newDisplay.y)
            {
                newPos.y = newDisplay.y - size.y - 20.0f;
                bMove = true;
            }
            if (pos.x < 0.0f)
            {
                newPos.x = 20.0f;
                bMove = true;
            }
            if (pos.y < 0.0f)
            {
                newPos.y = 20.0f;
                bMove = true;
            }
            if (bMove)
            {
                sub_0000000142995330(newPos);
            }
        }
        sub_00000001429946F0(sHeader.c_str(), { 0.0f, 0.0f }, true);
        sub_000000014294F280("Show Location", &debug.bShowLocation);
        if (debug.bShowLocation)
        {
            SphereParams params;
            const Color3 yellow = { 1.0f, 1.0f, 0.0f };
            params.color = Color3(yellow);
            params.fRadius = 1.0f;
            Renderer::GetInstance()->sub_00000001406D30F0(transform.sub_00000001406E8540(), params, 0);
        }
        const char* szMode = sub_0000000142B14DE0(debug.nMode);
        if (sub_0000000142950570("Edit Mode", szMode))
        {
            for (unsigned int i = 0; i < 3; i++)
            {
                unsigned int nMode = i;
                bool bSelected = debug.nMode == i;
                szMode = sub_0000000142B14DE0(nMode);
                if (sub_000000014295A710(szMode, &bSelected))
                {
                    debug.nMode = nMode;
                }
            }
            EndCombo();
        }
        if (debug.nMode == 0 || debug.nMode == 1)
        {
            sub_00000001429A54E0(4, true);
            sub_0000000142995E90(0, sub_000000014298EBD0().Alpha * 0.5f);
        }
        String sId = sub_000000014037A820("unitLocal", sub_0000000142B166A0(g_0000000149A591EC));
        if (sub_0000000142959C00("Local Transform", 0x20))
        {
            Matrix m = transform.sub_0000000141024840();
            sub_0000000142B0CD90(sId.c_str(), m);
            if (debug.nMode == 2)
            {
                transform.sub_000000014106FAB0(m);
            }
        }
        String_000000014005D040(sId, sub_000000014037A820("unitWorld", sub_0000000142B166A0(g_0000000149A591EC)));
        if (sub_0000000142959C00("World Transform", 0x20))
        {
            sub_0000000142B0D710(sId.c_str(), transform.sub_00000001406E8540());
        }
        sub_000000014294DFB0();
        if (debug.nMode == 1)
        {
            sub_00000001429A5570();
            sub_0000000142996030();
        }
        if (sub_0000000142959C00("Unit Mode Info", 0x20))
        {
            int nMode = unit->sub_00000001413AD810();
            Text("Mode: %s", unit->sub_00000001417B1910(nMode));
            int nAnimMode = unit->sub_0000000142B14D50();
            Text("Anim Mode: %s", unit->sub_00000001417B1910(nAnimMode));
            Text("Active Skill: %s", debug.sSkill.c_str());
            Text("Move Speed: %0.2f sq/sec %0.2f ft/sec %0.2f cm/sec", debug.f60, debug.f64, debug.f64 * 30.48f);
        }
        sub_000000014294DFB0();
        if (registry.sub_0000000141254DB0(g_0000000149A591EC) && registry.sub_0000000141254D50(g_0000000149A591EC))
        {
            AnimationSetComponent& animationSet = registry.sub_000000014124E790(g_0000000149A591EC);
            AnimationSetPtr& asset = animationSet.asset;
            if (asset)
            {
                AnimatorComponent& animatorComponent = registry.sub_000000014124E750(g_0000000149A591EC);
                Animator& animator = animatorComponent.animator;
                sub_000000014294E100();
                if (sub_0000000142959C00("Animation"))
                {
                    bool bAnimate = !animator.sub_0000000142EB5240();
                    if (sub_000000014294F280("Animate", &bAnimate))
                    {
                        animator.sub_0000000142EB5280(!bAnimate);
                    }
                    sub_000000014294F280("Debug Draw Skeleton", &debug.bDrawSkeleton);
                    sub_0000000142B0A600();
                    float fTime = animator.sub_0000000142EB5490();
                    float fLength = animator.sub_0000000142EB5540();
                    if (sub_0000000142952520("Time Scrub", &fTime, 0.0f, fLength))
                    {
                        animator.sub_0000000142EB54C0(fTime);
                    }
                    float fSpeed = animator.sub_0000000142EB5400();
                    if (sub_0000000142952520("Speed", &fSpeed, -2.0f, 2.0f))
                    {
                        if (!bAnimate && (fSpeed > 0.0f || fSpeed < 0.0f))
                        {
                            animator.sub_0000000142EB5280(false);
                        }
                        animator.sub_0000000142EB5450(fSpeed);
                    }
                    sub_000000014294DFB0();
                    const char* szAnimation = "";
                    if (AnimationAssetPtr animation = animator.sub_00000001413AD7B0())
                    {
                        szAnimation = animation->GetAnimation(animator.sub_00000001413AD7F0())->sub_0000000143005E30();
                    }
                    Text("Animation Name: %s", szAnimation);
                    Text("Animation Length: %.2f seconds", fLength);
                    if (debug.fLength > 0.0f)
                    {
                        Text("SD Animation Length: %.2f seconds", debug.fLength);
                    }
                    if (debug.fSpeed > 0.0f)
                    {
                        Text("SD Animation Speed: %.2f", debug.fSpeed);
                    }
                    if (debug.fExpectedLength > 0.0f)
                    {
                        Text("Expected HD Animation Length: %.2f seconds", debug.fExpectedLength);
                    }
                }
                IKComponent* pIK = registry.sub_0000000142B13000(g_0000000149A591EC);
                if (pIK != nullptr)
                {
                    if (sub_0000000142959C00("IK"))
                    {
                        bool bEnable = pIK->sub_0000000142B15060();
                        if (sub_000000014294F280("Enable IK", &bEnable))
                        {
                            pIK->sub_0000000142B15130(bEnable);
                        }
                        sub_000000014294F280("Debug IK", &pIK->bDebug);
                        pIK->sub_0000000142E89D60(transform.sub_00000001406E8540());
                    }
                }
                if (!animatorComponent.layers.sub_0000000142B15C00())
                {
                    bool bEditable = debug.nMode != 0;
                    if (sub_0000000142959C00("Animation Layers"))
                    {
                        for (AnimationLayer& layer : animatorComponent.layers)
                        {
                            if (!bEditable)
                            {
                                sub_00000001429A54E0(4, true);
                                sub_0000000142995E90(0, sub_000000014298EBD0().Alpha * 0.5f);
                            }
                            sub_0000000142997560(layer.sub_0000000142B14FA0().sub_0000000141383900());
                            TextUnformatted(layer.sub_0000000142B14FA0().sz);
                            sub_00000001429968F0();
                            const char* szAnimation = "";
                            if (AnimationAssetPtr animation = layer.sub_00000001413AD7B0())
                            {
                                szAnimation = animation->GetAnimation(layer.sub_00000001413AD7F0())->sub_0000000143005E30();
                            }
                            Text("Animation Name: %s", szAnimation);
                            float fTime = layer.sub_0000000142EB5490();
                            float fLength = layer.sub_0000000142EB5540();
                            if (sub_0000000142952520("Current Time", &fTime, 0.0f, fLength))
                            {
                                animator.sub_0000000142EB54C0(fTime);
                            }
                            if (layer.sub_0000000142B15040())
                            {
                                float fWeight = asset->sub_0000000143002140(layer.sub_0000000142B14FA0());
                                if (sub_0000000142952520("Weight", &fWeight, 0.0f, 1.0f))
                                {
                                    asset->sub_0000000143002300(layer.sub_0000000142B14FA0(), fWeight, 0.0f);
                                }
                                sub_0000000142996790();
                                bool bOverride = asset->sub_00000001430021A0(layer.sub_0000000142B14FA0());
                                if (sub_000000014294F280("Blend Override", &bOverride))
                                {
                                    asset->sub_00000001430023A0(layer.sub_0000000142B14FA0(), bOverride);
                                }
                            }
                            sub_00000001429969A0();
                            sub_00000001429975D0();
                            sub_000000014294DFB0();
                            if (!bEditable)
                            {
                                sub_00000001429A5570();
                                sub_0000000142996030();
                            }
                        }
                    }
                }
            }
        }
        sub_000000014294E100();
        ComponentTypes types = { { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15 } };
        ComponentMap components = definition->sub_0000000142B14FC0();
        bool bArmor = unit->sub_00000001413ADA80()->sub_00000001413AE450() == 0 && !components.sub_0000000142B15B40();
        if (bArmor)
        {
            char szNone[4] = { ' ', '-', ' ', '\0' };
            if (g_000000014AFC1E80.sub_0000000142B15BC0())
            {
                g_000000014AFC1E80 = sub_0000000142B1C2D0("data/hd/items/ArmorComponentPresets.json");
            }
            bool bPreset = g_0000000149A591F4 >= 0 && g_0000000149A591F4 < g_000000014AFC1E80.size();
            String32 sPreset = bPreset ? String32(g_000000014AFC1E80[g_0000000149A591F4].sName) : String32(szNone);
            if (debug.nMode == 1)
            {
                sub_00000001429A54E0(4, true);
                sub_0000000142995E90(0, sub_000000014298EBD0().Alpha * 0.5f);
            }
            if (sub_0000000142950570("Armor Preset", sPreset.c_str()))
            {
                if (Selectable(szNone, !bPreset))
                {
                    g_0000000149A591F4 = -1;
                }
                for (int i = 0; i < g_000000014AFC1E80.size(); i++)
                {
                    const Preset& preset = g_000000014AFC1E80[i];
                    if (Selectable(preset.sName.c_str(), g_0000000149A591F4 == i))
                    {
                        g_0000000149A591F4 = i;
                        for (const PresetEntry& entry : preset.components)
                        {
                            ComponentIterator component = components.sub_0000000142B15F40(entry.eType);
                            if (component != components.sub_0000000142B15CF0())
                            {
                                overrides.codes[component->eType] = sub_0000000142B1BD40(entry.nPreset);
                                bRecreate = true;
                            }
                        }
                    }
                }
                EndCombo();
            }
            if (debug.nMode == 1)
            {
                sub_00000001429A5570();
                sub_0000000142996030();
            }
            sub_000000014294E100();
        }
        else
        {
            g_0000000149A591F4 = -1;
        }
        Text("Components");
        for (unsigned char eType : types)
        {
            ComponentIterator component = components.sub_0000000142B15F40(eType);
            if (component != components.sub_0000000142B15CF0())
            {
                const char* szType = sub_0000000142B1BBE0(eType);
                sub_0000000142997410(szType);
                const ItemCode* pCode = nullptr;
                int item = sub_0000000142B0CBE0(registry, eType, unit->sub_00000001406806C0());
                if (registry.sub_0000000141133560(item))
                {
                    if (ArmorComponent* pArmor = registry.sub_000000014105ECA0(item))
                    {
                        pCode = &pArmor->code;
                    }
                    else if (WeaponComponent* pWeapon = registry.sub_000000014128E820(item))
                    {
                        pCode = &pWeapon->code;
                    }
                }
                if (debug.nMode == 1 || g_0000000149A591F4 >= 0)
                {
                    sub_00000001429A54E0(4, true);
                    sub_0000000142995E90(0, sub_000000014298EBD0().Alpha * 0.5f);
                }
                char szNone[] = " - ";
                char szCode[4];
                if (pCode != nullptr)
                {
                    int nCode = pCode->sub_00000001417B1E20();
                    szCode[0] = *(const char*)&nCode != ' ' ? *(const char*)&nCode : 0;
                    szCode[1] = *((const char*)&nCode + 1) != ' ' ? *((const char*)&nCode + 1) : 0;
                    szCode[2] = *((const char*)&nCode + 2) != ' ' ? *((const char*)&nCode + 2) : 0;
                    szCode[3] = '\0';
                }
                else
                {
                    memcpy(szCode, szNone, sizeof(szNone));
                }
                if (sub_0000000142950570(szType, szCode))
                {
                    bool bNone = pCode == nullptr;
                    if (sub_000000014295A710(szNone, &bNone))
                    {
                        overrides.codes[component->eType] = 0;
                        bRecreate = true;
                    }
                    const Codes& codes = component->codes;
                    for (int nCode : codes)
                    {
                        szCode[0] = *(const char*)&nCode != ' ' ? *(const char*)&nCode : 0;
                        szCode[1] = *((const char*)&nCode + 1) != ' ' ? *((const char*)&nCode + 1) : 0;
                        szCode[2] = *((const char*)&nCode + 2) != ' ' ? *((const char*)&nCode + 2) : 0;
                        szCode[3] = '\0';
                        bool bSelected = false;
                        if (pCode != nullptr)
                        {
                            bSelected = pCode->sub_00000001417B1E20() == nCode;
                        }
                        sub_0000000142997410(szName);
                        if (sub_000000014295A710(szCode, &bSelected))
                        {
                            overrides.codes[component->eType] = nCode;
                            bRecreate = true;
                        }
                        sub_00000001429975D0();
                    }
                    EndCombo();
                }
                if (debug.nMode == 1 || g_0000000149A591F4 >= 0)
                {
                    sub_00000001429A5570();
                    sub_0000000142996030();
                }
                sub_00000001429975D0();
            }
        }
        VariantComponent* pVariant = registry.sub_000000014128E130(g_0000000149A591EC);
        if (pVariant != nullptr)
        {
            if (sub_0000000142959C00("Variant"))
            {
                sub_0000000142997410("Variant Index");
                sub_0000000142952790("Index", &pVariant->nIndex, 0, 7);
                sub_00000001429975D0();
                if (Button("Edit"))
                {
                    Preview* pPreview = Renderer::GetInstance()->sub_0000000142B14D70();
                    pPreview->sub_0000000143092000(pVariant->asset.sub_0000000142B161E0(), pVariant->sName.c_str());
                    pPreview->sub_00000001430920F0();
                }
            }
            for (const int& entity : unit->sub_00000001406806C0())
            {
                ItemColorComponent* pColor = registry.sub_000000014128D450(entity);
                if (pColor != nullptr)
                {
                    const ColorMatrix (&variant)[3] = pVariant->asset->variants[(unsigned int)pVariant->nIndex];
                    pColor->pMatrix0 = &variant[0];
                    pColor->pMatrix1 = &variant[1];
                    pColor->pMatrix2 = &variant[2];
                }
            }
        }
        if (sub_0000000142959C00("Color Transform"))
        {
            sub_0000000142997410("Transform Index");
            sub_0000000142952790("Index", &g_000000014AFC3360, 0, 0x7F);
            sub_00000001429975D0();
            for (const int& entity : unit->sub_00000001406806C0())
            {
                if (ColorTransformComponent* pTransform = registry.sub_000000014128CD30(entity))
                {
                    pTransform->nIndex = g_000000014AFC3360;
                }
            }
        }
        ItemColorComponent* pColor = registry.sub_000000014128D450(unit->sub_0000000140680A10());
        if (pColor != nullptr && pColor->nClass > 0)
        {
            if (sub_0000000142959C00("Item Color Variant"))
            {
                Text("Color Class: %s", sub_0000000142B0C940(pColor->nClass));
                if (debug.nMode == 2)
                {
                    static int s_type = pColor->nType;   // 0x000000014AFC3364
                    Text("Color Type: %s", sub_0000000142B0CA30(s_type));
                    sub_0000000142952790("Color", &s_type, 0, 0x14);
                    for (const int& entity : unit->sub_00000001406806C0())
                    {
                        ItemColorComponent& color = registry.sub_000000014124E590(entity);
                        color.nType = (unsigned char)s_type;
                    }
                }
                else
                {
                    Text("Color Type: %s", sub_0000000142B0CA30(pColor->nType));
                }
            }
        }
        if (sub_0000000142959C00("Standard Material Parameters"))
        {
            sub_00000001429968F0(16.0f);
            for (const int& entity : unit->sub_00000001406806C0())
            {
                if (ModelComponent* modelComp = registry.sub_0000000140672C60(entity))
                {
                    if (StandardMaterialComponent* standardMaterialComp = registry.sub_0000000142B12F90(entity))
                    {
#line 1548 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\unit_debugging.cpp"
    D2_ASSERT(modelComp->modelInstance->GetBaseMeshInstances().size() == standardMaterialComp->baseMeshParams.size());
                        for (size_t i = 0; i < standardMaterialComp->baseMeshParams.size(); ++i)
                        {
                            const char* szMesh = modelComp->modelInstance->GetBaseMeshInstances()[i].pMesh->sub_000000014301F710().sub_00000001414CBFB0();
                            if (sub_0000000142959C00(szMesh))
                            {
                                MeshParams& meshParams = standardMaterialComp->baseMeshParams[i];
                                for (size_t j = 0; j < meshParams.groups.size(); ++j)
                                {
                                    MaterialParams& params = meshParams.groups[j];
                                    int nId = (int)((i << 16) + j);
                                    sub_0000000142997560(nId);
                                    Text("Material Group %u", (unsigned int)j);
                                    sub_0000000142952520("Alpha Threshold", &params.fAlphaThreshold, 0.0f, 1.0f);
                                    sub_0000000142952520("Secondary Alpha Threshold", &params.fSecondaryAlphaThreshold, 0.0f, 1.0f);
                                    sub_0000000142952520("Material Threshold", &params.fMaterialThreshold, 0.0f, 1.0f);
                                    sub_0000000142952520("Emissive Intensity", &params.fEmissiveIntensity, 0.0f, 100000.0f);
                                    sub_000000014294DFB0();
                                    sub_00000001429975D0();
                                }
                            }
                        }
                    }
                }
            }
            sub_00000001429969A0(16.0f);
        }
        if (sub_0000000142959C00("Stats"))
        {
            LabelText("Triangles", "%u", sub_0000000142B06890(unit));
            LabelText("VRAM (estimate)", "%f MB", sub_0000000142B069A0(unit) / 1048576.0f);
        }
        if (debug.nMode == 0)
        {
            sub_00000001429A5570();
            sub_0000000142996030();
        }
        if (pCallback != nullptr)
        {
            pCallback(g_0000000149A591EC, registry);
        }
        sub_00000001429947C0();
    }
    sub_0000000142994530();
    if (bRecreate)
    {
        int nType = definition->sub_00000001413AE450();
        g_0000000149A591EC = sub_0000000142B05B50(szName, nType, unit, overrides, g_0000000147912718)->sub_0000000140680A10();
    }
}
