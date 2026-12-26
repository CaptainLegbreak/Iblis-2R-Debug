// iblis: std:c++17
struct ImVec2
{
    ImVec2(float _x, float _y);   // 0x00000001403D4670
    float x;
    float y;
};
struct ImVec4
{
    ImVec4(float _x, float _y, float _z, float _w);   // 0x00000001403D46C0
    float x, y, z, w;
};
struct ImGuiTextBuffer
{
    const char* begin() const;   // 0x00000001429C65D0
};
struct ImGuiContext
{
    char _unk00[0x3058];
    ImGuiTextBuffer LogBuffer;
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
}
using namespace ImGui;
struct String
{
    ~String();   // 0x0000000140335510
    const char* c_str() const;   // 0x000000014033DC20
    String& AppendFormat(const char*, ...);   // 0x000000014033DA40
    char* m_pData;
    unsigned long long m_nSize;
    unsigned long long m_nCapacity;
    char m_buffer[16];
};
String sub_000000014376CC50(const char* szFormat, ...);   // 0x000000014376CC50
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct MemoryStats
{
    unsigned long long nUsage;
    unsigned long long nBudget;
    unsigned long long nAllocated;
    unsigned long long n18;
    unsigned long long n20;
    unsigned long long nShared;
};
struct Interface_142B782F0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual MemoryStats GetMemoryStats();
};
struct Device
{
    void* p00;
    void* p08;
    Interface_142B782F0* pDevice;
};
Device* sub_0000000142B782F0();   // 0x0000000142B782F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Size2
{
    Size2(const Size2&) = default;
    int x;
    int y;
};
struct Renderer
{
    static Renderer* GetInstance();   // 0x0000000142B78350
    unsigned long long sub_0000000142EED110();   // 0x0000000142EED110
    Size2 sub_0000000142EED5E0();   // 0x0000000142EED5E0
};
struct CategorySize
{
    float operator()(int nCategory, float& fTotal) const;   // 0x0000000142EEB490
};
unsigned long long sub_0000000142D78030();   // 0x0000000142D78030
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
String sub_0000000142D78AC0();   // 0x0000000142D78AC0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000142ED39F0(int nCategory, bool b);   // 0x0000000142ED39F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
unsigned long long sub_0000000142EED050();   // 0x0000000142EED050
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern unsigned long long g_000000014AFC4880;   // 0x000000014AFC4880
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Mips
{
    unsigned long long size() const;   // 0x0000000142EF3640
    void* a[12];
};
struct Surface
{
    String sub_00000001430C1B30() const;   // 0x00000001430C1B30
    unsigned long long sub_00000001430C1760() const;   // 0x00000001430C1760
    char _unk00[0x1C0];
    Mips aMips;
    unsigned long long nSize;
};
struct Surfaces
{
    Surface** begin();   // 0x0000000142EF14D0
    Surface** end();   // 0x0000000142EF2230
    Surface* a[256];
};
extern Surfaces g_000000014AFC4890;   // 0x000000014AFC4890
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct SortBySize
{
};
Surface** sub_0000000142EE23E0(Surface**, Surface**, Surface**);   // 0x0000000142EE23E0
void sub_0000000142EE34D0(Surface**, Surface**, SortBySize);   // 0x0000000142EE34D0
void sub_0000000142EDA040(float fOffset, const char* szFormat, const char* szText);   // 0x0000000142EDA040
void sub_0000000142ED9EA0(float fOffset, const char* szFormat, int nWidth, int nHeight);   // 0x0000000142ED9EA0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000142ED9F70(float fOffset, const char* szFormat, float fSize);   // 0x0000000142ED9F70
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_00000001430343F0();   // 0x00000001430343F0
struct Manager_1413AF190
{
    void sub_0000000142DA2520();   // 0x0000000142DA2520
};
Manager_1413AF190* sub_00000001413AF190();   // 0x00000001413AF190
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct HeapFilter
{
    int n00 = 0;
    int n04 = -1;
    int n08 = -1;
    int n0C = -1;
};
void sub_0000000142D78360(const HeapFilter&);   // 0x0000000142D78360
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct PoolOwner
{
    unsigned long long sub_0000000141561790();   // 0x0000000141561790
    unsigned long long sub_00000001415616F0();   // 0x00000001415616F0
};
PoolOwner* sub_00000001416FE240();   // 0x00000001416FE240
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
PoolOwner* sub_0000000142FE58B0();   // 0x0000000142FE58B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct TexturePool
{
    void sub_0000000142D788A0(unsigned long long& nUsed, unsigned long long& nTotal, unsigned long long& nCount);   // 0x0000000142D788A0
};
TexturePool* sub_000000014038F960();   // 0x000000014038F960
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct JobPool
{
    void sub_0000000141975560(unsigned long long& nUsed, unsigned long long& nTotal);   // 0x0000000141975560
};
JobPool* sub_0000000141974FF0();   // 0x0000000141974FF0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Arena;
struct ArenaPtr
{
    bool has_value() const;   // 0x0000000142EE6870
    Arena& value() const;   // 0x0000000142EEBF70
    void* a[6];
};
extern ArenaPtr g_0000000149D2C3D8;   // 0x0000000149D2C3D8
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern ArenaPtr g_0000000149D2C408;   // 0x0000000149D2C408
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern ArenaPtr g_0000000149D2C438;   // 0x0000000149D2C438
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern ArenaPtr g_0000000149D2C468;   // 0x0000000149D2C468
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000142ED3850(unsigned long long& nUsed, unsigned long long& nTotal, Arena& arena);   // 0x0000000142ED3850
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct SystemMemory
{
    unsigned long long nTotal;
    unsigned long long a[5];
};
int sub_0000000143705E90(SystemMemory* pMemory);   // 0x0000000143705E90
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
unsigned long long sub_0000000143705FC0();   // 0x0000000143705FC0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000142AB94B0(const char* szText);   // 0x0000000142AB94B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000142ED37A0();   // 0x0000000142ED37A0
void sub_0000000142ED36E0();   // 0x0000000142ED36E0
extern bool g_000000014B022B78;   // 0x000000014B022B78

