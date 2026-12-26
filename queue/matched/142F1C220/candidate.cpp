// iblis: std:c++17
#include <initializer_list>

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
bool sub_000000014294EC40(const char* label, const ImVec2& size = ImVec2(0, 0));   // 0x000000014294EC40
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
}
using namespace ImGui;
struct PoolOwner
{
    unsigned long long sub_0000000141561790();   // 0x0000000141561790
    unsigned long long sub_00000001415616F0();   // 0x00000001415616F0
};
PoolOwner* sub_0000000142FE58B0();   // 0x0000000142FE58B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
const float& sub_00000001404ED230(const float& value, const float& low, const float& high);   // 0x00000001404ED230
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
float sub_000000014057FE60(float a, float b, float t);   // 0x000000014057FE60
struct Duration
{
    Duration();
    float count() const;   // 0x00000001404EFC40
    float d;
};
Duration sub_00000001404ED350(const long long&);   // 0x00000001404ED350
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct FrameStats
{
    void sub_0000000142F317C0(const char* szName, float fMin, float fMax, float fWidth, ImVec2 size);   // 0x0000000142F317C0
    void sub_0000000142F31B40(const char* szName, float fMin, float fMax, float fWidth, ImVec2 size);   // 0x0000000142F31B40
    void sub_0000000142F31980(const char* szName, float fMin, float fMax, float fWidth, ImVec2 size);   // 0x0000000142F31980
    void sub_0000000142F31EC0(const char* szName, float fMin, float fMax, float fWidth, ImVec2 size);   // 0x0000000142F31EC0
    void sub_0000000142F31D00(const char* szName, float fMin, float fMax, float fWidth, ImVec2 size);   // 0x0000000142F31D00
    void sub_0000000142F32080(const char* szName, float fMin, float fMax, float fWidth, ImVec2 size);   // 0x0000000142F32080
    void sub_0000000142F32240(const char* szName, float fMin, float fMax, float fWidth, ImVec2 size);   // 0x0000000142F32240
    void sub_0000000142F32400(const char* szName, float fMin, float fMax, float fWidth, ImVec2 size);   // 0x0000000142F32400
    int nDrawCalls;
    int nPrimitives;
    int nParticles;
    int n0C;
    long long n10;
    long long nFrameTime;
};
struct Device
{
    FrameStats* sub_0000000142E70C10();   // 0x0000000142E70C10
};
Device* sub_0000000142B782F0();   // 0x0000000142B782F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
float sub_0000000142F336D0(float fOffset, const char* szFormat, int n);   // 0x0000000142F336D0
float sub_0000000142EDA040(float fOffset, const char* szFormat, const char* szText);   // 0x0000000142EDA040
float sub_0000000142D86410(float fOffset, const char* szFormat, unsigned long long n);   // 0x0000000142D86410
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
float sub_0000000142ED9F70(float fOffset, const char* szFormat, float f);   // 0x0000000142ED9F70
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
float sub_0000000142F33790(float fOffset, ImVec4 color, const char* szFormat, unsigned long long a, unsigned long long b);   // 0x0000000142F33790
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_00000001430343F0();   // 0x00000001430343F0
struct Manager_1413AF190
{
    void sub_0000000142DA2520();   // 0x0000000142DA2520
};
Manager_1413AF190* sub_00000001413AF190();   // 0x00000001413AF190
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct TexturePool;
TexturePool& sub_000000014038F960();   // 0x000000014038F960
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000142D78360(const TexturePool&);   // 0x0000000142D78360
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct JobPool
{
    void sub_0000000141975560(unsigned long long& nUsed, unsigned long long& nTotal);   // 0x0000000141975560
};
JobPool* sub_0000000141974FF0();   // 0x0000000141974FF0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct FrameTimes
{
    const float* begin() const;   // 0x0000000142F4E510
    const float* end() const;   // 0x0000000142F52D20
    unsigned long long size() const;   // 0x000000014102C190
};
struct FrameHistory
{
    void sub_0000000142F47EE0(std::initializer_list<float>);   // 0x0000000142F47EE0
    FrameTimes& operator[](unsigned long long);   // 0x0000000142F44BD0
};
extern FrameHistory g_000000014B0233A0;   // 0x000000014B0233A0
float sub_0000000142F376B0(const float*, const float*, float);   // 0x0000000142F376B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000142F16DE0(std::initializer_list<float> lines, float fMax, const ImVec2& pos, const ImVec2& size, bool b, std::initializer_list<unsigned int> colors);   // 0x0000000142F16DE0
void sub_0000000142F31510(FrameHistory& history, const ImVec2& pos, const ImVec2& size, float fMax, bool b = false, std::initializer_list<float> lines = {});   // 0x0000000142F31510
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Cache0 { char a[16]; };
struct Cache1 { char a[16]; };
struct Cache2 { char a[16]; };
struct Cache3 { char a[16]; };
struct Cache4 { char a[16]; };
struct Cache5 { char a[16]; };
struct Cache6 { char a[16]; };
struct CacheRow
{
    float sub_0000000142F30960(const char* szName, Cache0& cache) const;   // 0x0000000142F30960
    float sub_0000000142F2FD70(const char* szName, Cache1& cache) const;   // 0x0000000142F2FD70
    float sub_0000000142F30720(const char* szName, Cache2& cache) const;   // 0x0000000142F30720
    float sub_0000000142F30840(const char* szName, Cache3& cache) const;   // 0x0000000142F30840
    float sub_0000000142F2FB30(const char* szName, Cache4& cache) const;   // 0x0000000142F2FB30
    float sub_0000000142F2FE90(const char* szName, Cache5& cache) const;   // 0x0000000142F2FE90
    float sub_0000000142F2FC50(const char* szName, Cache6& cache) const;   // 0x0000000142F2FC50
};
struct Meshes
{
    unsigned long long size() const;   // 0x0000000142B16620
};
struct Model
{
    Meshes& sub_0000000142F66B40();   // 0x0000000142F66B40
};
struct Models
{
    Model** begin();   // 0x0000000142CE4470
    Model** end();   // 0x0000000142CEF410
    unsigned long long size() const;   // 0x0000000142CFDD20
    long long a[0x8020 / 8];
};
struct Skeletons
{
    unsigned long long size() const;   // 0x0000000142F57660
    long long a[2];
};
struct Extra
{
    void sub_000000014309CAF0();   // 0x000000014309CAF0
    long long a[2];
};
enum memory_order { memory_order_seq_cst = 5 };
struct AtomicInt
{
    int load(memory_order order = memory_order_seq_cst) const;   // 0x0000000142D9BF30
    int n;
};
struct MaterialStats
{
    AtomicInt nMaterials;
    AtomicInt nPasses;
    AtomicInt nMaxPasses;
};
MaterialStats& sub_0000000142F4AC20();   // 0x0000000142F4AC20
struct Table
{
    void* a[2];
};
struct Tables
{
    ~Tables();   // 0x0000000142E7F8D0
    Table* begin();   // 0x0000000142E83C40
    Table* end();   // 0x0000000142E842A0
    void* a[3];
};
Tables sub_0000000142E77EE0();   // 0x0000000142E77EE0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct TableRow
{
    float operator()(const Table& table) const;   // 0x0000000142F46C20
};
struct Renderer_142F1C220
{
    void sub_0000000142F1C220();
    char _unk0[0x11618];
    Cache4 m_cache4;
    char _unk11628[0x14F60];
    Extra m_extra;
    char _unk26598[0xB0];
    Cache0 m_cache0;
    char _unk26658[0x128];
    Cache1 m_cache1;
    char _unk26790[0x108];
    Cache2 m_cache2;
    char _unk268A8[0x108];
    Cache3 m_cache3;
    char _unk269C0[0x108];
    Cache5 m_cache5;
    char _unk26AD8[0x220];
    Cache6 m_cache6;
    char _unk26D08[0x82B0];
    Models m_aModels;
    Skeletons m_aSkeletons;
};

