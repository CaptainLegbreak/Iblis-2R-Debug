// iblis: std:c++17
#include <initializer_list>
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
struct String
{
    ~String();   // 0x0000000140335510
    const char* c_str() const;   // 0x000000014033DC20
    void operator+=(const char* sz);   // 0x00000001403FEA90
    bool empty() const;   // 0x00000001403975D0
    void sub_00000001410180E0(const char* szFormat, ...);   // 0x00000001410180E0
    char* pData;
    unsigned long long nLength;
    unsigned long long nCapacity;
    char aBuffer[16];
};
String Format(const char* szFormat, ...);   // 0x000000014376CC50
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
String sub_000000014376F6D0(int n);   // 0x000000014376F6D0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
String& sub_0000000140583050(String& s, const char* sz);   // 0x0000000140583050
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct LabelString : String
{
    LabelString(const String& s);   // 0x000000014101A170
    ~LabelString();   // 0x000000014040E250
    void* b[1];
};
struct String128 : String
{
    String128();   // 0x0000000140339760
    ~String128();   // 0x000000014033A5D0
    char b[0x78];
};
struct Sample
{
    float fTotal;
    float fCpu;
    float fGpu;
    float fScale;
};
struct Samples
{
    Samples();   // 0x00000001404EDCE0
    ~Samples();   // 0x00000001404EDFA0
    unsigned long long sub_00000001404EF210() const;   // 0x00000001404EF210
    void sub_00000001404F1240(unsigned long long n);   // 0x00000001404F1240
    void sub_00000001404F1070(const Sample& sample);   // 0x00000001404F1070
    void* a[3];
};
void sub_0000000141004120(Samples& samples);   // 0x0000000141004120
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Updater
{
    void sub_00000001439BAD20();   // 0x00000001439BAD20
};
extern Updater g_000000014A96BF10;   // 0x000000014A96BF10
// iblis: differs the type here is what this function does with it
extern Updater g_000000014A8ED350;   // 0x000000014A8ED350
// iblis: differs the type here is what this function does with it
struct Cheats
{
    void sub_000000014065DDB0();   // 0x000000014065DDB0
};
Cheats* sub_00000001406806E0();   // 0x00000001406806E0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int sub_00000001416CC9D0();   // 0x00000001416CC9D0
void sub_00000001416CC990();   // 0x00000001416CC990
bool sub_00000001419C67D0(const char* szName, int n);   // 0x00000001419C67D0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Settings
{
    int a[10];
    int n28;
};
struct Position
{
    float x, y, z;
};
struct Camera
{
    const Position& sub_0000000141024A70() const;   // 0x0000000141024A70
};
struct Renderer
{
    static Renderer* GetInstance();   // 0x0000000142B78350
    bool sub_000000014038E800();   // 0x000000014038E800
    void sub_000000014038E820();   // 0x000000014038E820
    void sub_00000001410249D0(int& nWidth, int& nHeight);   // 0x00000001410249D0
    Settings* sub_00000001410249B0();   // 0x00000001410249B0
    void sub_0000000142B85B60(int n);   // 0x0000000142B85B60
    void sub_0000000142F163E0();   // 0x0000000142F163E0
    Camera* sub_0000000142B837F0();   // 0x0000000142B837F0
};
float sub_0000000142E86660();   // 0x0000000142E86660
extern bool g_00000001499F67C1;   // 0x00000001499F67C1
extern bool g_00000001499F67C2;   // 0x00000001499F67C2
extern bool g_00000001499F67C3;   // 0x00000001499F67C3
extern bool g_00000001499F67C4;   // 0x00000001499F67C4
extern bool g_000000014AA3112F;   // 0x000000014AA3112F
extern bool g_000000014AA31130;   // 0x000000014AA31130
extern bool g_000000014AA31131;   // 0x000000014AA31131
struct Swapchain
{
    void sub_0000000142E70E20(int n);   // 0x0000000142E70E20
    void sub_0000000142E70EF0(int n);   // 0x0000000142E70EF0
    int a[35];
    int nVsync;
    int nBuffering;
};
extern Swapchain g_000000014AFC50A8;   // 0x000000014AFC50A8
// iblis: differs the type here is what this function does with it
extern int g_000000014AFC5134;   // 0x000000014AFC5134
extern int g_000000014AFC5138;   // 0x000000014AFC5138
struct FrameLimiter
{
    int sub_00000001419E3D10();   // 0x00000001419E3D10
    void sub_00000001419E3DF0(int n);   // 0x00000001419E3DF0
};
extern FrameLimiter* g_000000014A8ED148;   // 0x000000014A8ED148
// iblis: differs the type here is what this function does with it
struct LatencyControl
{
    bool sub_00000001419E3D30();   // 0x00000001419E3D30
    void sub_00000001419E4010(bool b);   // 0x00000001419E4010
};
extern LatencyControl* g_000000014A8ED140;   // 0x000000014A8ED140
// iblis: differs the type here is what this function does with it
extern int g_00000001499F5670;   // 0x00000001499F5670
extern int g_000000014A8ECFE0;   // 0x000000014A8ECFE0
enum PrismKind : unsigned char {};
extern PrismKind* g_000000014A96B470;   // 0x000000014A96B470
// iblis: differs the type here is what this function does with it
const char* sub_00000001433C7740(PrismKind eKind);   // 0x00000001433C7740
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_00000001419F5090();   // 0x00000001419F5090
int UnitGetControlIndex();   // 0x0000000140367E00
signed char sub_00000001405132D0(int nIndex);   // 0x00000001405132D0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct ControllerIds
{
    ControllerIds();   // 0x00000001405179E0
    ~ControllerIds();   // 0x0000000140518800
    char* begin();   // 0x000000014051AD20
    char* end();   // 0x000000014051B590
    void* a[3];
};
struct Controllers
{
    void sub_0000000143709420(ControllerIds& ids);   // 0x0000000143709420
    void* sub_0000000143709340(char id);   // 0x0000000143709340
};
Controllers* sub_00000001437095E0();   // 0x00000001437095E0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int sub_000000014197A8C0(void* p);   // 0x000000014197A8C0
int sub_00000001405133B0(int n);   // 0x00000001405133B0
bool sub_0000000141590A90(int n);   // 0x0000000141590A90
bool sub_0000000143C5C640();   // 0x0000000143C5C640
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int sub_0000000141979B90();   // 0x0000000141979B90
struct InitParams
{
    char a[0xFF];
    char szBranch[0x101];
};
InitParams& GetGlobalInitParams();   // 0x00000001403341C0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
const char* sub_00000001403368C0();   // 0x00000001403368C0
const char* sub_00000001403368B0();   // 0x00000001403368B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000143C5C580(String128& sAddress, int& n);   // 0x0000000143C5C580
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int sub_0000000140F4C250();   // 0x0000000140F4C250
int sub_0000000140F4C2D0();   // 0x0000000140F4C2D0
const char* sub_0000000140F4C340(int eLocale);   // 0x0000000140F4C340
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
float sub_0000000141003FB0();   // 0x0000000141003FB0
struct Duration
{
    Duration(const Duration&);   // 0x0000000140344E70
    double d;
};
struct FrameStats
{
    char _unk00[0x18];
    Duration total;
    char _unk20[0x48];
    Duration gpu;
    Duration compose;
    char _unk78[0x38];
    Duration acquire;
    Duration present;
    Duration other;
    char _unkC8[0x18];
};
struct RendererStats
{
    char _unk00[0xB8];
    FrameStats frames[2];
    char _unk278[0xCC];
    unsigned int nFrame;
};
RendererStats* sub_0000000142B782F0();   // 0x0000000142B782F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct ToMilliseconds
{
    float operator()(Duration d) const;   // 0x0000000141014120
};
struct Nanoseconds
{
    Nanoseconds();
    long long count() const;   // 0x0000000140347B20
    long long n;
};
struct TimePoint
{
    TimePoint();
    long long n;
};
TimePoint sub_00000001403EF270();   // 0x00000001403EF270
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct TimedSample
{
    TimedSample(const TimePoint& time, const float& fValue);   // 0x0000000141019870
    const TimePoint& time;
    const float& fValue;
};
struct HistoryEntry
{
    bool operator!=(const HistoryEntry& other) const;   // 0x000000014101EFB0
    long long nValue;
    TimePoint time;
};
struct PeakTime
{
    PeakTime(const TimePoint& time);   // 0x0000000141019A50
    long long n;
};
struct Peak
{
    float fValue;
    long long nTime;
};
struct TimedHistory
{
    constexpr TimedHistory() : a{}
    {
    }
    ~TimedHistory();   // 0x000000014101DA80
    bool sub_00000001410297E0() const;   // 0x00000001410297E0
    HistoryEntry& sub_000000014102AC20();   // 0x000000014102AC20
    HistoryEntry& sub_0000000141027A50();   // 0x0000000141027A50
    char a[0x4CF0];
};
Nanoseconds sub_00000001404ED0E0(const TimePoint& a, const TimePoint& b);   // 0x00000001404ED0E0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct History
{
    void sub_00000001410239D0(std::initializer_list<float> values);   // 0x00000001410239D0
    float sub_0000000141024850() const;   // 0x0000000141024850
    char a[0x3C8];
};
extern History g_000000014AA31160;   // 0x000000014AA31160
struct VectorHistory
{
    void sub_0000000141023820(std::initializer_list<float> values);   // 0x0000000141023820
    char a[0x9A0];
};
extern VectorHistory g_000000014AA36340;   // 0x000000014AA36340
extern VectorHistory g_000000014AA36CE0;   // 0x000000014AA36CE0
// iblis: differs the type here is what this function does with it
extern VectorHistory g_000000014AA37680;   // 0x000000014AA37680
void sub_0000000141004030(const float& fDelta, float& fSmooth, float fValue);   // 0x0000000141004030
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
float sub_000000014101FED0(const TimedSample& sample, TimedHistory& history);   // 0x000000014101FED0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_00000001410208E0(const PeakTime& time, Peak& peak, float fValue);   // 0x00000001410208E0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern float g_000000014AA31528;   // 0x000000014AA31528
extern float g_000000014AA3152C;   // 0x000000014AA3152C
extern float g_000000014AA31530;   // 0x000000014AA31530
extern float g_000000014AA31534;   // 0x000000014AA31534
extern float g_000000014AA31538;   // 0x000000014AA31538
extern float g_000000014AA3153C;   // 0x000000014AA3153C
extern Peak g_000000014AA31550;   // 0x000000014AA31550
extern Peak g_000000014AA31560;   // 0x000000014AA31560
extern Peak g_000000014AA31570;   // 0x000000014AA31570
extern Peak g_000000014AA31580;   // 0x000000014AA31580
extern Peak g_000000014AA31590;   // 0x000000014AA31590
extern Peak g_000000014AA315A0;   // 0x000000014AA315A0
extern const ImVec4 g_0000000145DD1628;   // 0x0000000145DD1628
extern const ImVec4 g_0000000145DD1638;   // 0x0000000145DD1638
extern const ImVec4 g_0000000145DD1648;   // 0x0000000145DD1648
extern const ImVec4 g_0000000145DD1658;   // 0x0000000145DD1658
extern const ImVec4 g_0000000145DD1668;   // 0x0000000145DD1668
extern const ImVec4 g_0000000145DD1678;   // 0x0000000145DD1678
struct PrintValue
{
    float operator()(const char* szFormat, float fValue, const ImVec4& color) const;   // 0x0000000141021B10
};
float sub_00000001404205A0(float f);   // 0x00000001404205A0
long long sub_0000000140365E20();   // 0x0000000140365E20
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
long long sub_0000000140365E30();   // 0x0000000140365E30
struct Ticks
{
    long long n;
};
Ticks TIME_GetNanoseconds();   // 0x0000000143794D00
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct bcDuration
{
    long long n;
};
bcDuration bcFromNanoseconds(long long n);   // 0x00000001403478B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bcDuration sub_000000014068DA70(bcDuration a, bcDuration b);   // 0x000000014068DA70
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
float sub_000000014073C1A0(bcDuration d);   // 0x000000014073C1A0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
const float& sub_0000000140547790(const float& a, const float& b);   // 0x0000000140547790
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000142F16DE0(std::initializer_list<float> lines, float fMax, const ImVec2& pos, const ImVec2& size, bool b, std::initializer_list<unsigned int> colors = {});   // 0x0000000142F16DE0
void sub_0000000141014790(History& history, const ImVec2& pos, const ImVec2& size, float fMax, bool b, std::initializer_list<unsigned int> colors);   // 0x0000000141014790
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Entity
{
    int n;
};
struct Matrix
{
    __m128 row0;
    __m128 row1;
    __m128 row2;
    __m128 row3;
};
struct Transform
{
    const Matrix& sub_0000000141024840() const;   // 0x0000000141024840
};
struct ViewIterator
{
    const Entity& operator*() const;   // 0x00000001406E6980
    bool operator!=(const ViewIterator& other) const;   // 0x00000001406E5890
    void* a[2];
};
struct View
{
    ViewIterator sub_0000000141028450();   // 0x0000000141028450
    ViewIterator sub_0000000141029910();   // 0x0000000141029910
    void* p;
};
struct Registry
{
    View sub_0000000141019810();   // 0x0000000141019810
    Transform& sub_0000000141018330(Entity entity);   // 0x0000000141018330
};
struct EntitySystem
{
    static EntitySystem& GetInstance();   // 0x00000001416F7130
    Registry& sub_00000001416F73F0();   // 0x00000001416F73F0
};
Position sub_000000014046D230(__m128 v);   // 0x000000014046D230
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Position operator-(const Position& a, const Position& b);   // 0x000000014101FBF0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Position operator/(const Position& a, float f);   // 0x00000001406E6BF0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
float sub_00000001419EA920();   // 0x00000001419EA920
struct DebugGraphs
{
    bool sub_000000014113A310();   // 0x000000014113A310
    bool sub_000000014113A330();   // 0x000000014113A330
    bool sub_000000014113A350();   // 0x000000014113A350
    void sub_000000014113A370(bool b);   // 0x000000014113A370
    void sub_000000014113A3B0(bool b);   // 0x000000014113A3B0
    void sub_000000014113A3F0(bool b);   // 0x000000014113A3F0
};
struct DebugSystem
{
    DebugGraphs* sub_000000014040F3F0();   // 0x000000014040F3F0
};
DebugSystem& sub_000000014107FCD0();   // 0x000000014107FCD0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct DrawGraph
{
    bool operator()(const char* szName, VectorHistory& history) const;   // 0x0000000141022570
};
// 0x0000000141004B40
void sub_0000000141004B40()
{
    static Samples s_samples;   // 0x000000014AA31138
    if (sub_000000014295B6A0())
    {
        g_000000014A96BF10.sub_00000001439BAD20();
        g_000000014A8ED350.sub_00000001439BAD20();
        if (Button("Cheats"))
        {
            sub_00000001406806E0()->sub_000000014065DDB0();
        }
        int nPerspective = sub_00000001416CC9D0();
        if (Button(Format("Camera: %s", nPerspective != 0 ? "Persp." : "Ortho").c_str()))
        {
            sub_00000001416CC990();
            sub_00000001419C67D0("Perspective", sub_00000001416CC9D0());
        }
        bool bCapped = Renderer::GetInstance()->sub_000000014038E800();
        if (Button(Format("Zoom: %s", bCapped ? "Capped" : "Uncapped").c_str()))
        {
            Renderer::GetInstance()->sub_000000014038E820();
        }
        int nWidth;
        int nHeight;
        Renderer::GetInstance()->sub_00000001410249D0(nWidth, nHeight);
        if (sub_0000000142E86660() < 1.0f)
        {
            Text("Res: %dx%d %d%%", nWidth, nHeight, (int)(100.0f * sub_0000000142E86660()));
        }
        else
        {
            Text("Res: %dx%d", nWidth, nHeight);
        }
        if (BeginMenu("FPS"))
        {
            if (sub_000000014295C620("Toggle Display"))
            {
                g_00000001499F67C1 = !g_00000001499F67C1;
            }
            if (sub_000000014295C620("Toggle Detailed GFX Stats"))
            {
                g_000000014AA3112F = !g_000000014AA3112F;
            }
            if (sub_0000000142999650())
            {
                BeginTooltip();
                Text("Show the Acquire, Present, and Compose times.");
                sub_00000001429976F0();
            }
            if (sub_000000014295C620("Toggle Peaks"))
            {
                g_00000001499F67C2 = !g_00000001499F67C2;
            }
            if (sub_000000014295C620("Toggle Graph"))
            {
                g_000000014AA31130 = !g_000000014AA31130;
            }
            if (sub_000000014295C620("Toggle FPS Delay"))
            {
                g_00000001499F67C3 = !g_00000001499F67C3;
            }
            if (sub_000000014295C620("Toggle Load Times"))
            {
                g_00000001499F67C4 = !g_00000001499F67C4;
            }
            if (sub_000000014295C620(g_000000014AA31131 ? "Stop Collecting" : "Start Collecting"))
            {
                if (g_000000014AA31131)
                {
                    sub_0000000141004120(s_samples);
                }
                g_000000014AA31131 = !g_000000014AA31131;
                if (g_000000014AA31131 && !s_samples.sub_00000001404EF210())
                {
                    s_samples.sub_00000001404F1240(0x1A5E0);
                }
            }
            sub_000000014295C580();
        }
        sub_0000000142996790();
        {
            LabelString sLabel(Format("Vsync: %d", g_000000014AFC5134));
            if (BeginMenu(sLabel.c_str()))
            {
                for (int i = 0; i < 3; i++)
                {
                    if (Selectable(sub_0000000140583050(sub_000000014376F6D0(i), " Frame").c_str(), i == g_000000014AFC5134))
                    {
                        g_000000014AFC50A8.sub_0000000142E70E20(i);
                    }
                }
                Renderer* pRenderer = Renderer::GetInstance();
                int nTarget = pRenderer->sub_00000001410249B0()->n28;
                int nMaximum = g_000000014A8ED148->sub_00000001419E3D10();
                if (sub_0000000142952790("FPS Target", &nTarget, g_000000014A8ECFE0, g_00000001499F5670))
                {
                    pRenderer->sub_0000000142B85B60(nTarget);
                }
                if (sub_0000000142952790("FPS Maximum", &nMaximum, g_000000014A8ECFE0, g_00000001499F5670))
                {
                    g_000000014A8ED148->sub_00000001419E3DF0(nMaximum);
                }
                sub_000000014295C580();
            }
        }
        sub_0000000142996790();
        if (BeginMenu("Latency"))
        {
            LabelString sLabel(Format("Buffering: %d", g_000000014AFC5138));
            if (BeginMenu(sLabel.c_str()))
            {
                for (int i = 1; i < 4; i++)
                {
                    if (Selectable(sub_0000000140583050(sub_000000014376F6D0(i), " Frame").c_str(), i == g_000000014AFC5138))
                    {
                        g_000000014AFC50A8.sub_0000000142E70EF0(i);
                    }
                }
                sub_000000014295C580();
            }
            bool bLowLatency = g_000000014A8ED140->sub_00000001419E3D30();
            if (sub_000000014295CAF0("Low Latency Acquire", nullptr, &bLowLatency))
            {
                g_000000014A8ED140->sub_00000001419E4010(bLowLatency);
            }
            sub_000000014295C580();
        }
        sub_0000000142996790();
        const char* szBuild = false ? "Local" : "91923";
        Text("Build: %s(%s)", szBuild, "Debug");
        sub_0000000142996790();
        Text("Prism: %s", sub_00000001433C7740(*g_000000014A96B470));
        sub_0000000142996790();
        Text("FileWatch: %s", sub_00000001419F5090() ? "1" : "0");
        Renderer::GetInstance()->sub_0000000142F163E0();
        if (BeginMenu(Format("Controller: %hhd", sub_00000001405132D0(UnitGetControlIndex())).c_str()))
        {
            Controllers* pControllers = sub_00000001437095E0();
            ControllerIds ids;
            pControllers->sub_0000000143709420(ids);
            for (char& id : ids)
            {
                void* pController = pControllers->sub_0000000143709340(id);
                int nIndex = sub_000000014197A8C0(pController);
                if (nIndex != -1)
                {
                    if (sub_000000014295C620(Format("%hhd", id).c_str()))
                    {
                        sub_00000001405133B0(nIndex);
                        sub_0000000141590A90(1);
                    }
                }
            }
            sub_000000014295C580();
        }
        sub_0000000142996790();
        Text("Online:");
        if (sub_0000000143C5C640())
        {
            TextColored({ 0.0f, 1.0f, 0.0f, 1.0f }, "Connected");
        }
        else
        {
            TextColored({ 1.0f, 0.0f, 0.0f, 1.0f }, "Disconnected");
        }
        sub_0000000142996790();
        {
            String128 sEnvironment;
            switch (sub_0000000141979B90())
            {
                case 0:
                    sEnvironment += "....";
                    break;
                case 2:
                    sEnvironment += "CERT";
                    break;
                case 3:
                    sEnvironment += "PROD";
                    break;
                case 1:
                    sEnvironment += "TEST";
                    break;
            }
            sEnvironment += "-";
            sEnvironment += GetGlobalInitParams().szBranch;
            String128 sVersion;
            sVersion.sub_00000001410180E0("[%s][%s]", "3.0.91923", sEnvironment.c_str());
            if (BeginMenu(sVersion.c_str()))
            {
                Text("CodeVersionBuild   : %s", "91923");
                Text("CodeVersionRevision: %s", "0");
                Text("Git branch         : %s", sub_00000001403368C0());
                Text("Git commit         : %s", sub_00000001403368B0());
                {
                    String128 sAddress;
                    int nPort;
                    sub_0000000143C5C580(sAddress, nPort);
                    if (!sAddress.empty())
                    {
                        Text("BackendServicesAddr: %s", sAddress.c_str());
                    }
                }
                const char* szRegion = "";
                szRegion = "global";
                Text("DIABLO_REGION      : %s", szRegion);
                Text("TextLocale         : %s", sub_0000000140F4C340(sub_0000000140F4C250()));
                Text("VoiceLocale        : %s", sub_0000000140F4C340(sub_0000000140F4C2D0()));
                sub_000000014295C580();
            }
        }
        sub_000000014295B860();
    }
    float fScale = sub_0000000141003FB0();
    if (g_00000001499F67C1)
    {
        sub_0000000142994F80({ 10.0f, 20.0f }, 8);
        if (Begin("FPSWindow", nullptr, 0xC02E5))
        {
            RendererStats* pStats = sub_0000000142B782F0();
            FrameStats* pFrame = &pStats->frames[pStats->nFrame];
            static TimedHistory s_history;   // 0x000000014AA315D0
            ToMilliseconds toMs = {};
            float fTotal = toMs(pFrame->total);
            float fAcquire = toMs(pFrame->acquire);
            float fPresent = toMs(pFrame->present);
            float fOther = toMs(pFrame->other);
            float fCpu = fTotal - (fAcquire + fPresent + fOther);
            float fGpu = toMs(pFrame->gpu);
            float fCompose = toMs(pFrame->compose);
            float fGpuTotal = fGpu + fCompose;
            PrintValue print = {};
            TimePoint now = sub_00000001403EF270();
            TimedSample sample(now, fTotal);
            PeakTime peakTime(now);
            g_000000014AA31160.sub_00000001410239D0({ fTotal, fCpu, fGpu, fGpuTotal });
            if (g_000000014AA31131)
            {
                s_samples.sub_00000001404F1070({ fTotal, fCpu, fGpu, sub_0000000142E86660() });
            }
            sub_0000000141004030(fTotal, g_000000014AA31528, fTotal);
            sub_0000000141004030(fTotal, g_000000014AA3152C, fCpu);
            sub_0000000141004030(fTotal, g_000000014AA31530, fPresent);
            sub_0000000141004030(fTotal, g_000000014AA31534, fAcquire);
            sub_0000000141004030(fTotal, g_000000014AA31538, fGpuTotal);
            sub_0000000141004030(fTotal, g_000000014AA3153C, fCompose);
            float fDelay = sub_000000014101FED0(sample, s_history);
            sub_00000001410208E0(peakTime, g_000000014AA31550, fTotal);
            sub_00000001410208E0(peakTime, g_000000014AA31560, fCpu);
            sub_00000001410208E0(peakTime, g_000000014AA31570, fPresent);
            sub_00000001410208E0(peakTime, g_000000014AA31580, fAcquire);
            sub_00000001410208E0(peakTime, g_000000014AA31590, fGpuTotal);
            sub_00000001410208E0(peakTime, g_000000014AA315A0, fCompose);
            float fFps = g_000000014AA31528 > 0.0f ? 1000.0f / g_000000014AA31528 : 0.0f;
            const ImVec4& gpuColor = sub_0000000142E86660() < 1.0f ? g_0000000145DD1678 : g_0000000145DD1658;
            sub_0000000142995420(fScale);
            print("FPS: %.1f", fFps, g_0000000145DD1638);
            if (g_00000001499F67C2)
            {
                sub_0000000142996790();
                print("(%.1f)", g_000000014AA31550.fValue > 0.0f ? 1000.0f / g_000000014AA31550.fValue : 0.0f, g_0000000145DD1638);
            }
            if (g_00000001499F67C3)
            {
                sub_0000000142996790();
                print("[%.1f", fDelay, g_0000000145DD1638);
                if (!s_history.sub_00000001410297E0() && s_history.sub_000000014102AC20() != s_history.sub_0000000141027A50())
                {
                    sub_0000000142996790();
                    float fSeconds = sub_00000001404ED0E0(s_history.sub_0000000141027A50().time, s_history.sub_000000014102AC20().time).count() / 1000000000.0f;
                    print(sub_00000001404205A0(fSeconds + 0.05f) < 10.0f ? "@ 0%.1f s]" : "@ %.1f s]", fSeconds, g_0000000145DD1628);
                }
            }
            print("CPU: %.1f", g_000000014AA3152C, g_0000000145DD1648);
            if (g_00000001499F67C2)
            {
                sub_0000000142996790();
                print("(%.1f)", g_000000014AA31560.fValue, g_0000000145DD1648);
            }
            if (g_000000014AA3112F)
            {
                print("    Acquire: %.1f", g_000000014AA31534, g_0000000145DD1648);
                if (g_00000001499F67C2)
                {
                    sub_0000000142996790();
                    print("(%.1f)", g_000000014AA31580.fValue, g_0000000145DD1648);
                }
                print("    Present: %.1f", g_000000014AA31530, g_0000000145DD1648);
                if (g_00000001499F67C2)
                {
                    sub_0000000142996790();
                    print("(%.1f)", g_000000014AA31570.fValue, g_0000000145DD1648);
                }
            }
            print("GPU: %.1f", g_000000014AA31538, gpuColor);
            if (g_00000001499F67C2)
            {
                sub_0000000142996790();
                print("(%.1f)", g_000000014AA31590.fValue, gpuColor);
            }
            if (g_000000014AA3112F)
            {
                print("    Compose: %.1f", g_000000014AA3153C, g_0000000145DD1658);
                if (g_00000001499F67C2)
                {
                    sub_0000000142996790();
                    print("(%.1f)", g_000000014AA315A0.fValue, g_0000000145DD1658);
                }
            }
            if (g_00000001499F67C4)
            {
                long long nStart = sub_0000000140365E20();
                long long nEnd = sub_0000000140365E30();
                if (nEnd < 0)
                {
                    nEnd = TIME_GetNanoseconds().n;
                }
                float fSince = sub_000000014073C1A0(sub_000000014068DA70(bcFromNanoseconds(TIME_GetNanoseconds().n), bcFromNanoseconds(nEnd)));
                if (nStart > 0 && fSince < 15.0f)
                {
                    float fLoad = sub_000000014073C1A0(sub_000000014068DA70(bcFromNanoseconds(nEnd), bcFromNanoseconds(nStart)));
                    print("Last Load Screen: %.2f s", fLoad, g_0000000145DD1668);
                }
            }
            sub_0000000142994530();
        }
        if (g_000000014AA31130)
        {
            sub_0000000142994F80({ 20.0f * fScale, 80.0f * fScale }, 8);
            sub_0000000142995050({ 250.0f * fScale, 100.0f * fScale }, 8);
            sub_0000000142995D60(2, { 0.2f, 0.2f, 0.2f, 0.2f });
            if (Begin("FPSGraphWindow", nullptr, 0x21))
            {
                static unsigned int s_blue = sub_000000014299A8B0({ 0.0f, 0.0f, 1.0f, 1.0f });   // 0x000000014AA36310
                static unsigned int s_red = sub_000000014299A8B0({ 1.0f, 0.0f, 0.0f, 1.0f });   // 0x000000014AA36318
                static unsigned int s_green = sub_000000014299A8B0({ 0.0f, 1.0f, 0.0f, 1.0f });   // 0x000000014AA36320
                const float fMargin = 30.0f;
                ImVec2 pos{ sub_0000000142996FE0() + fMargin, sub_0000000142997020() };
                ImVec2 size{ sub_0000000142994F20() - fMargin, sub_0000000142994F50() - 26.0f };
                float fMax = sub_0000000140547790(20.0f, g_000000014AA31160.sub_0000000141024850());
                sub_0000000142F16DE0({ 0.0f, 16.6f, 33.3f, 50.0f, 66.6f, 100.0f, 150.0f }, fMax, pos, size, true);
                sub_0000000141014790(g_000000014AA31160, pos, size, fMax, true, { s_blue, s_red, s_green, s_green });
                sub_0000000142994530();
            }
            sub_0000000142995E00();
        }
    }
    static unsigned int s_red = sub_000000014299A8B0({ 1.0f, 0.0f, 0.0f, 1.0f });   // 0x000000014AA36328
    static unsigned int s_green = sub_000000014299A8B0({ 0.0f, 1.0f, 0.0f, 1.0f });   // 0x000000014AA36330
    static unsigned int s_grey = sub_000000014299A8B0({ 0.9f, 0.9f, 0.9f, 1.0f });   // 0x000000014AA36338
    Registry& registry = EntitySystem::GetInstance().sub_00000001416F73F0();
    View view = registry.sub_0000000141019810();
    if (view.sub_0000000141028450() != view.sub_0000000141029910())
    {
        Camera* pCamera = Renderer::GetInstance()->sub_0000000142B837F0();
        Entity entity = *view.sub_0000000141028450();
        Transform& transform = registry.sub_0000000141018330(entity);
        Position position = sub_000000014046D230(transform.sub_0000000141024840().row3);
        static Position s_previous = position;   // 0x000000014AA38020
        Position delta = s_previous - position;
        Position velocity = delta / sub_00000001419EA920();
        s_previous = position;
        g_000000014AA36340.sub_0000000141023820({ position.x, position.z });
        g_000000014AA36CE0.sub_0000000141023820({ velocity.x, velocity.z });
        g_000000014AA37680.sub_0000000141023820({ pCamera->sub_0000000141024A70().x, pCamera->sub_0000000141024A70().z });
        DrawGraph drawGraph = {};
        DebugGraphs* pGraphs = sub_000000014107FCD0().sub_000000014040F3F0();
        if (pGraphs != nullptr)
        {
            sub_0000000142995D60(2, { 0.2f, 0.2f, 0.2f, 0.2f });
            sub_0000000142995D60(7, { 0.0f, 0.0f, 0.0f, 0.0f });
            if (pGraphs->sub_000000014113A310())
            {
                sub_0000000142994F80({ 20.0f * fScale, 160.0f * fScale }, 8);
                sub_0000000142995050({ 250.0f * fScale, 100.0f * fScale }, 8);
                if (!drawGraph("Player Position", g_000000014AA36340))
                {
                    pGraphs->sub_000000014113A370(false);
                }
            }
            if (pGraphs->sub_000000014113A330())
            {
                sub_0000000142994F80({ 20.0f * fScale, 160.0f * fScale }, 8);
                sub_0000000142995050({ 250.0f * fScale, 100.0f * fScale }, 8);
                if (!drawGraph("Player Instantaneous Velocity", g_000000014AA36CE0))
                {
                    pGraphs->sub_000000014113A3B0(false);
                }
            }
            if (pGraphs->sub_000000014113A350())
            {
                sub_0000000142994F80({ 20.0f * fScale, 160.0f * fScale }, 8);
                sub_0000000142995050({ 250.0f * fScale, 100.0f * fScale }, 8);
                if (!drawGraph("Camera Position", g_000000014AA37680))
                {
                    pGraphs->sub_000000014113A3F0(false);
                }
            }
            sub_0000000142995E00();
            sub_0000000142995E00();
        }
    }
}