// 0x0000000142ED2250
void sub_0000000142ED2250(bool bLog)
{
    if (!g_000000014B022B78)
        return;
    if (bLog)
        sub_00000001429A5800();
    if (Begin("Memory Profiling", &g_000000014B022B78))
    {
        if (sub_0000000142959C00("GPU", 32))
        {
            sub_00000001429968F0(10.0f);
            if (sub_0000000142959C00("Total", 32))
            {
                sub_00000001429968F0(10.0f);
                Device* pDevice = sub_0000000142B782F0();
                MemoryStats stats = pDevice->pDevice->GetMemoryStats();
                bool bRed = false;
                if (stats.nAllocated > stats.nBudget)
                {
                    sub_0000000142995D60(0, ImVec4(1.0f, 0.0f, 0.0f, 1.0f));
                    bRed = true;
                }
                unsigned long long nEstimated = Renderer::GetInstance()->sub_0000000142EED110();
                Text("Estimated: %lld (mb)", nEstimated / 0x100000ull);
                Text("Used: %lld (mb) / %lld (mb)", stats.nAllocated / 0x100000ull, stats.nUsage / 0x100000ull);
                if (bRed)
                    sub_0000000142995E00(1);
                Text("Shared: %lld (mb)", stats.nShared / 0x100000ull);
                sub_00000001429969A0(10.0f);
            }
            if (sub_0000000142959C00("Textures", 32))
            {
                sub_0000000142997410("Textures");
                sub_00000001429968F0(10.0f);
                CategorySize size = {};
                float fTotal = 0.0f;
                float fWorld = size(0, fTotal);
                float fVfx = size(1, fTotal);
                float fCharacters = size(2, fTotal);
                float fItems = size(3, fTotal);
                float fMisc = size(4, fTotal);
                bool bRed = false;
                unsigned long long nEstimated = sub_0000000142D78030();
                if (nEstimated / 0x100000ull < (unsigned long long)fTotal / 0x100000ull)
                {
                    sub_0000000142995D60(0, ImVec4(1.0f, 0.0f, 0.0f, 1.0f));
                    bRed = true;
                }
                String sEstimated = sub_000000014376CC50("Estimated: %zu (mb) [%s]", nEstimated / 0x100000ull, sub_0000000142D78AC0().c_str());
                Text("%s", sEstimated.c_str());
                if (bRed)
                    sub_0000000142995E00(1);
                String sTotal = sub_000000014376CC50("Total: %zu (mb)", (unsigned long long)fTotal / 0x100000ull);
                Text("%s", sTotal.c_str());
                if (sub_0000000142959C00("Details", bLog ? 32 : 26))
                {
                    sub_00000001429968F0(10.0f);
                    if (sub_0000000142959C00(sub_000000014376CC50("World Art: %zu (mb)", (unsigned long long)fWorld / 0x100000ull).c_str()), bLog ? 32 : 26)
                        sub_0000000142ED39F0(0, true);
                    if (sub_0000000142959C00(sub_000000014376CC50("VFX: %zu (mb)", (unsigned long long)fVfx / 0x100000ull).c_str()), bLog ? 32 : 26)
                        sub_0000000142ED39F0(1, true);
                    if (sub_0000000142959C00(sub_000000014376CC50("Characters: %zu (mb)", (unsigned long long)fCharacters / 0x100000ull).c_str()), bLog ? 32 : 26)
                        sub_0000000142ED39F0(2, true);
                    if (sub_0000000142959C00(sub_000000014376CC50("Items: %zu (mb)", (unsigned long long)fItems / 0x100000ull).c_str()), bLog ? 32 : 26)
                        sub_0000000142ED39F0(3, true);
                    if (sub_0000000142959C00(sub_000000014376CC50("Misc: %zu (mb)", (unsigned long long)fMisc / 0x100000ull).c_str()), bLog ? 32 : 26)
                        sub_0000000142ED39F0(4, true);
                    sub_00000001429969A0(10.0f);
                }
                sub_00000001429969A0(10.0f);
                sub_00000001429975D0();
            }
            if (sub_0000000142959C00("Surfaces", 32))
            {
                sub_0000000142997410("Surfaces");
                sub_00000001429968F0(10.0f);
                bool bRed = false;
                unsigned long long nEstimated = sub_0000000142EED050();
                if (nEstimated / 0x100000ull < g_000000014AFC4880 / 0x100000ull)
                {
                    sub_0000000142995D60(0, ImVec4(1.0f, 0.0f, 0.0f, 1.0f));
                    bRed = true;
                }
                Text("Estimated: %zu (mb)", nEstimated / 0x100000ull);
                if (bRed)
                    sub_0000000142995E00(1);
                Text("Total: %zu (mb)", g_000000014AFC4880 / 0x100000ull);
                if (sub_0000000142959C00("Details", bLog ? 32 : 26))
                {
                    sub_00000001429968F0(10.0f);
                    Surfaces surfaces;
                    sub_0000000142EE23E0(g_000000014AFC4890.begin(), g_000000014AFC4890.end(), surfaces.begin());
                    SortBySize sort = {};
                    sub_0000000142EE34D0(surfaces.begin(), surfaces.end(), sort);
                    Text("\tSurface");
                    sub_0000000142EDA040(-1.0f, "%s", "Allocated");
                    sub_0000000142ED9EA0(0.0f, "Estimated for %ix%i", Renderer::GetInstance()->sub_0000000142EED5E0().x, Renderer::GetInstance()->sub_0000000142EED5E0().y);
                    for (Surface* pSurface : surfaces)
                    {
                        if (pSurface)
                        {
                            String sName = pSurface->sub_00000001430C1B30();
                            if (pSurface->aMips.size() > 1)
                                sName.AppendFormat(" [%d]", pSurface->aMips.size());
                            Text("\t%s", sName.c_str());
                            sub_0000000142ED9F70(-1.0f, "%.2f (mb)", (float)pSurface->nSize / 1048576.0f);
                            unsigned long long nSize = pSurface->sub_00000001430C1760();
                            sub_0000000142ED9F70(0.0f, "%.2f (mb)", (float)nSize / 1048576.0f);
                        }
                    }
                    sub_00000001429969A0(10.0f);
                }
                sub_00000001429975D0();
                sub_00000001429969A0(10.0f);
            }
            sub_00000001430343F0();
            sub_00000001413AF190()->sub_0000000142DA2520();
            sub_0000000142D78360(HeapFilter());
            sub_00000001429969A0(10.0f);
        }
        if (sub_0000000142959C00("CPU", 32))
        {
            sub_0000000142997410("CPU");
            sub_00000001429968F0(10.0f);
            if (sub_0000000142959C00("Memory Pools", bLog ? 32 : 26))
            {
                unsigned long long nEntity = sub_00000001416FE240()->sub_0000000141561790();
                unsigned long long nEntityMax = sub_00000001416FE240()->sub_00000001415616F0();
                unsigned long long nRender = sub_0000000142FE58B0()->sub_0000000141561790();
                unsigned long long nRenderMax = sub_0000000142FE58B0()->sub_00000001415616F0();
                unsigned long long nUI = 0;
                unsigned long long nUIMax = 0;
                unsigned long long nTTF = 0;
                unsigned long long nTTFMax = 0;
                unsigned long long nSound = 0;
                unsigned long long nSoundMax = 0;
                unsigned long long nTextures = 0;
                unsigned long long nTexturesMax = 0;
                unsigned long long nTextureCount = 0;
                unsigned long long nJobs = 0;
                unsigned long long nJobsMax = 0;
                unsigned long long nJson = 0;
                unsigned long long nJsonMax = 0;
                sub_000000014038F960()->sub_0000000142D788A0(nTextures, nTexturesMax, nTextureCount);
                sub_0000000141974FF0()->sub_0000000141975560(nJobs, nJobsMax);
                if (g_0000000149D2C3D8.has_value())
                    sub_0000000142ED3850(nUI, nUIMax, g_0000000149D2C3D8.value());
                if (g_0000000149D2C408.has_value())
                    sub_0000000142ED3850(nTTF, nTTFMax, g_0000000149D2C408.value());
                if (g_0000000149D2C438.has_value())
                    sub_0000000142ED3850(nSound, nSoundMax, g_0000000149D2C438.value());
                if (g_0000000149D2C468.has_value())
                    sub_0000000142ED3850(nJson, nJsonMax, g_0000000149D2C468.value());
                unsigned long long nTotal = nEntity + nUI + nTTF + nSound + nSound + nRender + nTextures + nJobs + nJson;
                unsigned long long nTotalMax = nEntityMax + nUIMax + nTTFMax + nSoundMax + nSoundMax + nRenderMax + nTexturesMax + nJobsMax + nJsonMax;
                sub_00000001429968F0(10.0f);
                Text("Jobs (mb): %lld / %lld", nJobs / 0x100000ull, nJobsMax / 0x100000ull);
                Text("Render (mb): %lld / %lld", nRender / 0x100000ull, nRenderMax / 0x100000ull);
                Text("Entity (mb): %lld / %lld", nEntity / 0x100000ull, nEntityMax / 0x100000ull);
                Text("Textures (mb): %lld / %lld", nTextures / 0x100000ull, nTexturesMax / 0x100000ull);
                Text("JSON (mb): %lld / %lld", nJson / 0x100000ull, nJsonMax / 0x100000ull);
                Text("UI (mb): %lld / %lld", nUI / 0x100000ull, nUIMax / 0x100000ull);
                Text("TTF (mb): %lld / %lld", nTTF / 0x100000ull, nTTFMax / 0x100000ull);
                Text("Sound (mb): %lld / %lld", nSound / 0x100000ull, nSoundMax / 0x100000ull);
                sub_000000014294E030();
                Text("Total (mb): %lld / %lld", nTotal / 0x100000ull, nTotalMax / 0x100000ull);
                sub_00000001429969A0(10.0f);
            }
            if (sub_0000000142959C00("System", 32))
            {
                SystemMemory memory;
                if (sub_0000000143705E90(&memory))
                    Text("Physical Memory      Total (mb): %lld", memory.nTotal / 0x100000ull);
                unsigned long long nProcess = sub_0000000143705FC0();
                if (nProcess)
                    Text("                    - Used (mb): %lld", nProcess / 0x100000ull);
            }
            sub_00000001429969A0(10.0f);
            sub_00000001429975D0();
        }
    }
    if (bLog)
    {
        ImGuiContext* pContext = sub_000000014298EB50();
        const char* szLog = pContext->LogBuffer.begin();
        sub_0000000142AB94B0(szLog);
        sub_00000001429981E0();
        sub_0000000142ED37A0();
    }
    sub_000000014294DFB0();
    if (sub_000000014294EC40("Write MemReport"))
    {
        sub_0000000142ED36E0();
        sub_0000000142ED2250(true);
    }
    sub_0000000142994530();
}
