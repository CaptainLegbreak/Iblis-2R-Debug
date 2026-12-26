// iblis: std:c++17
// Written from the Debug code; names without a source are placeholders.
#include <initializer_list>

struct Object_142ED5980;
struct Object_142EEE010;

typedef void (*Draw_142ED39F0)(void*);
struct DrawName_142ED39F0
{
    Draw_142ED39F0 ToPointer() const;   // 0x0000000142EE65E0
};
struct SortName_142ED39F0
{
    Draw_142ED39F0 ToPointer() const;   // 0x0000000142EE65C0
};
struct DrawSize_142ED39F0
{
    Draw_142ED39F0 ToPointer() const;   // 0x0000000142EE6720
};
struct SortSize_142ED39F0
{
    Draw_142ED39F0 ToPointer() const;   // 0x0000000142EE67D0
};
struct DrawResolution_142ED39F0
{
    Draw_142ED39F0 ToPointer() const;   // 0x0000000142EE67B0
};
struct SortResolution_142ED39F0
{
    Draw_142ED39F0 ToPointer() const;   // 0x0000000142EE6600
};
struct DrawFormat_142ED39F0
{
    Draw_142ED39F0 ToPointer() const;   // 0x0000000142EE6780
};
struct SortFormat_142ED39F0
{
    Draw_142ED39F0 ToPointer() const;   // 0x0000000142EE65F0
};

struct Column_142ED39F0
{
    const char* szName;                 // 0x00
    const char* szTooltip;              // 0x08
    Draw_142ED39F0 pfnDraw;             // 0x10
    Draw_142ED39F0 pfnSort;             // 0x18
};
struct Allocator_142ED39F0
{
    Allocator_142ED39F0();   // 0x0000000142EE45E0
};
struct Columns_142ED39F0
{
    Columns_142ED39F0(std::initializer_list<Column_142ED39F0>, const Allocator_142ED39F0& = Allocator_142ED39F0());   // 0x0000000142EE4FB0
    ~Columns_142ED39F0();   // 0x0000000142EE5AF0
    void* _unk0x00[3];
};
struct Table_142ED39F0
{
    Table_142ED39F0(const char*, int);   // 0x0000000142EE5570
    // iblis: differs a constructor
    ~Table_142ED39F0();   // 0x0000000142EE5B50
    // iblis: differs a destructor
    void SetSize(float, float);   // 0x0000000142EECBA0
    // iblis: differs a member function
    void Draw(const Columns_142ED39F0&, void*, void*);   // 0x0000000142EEC440
    // iblis: differs a member function
    char _unk0x00[0x2260];
};

extern char g_000000014B022C38[];   // 0x000000014B022C38
bool sub_0000000142959C00_CollapsingHeader(const char*, int);   // 0x0000000142959C00
void sub_0000000142ED5980(Object_142EEE010*, int);   // 0x0000000142ED5980

// 0x0000000142ED39F0
void sub_0000000142ED39F0(int nArg1, bool bOpen)
{
    if (bOpen || sub_0000000142959C00_CollapsingHeader("Texture Memory", 0))
    {
        Table_142ED39F0 tTable("Texture Memory Profiling", 0);
        static const Columns_142ED39F0 s_tColumns = {
            { "Name##Texture", "The name of the loaded texture", DrawName_142ED39F0{}.ToPointer(), SortName_142ED39F0{}.ToPointer() },
            { "Size (mb)##Texture", "Size of texture", DrawSize_142ED39F0{}.ToPointer(), SortSize_142ED39F0{}.ToPointer() },
            { "Resolution##Texture", "The effective resolution of the texture in memory after accounting for platform and quality adjustments", DrawResolution_142ED39F0{}.ToPointer(), SortResolution_142ED39F0{}.ToPointer() },
            { "Format##Texture", "The format of the texture", DrawFormat_142ED39F0{}.ToPointer(), SortFormat_142ED39F0{}.ToPointer() },
        };
        sub_0000000142ED5980((Object_142EEE010*)&tTable, nArg1);
        tTable.SetSize(2048.0f, 1900.0f);
        tTable.Draw(s_tColumns, g_000000014B022C38, nullptr);
    }
}
