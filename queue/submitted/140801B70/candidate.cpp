// The code of 0x00000001407F3250 with other addresses and constants; the names are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct NumberA_140801B70
{
    NumberA_140801B70(const int& n);        // 0x0000000140804C70
    int n00;                                // 0x00
};
struct NumberB_140801B70
{
    NumberB_140801B70(const int& n);        // 0x0000000140804C40
    int n00;                                // 0x00
};
struct Tag_140801B70
{
};
struct Text_140801B70
{
    Text_140801B70(const Text_140801B70& tOther);
    long long _unk0x00[5];
};
Text_140801B70 sub_0000000140802A60(NumberA_140801B70 tNumber);   // 0x0000000140802A60
Text_140801B70 sub_0000000140802840(Tag_140801B70 tTag);   // 0x0000000140802840
Text_140801B70 sub_0000000140802950(NumberB_140801B70 tNumber);   // 0x0000000140802950
struct Entry_140801B70
{
    Entry_140801B70(Text_140801B70 tText, int nValue);   // 0x00000001403D49E0
    ~Entry_140801B70();                     // 0x00000001403D5180
    long long _unk0x00[6];
};
Entry_140801B70 sub_00000001408D0170(int n);   // 0x00000001408D0170
struct Allocator_140801B70
{
    Allocator_140801B70();                  // 0x00000001407680E0
};
struct Table_140801B70
{
    Table_140801B70(std::initializer_list<Entry_140801B70> tEntries, const Allocator_140801B70& tAllocator = Allocator_140801B70());   // 0x0000000140768EF0
    ~Table_140801B70();                     // 0x000000014076A100
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
void sub_00000001408CD280(void*);   // 0x00000001408CD280

// 0x0000000140801B70
void sub_0000000140801B70()
{
    int nValue = 0x89;
    Table_140801B70 tTable{
        sub_00000001408D0170(4),
        Entry_140801B70(sub_0000000140802A60(NumberA_140801B70(nValue)), 3000),
        Entry_140801B70(sub_0000000140802840(Tag_140801B70{}), 3000),
        Entry_140801B70(sub_0000000140802950(NumberB_140801B70(nValue)), 3000) };
    sub_00000001408CD280(&tTable);
}
