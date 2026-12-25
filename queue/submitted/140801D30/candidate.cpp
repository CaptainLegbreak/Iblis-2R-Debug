// The code of 0x00000001407F3250 with other addresses and constants; the names are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct NumberA_140801D30
{
    NumberA_140801D30(const int& n);        // 0x0000000140804D30
    int n00;                                // 0x00
};
struct NumberB_140801D30
{
    NumberB_140801D30(const int& n);        // 0x0000000140804DF0
    int n00;                                // 0x00
};
struct Tag_140801D30
{
};
struct Text_140801D30
{
    Text_140801D30(const Text_140801D30& tOther);
    long long _unk0x00[5];
};
Text_140801D30 sub_0000000140802C70(NumberA_140801D30 tNumber);   // 0x0000000140802C70
Text_140801D30 sub_0000000140802D70(Tag_140801D30 tTag);   // 0x0000000140802D70
Text_140801D30 sub_0000000140802E80(NumberB_140801D30 tNumber);   // 0x0000000140802E80
struct Entry_140801D30
{
    Entry_140801D30(Text_140801D30 tText, int nValue);   // 0x00000001403D49E0
    ~Entry_140801D30();                     // 0x00000001403D5180
    long long _unk0x00[6];
};
Entry_140801D30 sub_00000001408D0170(int n);   // 0x00000001408D0170
struct Allocator_140801D30
{
    Allocator_140801D30();                  // 0x00000001407680E0
};
struct Table_140801D30
{
    Table_140801D30(std::initializer_list<Entry_140801D30> tEntries, const Allocator_140801D30& tAllocator = Allocator_140801D30());   // 0x0000000140768EF0
    ~Table_140801D30();                     // 0x000000014076A100
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
void sub_00000001408CD280(void*);   // 0x00000001408CD280

// 0x0000000140801D30
void sub_0000000140801D30()
{
    int nValue = 0x8F;
    Table_140801D30 tTable{
        sub_00000001408D0170(4),
        Entry_140801D30(sub_0000000140802C70(NumberA_140801D30(nValue)), 3000),
        Entry_140801D30(sub_0000000140802D70(Tag_140801D30{}), 3000),
        Entry_140801D30(sub_0000000140802E80(NumberB_140801D30(nValue)), 3000) };
    sub_00000001408CD280(&tTable);
}
