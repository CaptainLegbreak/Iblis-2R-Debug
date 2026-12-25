// The code of 0x00000001407F3250 with other addresses and constants; the names are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct NumberA_14080B8E0
{
    NumberA_14080B8E0(const int& n);        // 0x000000014080E990
    int n00;                                // 0x00
};
struct NumberB_14080B8E0
{
    NumberB_14080B8E0(const int& n);        // 0x000000014080EA50
    int n00;                                // 0x00
};
struct Tag_14080B8E0
{
};
struct Text_14080B8E0
{
    Text_14080B8E0(const Text_14080B8E0& tOther);
    long long _unk0x00[5];
};
Text_14080B8E0 sub_000000014080C6F0(NumberA_14080B8E0 tNumber);   // 0x000000014080C6F0
Text_14080B8E0 sub_000000014080C5E0(Tag_14080B8E0 tTag);   // 0x000000014080C5E0
Text_14080B8E0 sub_000000014080CB10(NumberB_14080B8E0 tNumber);   // 0x000000014080CB10
struct Entry_14080B8E0
{
    Entry_14080B8E0(Text_14080B8E0 tText, int nValue);   // 0x00000001403D49E0
    ~Entry_14080B8E0();                     // 0x00000001403D5180
    long long _unk0x00[6];
};
Entry_14080B8E0 sub_00000001408D0170(int n);   // 0x00000001408D0170
struct Allocator_14080B8E0
{
    Allocator_14080B8E0();                  // 0x00000001407680E0
};
struct Table_14080B8E0
{
    Table_14080B8E0(std::initializer_list<Entry_14080B8E0> tEntries, const Allocator_14080B8E0& tAllocator = Allocator_14080B8E0());   // 0x0000000140768EF0
    ~Table_14080B8E0();                     // 0x000000014076A100
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
void sub_00000001408CD280(void*);   // 0x00000001408CD280

// 0x000000014080B8E0
void sub_000000014080B8E0()
{
    int nValue = 0x10C;
    Table_14080B8E0 tTable{
        sub_00000001408D0170(6),
        Entry_14080B8E0(sub_000000014080C6F0(NumberA_14080B8E0(nValue)), 3000),
        Entry_14080B8E0(sub_000000014080C5E0(Tag_14080B8E0{}), 3000),
        Entry_14080B8E0(sub_000000014080CB10(NumberB_14080B8E0(nValue)), 3000) };
    sub_00000001408CD280(&tTable);
}
