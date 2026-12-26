// iblis: std:c++17
#include <initializer_list>

struct ImVec2
{
    float x;                            // 0x00
    float y;                            // 0x04
    ImVec2(float, float);   // 0x00000001403D4670
};
struct GetText_14156E700 {};
struct Compare_14156E500 {};
struct GetSize_14156E600 {};
struct CompareSize_14156E800 {};
struct Function_14156E700
{
    Function_14156E700(GetText_14156E700);   // 0x000000014156E700
    Function_14156E700(GetSize_14156E600);   // 0x000000014156E600
    ~Function_14156E700();   // 0x0000000141575940
    long long a00[5];                   // 0x00
};
struct Function_14156E500
{
    Function_14156E500(Compare_14156E500);   // 0x000000014156E500
    Function_14156E500(CompareSize_14156E800);   // 0x000000014156E800
    ~Function_14156E500();   // 0x0000000141575970
    long long a00[5];                   // 0x00
};
struct Column_141575D20
{
    const char* szName;                 // 0x00
    const char* szTooltip;              // 0x08
    Function_14156E700 tGet;            // 0x10
    Function_14156E500 tCompare;        // 0x38
};
struct Allocator_141573DF0
{
    Allocator_141573DF0();   // 0x0000000141573DF0
};
struct Columns_141574C70
{
    Columns_141574C70(std::initializer_list<Column_141575D20>, const Allocator_141573DF0& = Allocator_141573DF0());   // 0x0000000141574C70
    ~Columns_141574C70();   // 0x0000000141575C30
    void* a00[3];                       // 0x00
};
struct Filter_140571D30
{
    Filter_140571D30();   // 0x0000000140571D30
    ~Filter_140571D30();   // 0x00000001405723A0
    char a00[0x158];                    // 0x00
};
struct Visitor_141572190 {};
struct Tree_141576B40;

extern bool g_000000014AADFBB3;   // 0x000000014AADFBB3
extern char g_000000014AADFBC0[];   // 0x000000014AADFBC0
extern char g_000000014AADFC18[];   // 0x000000014AADFC18
namespace ImGui
{
    bool Begin(const char* name, bool* p_open, int flags);   // 0x0000000142991060
}
void sub_0000000142995050(const ImVec2&, int);   // 0x0000000142995050
// iblis: differs the classes the calls show
void sub_0000000141572190(void*, const Visitor_141572190&);   // 0x0000000141572190
bool sub_000000014294EC40(const char*, const ImVec2&);   // 0x000000014294EC40
// iblis: differs the classes the calls show
void sub_000000014156C110(void*, void*);   // 0x000000014156C110
// iblis: differs the classes the calls show
void* sub_000000014157E350(void*);   // 0x000000014157E350
void sub_000000014157A3D0(void*);   // 0x000000014157A3D0
// iblis: differs the classes the calls show
void* sub_0000000141576B40(void*);   // 0x0000000141576B40
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_000000014294DFB0();   // 0x000000014294DFB0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
// iblis: differs the classes the calls show
unsigned long long sub_00000001415616F0(void*);   // 0x00000001415616F0
// iblis: differs the classes the calls show
unsigned long long sub_0000000141561790(void*);   // 0x0000000141561790
// iblis: differs the classes the calls show
void* sub_0000000141562DC0();   // 0x0000000141562DC0
// iblis: differs the classes the calls show
unsigned long long sub_00000001419EA940();   // 0x00000001419EA940
// iblis: differs the classes the calls show
int sub_0000000140BC0310(void*, void*, ...);   // 0x0000000140BC0310
void sub_000000014294FF30(float, const ImVec2&, void*);   // 0x000000014294FF30
// iblis: differs the classes the calls show
bool sub_00000001439BA440(void*, unsigned char);   // 0x00000001439BA440
// iblis: differs the classes the calls show
struct Table_141579F60
{
    void sub_0000000141579F60(Columns_141574C70&, Filter_140571D30&);   // 0x0000000141579F60
};
void sub_0000000142994530();   // 0x0000000142994530

// 0x0000000141569D80
void sub_0000000141569D80()
{
    if (!g_000000014AADFBB3)
    {
        return;
    }
    sub_0000000142995050(ImVec2(500.0f, 400.0f), 4);
    if (ImGui::Begin("Sound Cache Log", &g_000000014AADFBB3, 0))
    {
        static Columns_141574C70 s_tColumns({   // 0x000000014AADFEB8
            { "Path", "Path of the sound found in the cache", GetText_14156E700{}, Compare_14156E500{} },
            { "Size", "The size of this sound or the sounds contained in this branch", GetSize_14156E600{}, CompareSize_14156E800{} } });
        sub_0000000141572190(g_000000014AADFBC0, Visitor_141572190{});
        if (sub_000000014294EC40("Dump to CSV", ImVec2(0.0f, 0.0f)))
        {
            sub_000000014156C110(sub_000000014157E350(g_000000014AADFC18), (void*)"Dump");
        }
        sub_0000000142996790(0.0f, -1.0f);
        if (sub_000000014294EC40("Clear Log", ImVec2(0.0f, 0.0f)))
        {
            sub_000000014156C110(sub_000000014157E350(g_000000014AADFC18), (void*)"ClearLog");
            sub_000000014157A3D0(sub_0000000141576B40(g_000000014AADFC18));
        }
        sub_000000014294DFB0();
        sub_000000014294E2D0((void*)"Memory Usage");
        sub_0000000142996790(0.0f, -1.0f);
        unsigned long long nLimit = sub_00000001415616F0(sub_0000000141562DC0());
        static unsigned long long s_nUsed = sub_0000000141561790(sub_0000000141562DC0());
        static unsigned long long s_nUpdated = sub_00000001419EA940();
        if (sub_00000001419EA940() - s_nUpdated > 1000)
        {
            s_nUsed = sub_0000000141561790(sub_0000000141562DC0());
            s_nUpdated = sub_00000001419EA940();
        }
        char szUsage[128];
        sub_0000000140BC0310(szUsage, (void*)"%zu MB used of %zu MB", s_nUsed / (1024 * 1024), nLimit / (1024 * 1024));
        sub_000000014294FF30((float)s_nUsed / (float)nLimit, { 0.0f, 0.0f }, szUsage);
        sub_000000014294DFB0();
        static Filter_140571D30 s_tFilter;   // 0x000000014AADFF00
        sub_00000001439BA440(&s_tFilter, 1);
        ((Table_141579F60*)sub_0000000141576B40(g_000000014AADFC18))->sub_0000000141579F60(s_tColumns, s_tFilter);
    }
    sub_0000000142994530();
}
