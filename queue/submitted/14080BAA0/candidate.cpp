// The code of 0x00000001407F3250 with other addresses and constants; the names are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct NumberA_14080BAA0
{
    NumberA_14080BAA0(const int& n);        // 0x000000014080E8A0
    int n00;                                // 0x00
};
struct NumberB_14080BAA0
{
    NumberB_14080BAA0(const int& n);        // 0x000000014080E9F0
    int n00;                                // 0x00
};
struct Tag_14080BAA0
{
};
struct Text_14080BAA0
{
    Text_14080BAA0(const Text_14080BAA0& tOther);
    long long _unk0x00[5];
};
Text_14080BAA0 sub_000000014080C3E0(NumberA_14080BAA0 tNumber);   // 0x000000014080C3E0
Text_14080BAA0 sub_000000014080C4E0(Tag_14080BAA0 tTag);   // 0x000000014080C4E0
Text_14080BAA0 sub_000000014080C800(NumberB_14080BAA0 tNumber);   // 0x000000014080C800
struct Entry_14080BAA0
{
    Entry_14080BAA0(Text_14080BAA0 tText, int nValue);   // 0x00000001403D49E0
    ~Entry_14080BAA0();                     // 0x00000001403D5180
    long long _unk0x00[6];
};
Entry_14080BAA0 sub_00000001408D0170(int n);   // 0x00000001408D0170
struct Allocator_14080BAA0
{
    Allocator_14080BAA0();                  // 0x00000001407680E0
};
struct Table_14080BAA0
{
    Table_14080BAA0(std::initializer_list<Entry_14080BAA0> tEntries, const Allocator_14080BAA0& tAllocator = Allocator_14080BAA0());   // 0x0000000140768EF0
    ~Table_14080BAA0();                     // 0x000000014076A100
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
void sub_00000001408CD280(void*);   // 0x00000001408CD280

// 0x000000014080BAA0
void sub_000000014080BAA0()
{
    int nValue = 0x106;
    Table_14080BAA0 tTable{
        sub_00000001408D0170(6),
        Entry_14080BAA0(sub_000000014080C3E0(NumberA_14080BAA0(nValue)), 3000),
        Entry_14080BAA0(sub_000000014080C4E0(Tag_14080BAA0{}), 3000),
        Entry_14080BAA0(sub_000000014080C800(NumberB_14080BAA0(nValue)), 3000) };
    sub_00000001408CD280(&tTable);
}