// 0x0000000142F1C220
void Renderer_142F1C220::sub_0000000142F1C220()
{
    if (sub_0000000142959C00("Stats"))
    {
        unsigned long long nUsed = sub_0000000142FE58B0()->sub_0000000141561790();
        unsigned long long nTotal = sub_0000000142FE58B0()->sub_00000001415616F0();
        float fUsage = (float)nUsed / (float)nTotal;
        float fGreen = sub_000000014057FE60(0.8f, 0.0f, sub_00000001404ED230((fUsage - 0.6f) / 0.29999995f, 0.0f, 1.0f));
        ImVec4 color = fUsage < 0.6f ? sub_0000000142996170(0) : ImVec4(1.0f, fGreen, 0.0f, 1.0f);
        TextColored(color, "Memory Usage:");
        sub_0000000142996790();
        TextColored(color, "%zu / %zu KB (%.1f%%)", nUsed / 1024ull, nTotal / 1024ull, fUsage * 100.0f);
        Device* pDevice = sub_0000000142B782F0();
        FrameStats* pStats = pDevice->sub_0000000142E70C10();
        Text("Draw Calls:");
        sub_0000000142F336D0(-1.0f, "%9d", pStats->nDrawCalls);
        Text("Primitives:");
        sub_0000000142F336D0(-1.0f, "%9d", pStats->nPrimitives);
        Text("Particles:");
        sub_0000000142F336D0(-1.0f, "%9d", pStats->nParticles);
        sub_00000001413AF190()->sub_0000000142DA2520();
        sub_00000001430343F0();
        sub_0000000142D78360(sub_000000014038F960());
        TextUnformatted("Job System (kb):");
        unsigned long long nJobs;
        unsigned long long nJobsMax;
        sub_0000000141974FF0()->sub_0000000141975560(nJobs, nJobsMax);
        ImVec4 colorJobs = (float)nJobs / (float)nJobsMax > 0.75 ? ImVec4(1.0f, 0.5f, 0.0f, 1.0f) : sub_0000000142996170(0);
        sub_0000000142F33790(-1.0f, colorJobs, "%zu / %zu", nJobs / 1024ull, nJobsMax / 1024ull);
        if (sub_0000000142959C00("Timers", 32))
        {
            float fWidth = sub_0000000142994F20();
            sub_00000001429968F0();
            float fFrame = sub_00000001404ED350(pStats->nFrameTime).count();
            Text("Frame Time (ms):");
            sub_0000000142996790(fWidth);
            Text("%2.2f", fFrame);
            g_000000014B0233A0.sub_0000000142F47EE0({ fFrame });
            float fAverage = sub_0000000142F376B0(g_000000014B0233A0[0].begin(), g_000000014B0233A0[0].end(), 0.0f) / (float)g_000000014B0233A0[0].size();
            Text("Rolling 50 Frame Avg (ms):");
            sub_0000000142996790(fWidth);
            Text("%2.2f", fAverage);
            sub_0000000142F16DE0({ 1000.0f / 30.0f, 1000.0f / 60.0f, fAverage }, 45.0f, sub_0000000142996F70(), { 0.0f, 80.0f }, false, { 0xFF00FFFF, 0xFF00FF00, 0xFFFF1111 });
            sub_0000000142F31510(g_000000014B0233A0, sub_0000000142996F70(), { 0.0f, 80.0f }, 45.0f);
            pStats->sub_0000000142F317C0("Renderer Tick (ms)", 0.0f, 8.0f, fWidth, ImVec2(0.0f, 40.0f));
            pStats->sub_0000000142F31B40("Culling (ms)", 0.0f, 1.25f, fWidth, ImVec2(0.0f, 40.0f));
            pStats->sub_0000000142F31980("Coarse Culling (ms)", 0.0f, 1.25f, fWidth, ImVec2(0.0f, 40.0f));
            pStats->sub_0000000142F31EC0("Physics (ms)", 0.0f, 0.75f, fWidth, ImVec2(0.0f, 40.0f));
            pStats->sub_0000000142F31D00("Animation (ms)", 0.0f, 0.3f, fWidth, ImVec2(0.0f, 40.0f));
            pStats->sub_0000000142F32080("Popcorn Collect (ms)", 0.0f, 8.0f, fWidth, ImVec2(0.0f, 40.0f));
            pStats->sub_0000000142F32240("Translation Simulation Tick (ms)", 0.0f, 1.5f, fWidth, ImVec2(0.0f, 40.0f));
            pStats->sub_0000000142F32400("Translation Render Tick (ms)", 0.0f, 0.5f, fWidth, ImVec2(0.0f, 40.0f));
            sub_00000001429969A0();
        }
        if (sub_0000000142959C00("Asset Caches", 32))
        {
            sub_00000001429968F0();
            sub_0000000142EDA040(-3.0f, "%9s", "Refs");
            sub_0000000142EDA040(-2.0f, "%9s", "Cached");
            sub_0000000142EDA040(-1.0f, "%9s", "Size");
            CacheRow row = {};
            row.sub_0000000142F30960("Models:", m_cache0);
            row.sub_0000000142F2FD70("Skeletons:", m_cache1);
            row.sub_0000000142F30720("Animations:", m_cache2);
            row.sub_0000000142F30840("Animation Timelines:", m_cache3);
            row.sub_0000000142F2FB30("Variant Files:", m_cache4);
            row.sub_0000000142F2FE90("State Machines:", m_cache5);
            row.sub_0000000142F2FC50("VFX:", m_cache6);
            sub_00000001429969A0();
        }
        if (sub_0000000142959C00("Instances", 32))
        {
            sub_00000001429968F0();
            sub_0000000142EDA040(-2.0f, "%9s", "Current");
            sub_0000000142EDA040(-1.0f, "%9s", "High Water");
            unsigned long long nMeshes = 0;
            for (Model* pModel : m_aModels)
                nMeshes += pModel->sub_0000000142F66B40().size();
            static unsigned long long s_nModels = m_aModels.size();
            static unsigned long long s_nSkeletons = m_aSkeletons.size();
            static float s_fAverage = (float)nMeshes / (float)m_aModels.size();
            if (m_aModels.size() > s_nModels)
                s_nModels = m_aModels.size();
            if (m_aSkeletons.size() > s_nSkeletons)
                s_nSkeletons = m_aSkeletons.size();
            if ((float)nMeshes / (float)m_aModels.size() > s_fAverage)
                s_fAverage = (float)nMeshes / (float)m_aModels.size();
            TextUnformatted("Model Instances:");
            sub_0000000142D86410(-2.0f, "%9zu", m_aModels.size());
            sub_0000000142D86410(-1.0f, "%9zu", s_nModels);
            TextUnformatted("Skeleton Instances:");
            sub_0000000142D86410(-2.0f, "%9zu", m_aSkeletons.size());
            sub_0000000142D86410(-1.0f, "%9zu", s_nSkeletons);
            TextUnformatted("Average mesh instances:");
            sub_0000000142ED9F70(-2.0f, "%9zf", (float)nMeshes / (float)m_aModels.size());
            sub_0000000142ED9F70(-1.0f, "%9zf", s_fAverage);
            sub_00000001429969A0();
        }
        if (sub_0000000142959C00("Material Stats", 32))
        {
            sub_00000001429968F0();
            sub_0000000142EDA040(-3.0f, "%9s", "#Mat");
            sub_0000000142EDA040(-2.0f, "%9s", "#MatPass");
            sub_0000000142EDA040(-1.0f, "%9s", "#MaxPass");
            MaterialStats& stats = sub_0000000142F4AC20();
            Text("All Materials");
            sub_0000000142F336D0(-3.0f, "%9zu", stats.nMaterials.load());
            sub_0000000142F336D0(-2.0f, "%9zu", stats.nPasses.load());
            sub_0000000142F336D0(-1.0f, "%9zu", stats.nMaxPasses.load());
            sub_00000001429969A0();
        }
        if (sub_0000000142959C00("Descriptor Tables", 32))
        {
            sub_00000001429968F0();
            sub_0000000142EDA040(-2.0f, "%9s", "Descrs");
            sub_0000000142EDA040(-1.0f, "%9s", "Tables");
            TableRow row = {};
            Tables tables = sub_0000000142E77EE0();
            for (auto& table : tables)
                row(table);
            sub_00000001429969A0();
        }
        m_extra.sub_000000014309CAF0();
    }
}
