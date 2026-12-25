// The code of 0x00000001407F3250 with other addresses and constants; the names are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct NumberA_1407FCF70
{
    NumberA_1407FCF70(const int& n);        // 0x00000001407FFEF0
    int n00;                                // 0x00
};
struct NumberB_1407FCF70
{
    NumberB_1407FCF70(const int& n);        // 0x00000001407FFEC0
    int n00;                                // 0x00
};
struct Tag_1407FCF70
{
};
struct Text_1407FCF70
{
    Text_1407FCF70(const Text_1407FCF70& tOther);
    long long _unk0x00[5];
};
Text_1407FCF70 sub_00000001407FDDE0(NumberA_1407FCF70 tNumber);   // 0x00000001407FDDE0
Text_1407FCF70 sub_00000001407FDAC0(Tag_1407FCF70 tTag);   // 0x00000001407FDAC0
Text_1407FCF70 sub_00000001407FDBD0(NumberB_1407FCF70 tNumber);   // 0x00000001407FDBD0
struct Entry_1407FCF70
{
    Entry_1407FCF70(Text_1407FCF70 tText, int nValue);   // 0x00000001403D49E0
    ~Entry_1407FCF70();                     // 0x00000001403D5180
    long long _unk0x00[6];
};
Entry_1407FCF70 sub_00000001408D0170(int n);   // 0x00000001408D0170
struct Allocator_1407FCF70
{
    Allocator_1407FCF70();                  // 0x00000001407680E0
};
struct Table_1407FCF70
{
    Table_1407FCF70(std::initializer_list<Entry_1407FCF70> tEntries, const Allocator_1407FCF70& tAllocator = Allocator_1407FCF70());   // 0x0000000140768EF0
    ~Table_1407FCF70();                     // 0x000000014076A100
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
void sub_00000001408CD280(void*);   // 0x00000001408CD280

// 0x00000001407FCF70
void sub_00000001407FCF70()
{
    int nValue = 62;
    Table_1407FCF70 tTable{
        sub_00000001408D0170(1),
        Entry_1407FCF70(sub_00000001407FDDE0(NumberA_1407FCF70(nValue)), 3000),
        Entry_1407FCF70(sub_00000001407FDAC0(Tag_1407FCF70{}), 3000),
        Entry_1407FCF70(sub_00000001407FDBD0(NumberB_1407FCF70(nValue)), 3000) };
    sub_00000001408CD280(&tTable);
}
