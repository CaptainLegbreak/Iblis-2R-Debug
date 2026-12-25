// The code of 0x00000001407F3250 with other addresses and constants; the names are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct NumberA_1407F8040
{
    NumberA_1407F8040(const int& n);        // 0x00000001407FAFD0
    int n00;                                // 0x00
};
struct NumberB_1407F8040
{
    NumberB_1407F8040(const int& n);        // 0x00000001407FB090
    int n00;                                // 0x00
};
struct Tag_1407F8040
{
};
struct Text_1407F8040
{
    Text_1407F8040(const Text_1407F8040& tOther);
    long long _unk0x00[5];
};
Text_1407F8040 sub_00000001407F8B40(NumberA_1407F8040 tNumber);   // 0x00000001407F8B40
Text_1407F8040 sub_00000001407F8E50(Tag_1407F8040 tTag);   // 0x00000001407F8E50
Text_1407F8040 sub_00000001407F8D50(NumberB_1407F8040 tNumber);   // 0x00000001407F8D50
struct Entry_1407F8040
{
    Entry_1407F8040(Text_1407F8040 tText, int nValue);   // 0x00000001403D49E0
    ~Entry_1407F8040();                     // 0x00000001403D5180
    long long _unk0x00[6];
};
Entry_1407F8040 sub_00000001408D0170(int n);   // 0x00000001408D0170
struct Allocator_1407F8040
{
    Allocator_1407F8040();                  // 0x00000001407680E0
};
struct Table_1407F8040
{
    Table_1407F8040(std::initializer_list<Entry_1407F8040> tEntries, const Allocator_1407F8040& tAllocator = Allocator_1407F8040());   // 0x0000000140768EF0
    ~Table_1407F8040();                     // 0x000000014076A100
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
void sub_00000001408CD280(void*);   // 0x00000001408CD280

// 0x00000001407F8040
void sub_00000001407F8040()
{
    int nValue = 0x74;
    Table_1407F8040 tTable{
        sub_00000001408D0170(3),
        Entry_1407F8040(sub_00000001407F8B40(NumberA_1407F8040(nValue)), 3000),
        Entry_1407F8040(sub_00000001407F8E50(Tag_1407F8040{}), 3000),
        Entry_1407F8040(sub_00000001407F8D50(NumberB_1407F8040(nValue)), 3000) };
    sub_00000001408CD280(&tTable);
}
