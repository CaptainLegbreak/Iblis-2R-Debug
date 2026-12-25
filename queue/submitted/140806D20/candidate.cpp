// The code of 0x00000001407F3250 with other addresses and constants; the names are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct NumberA_140806D20
{
    NumberA_140806D20(const int& n);        // 0x0000000140809CA0
    int n00;                                // 0x00
};
struct NumberB_140806D20
{
    NumberB_140806D20(const int& n);        // 0x0000000140809B80
    int n00;                                // 0x00
};
struct Tag_140806D20
{
};
struct Text_140806D20
{
    Text_140806D20(const Text_140806D20& tOther);
    long long _unk0x00[5];
};
Text_140806D20 sub_0000000140807A80(NumberA_140806D20 tNumber);   // 0x0000000140807A80
Text_140806D20 sub_0000000140807650(Tag_140806D20 tTag);   // 0x0000000140807650
Text_140806D20 sub_0000000140807760(NumberB_140806D20 tNumber);   // 0x0000000140807760
struct Entry_140806D20
{
    Entry_140806D20(Text_140806D20 tText, int nValue);   // 0x00000001403D49E0
    ~Entry_140806D20();                     // 0x00000001403D5180
    long long _unk0x00[6];
};
Entry_140806D20 sub_00000001408D0170(int n);   // 0x00000001408D0170
struct Allocator_140806D20
{
    Allocator_140806D20();                  // 0x00000001407680E0
};
struct Table_140806D20
{
    Table_140806D20(std::initializer_list<Entry_140806D20> tEntries, const Allocator_140806D20& tAllocator = Allocator_140806D20());   // 0x0000000140768EF0
    ~Table_140806D20();                     // 0x000000014076A100
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
void sub_00000001408CD280(void*);   // 0x00000001408CD280

// 0x0000000140806D20
void sub_0000000140806D20()
{
    int nValue = 0xDD;
    Table_140806D20 tTable{
        sub_00000001408D0170(5),
        Entry_140806D20(sub_0000000140807A80(NumberA_140806D20(nValue)), 3000),
        Entry_140806D20(sub_0000000140807650(Tag_140806D20{}), 3000),
        Entry_140806D20(sub_0000000140807760(NumberB_140806D20(nValue)), 3000) };
    sub_00000001408CD280(&tTable);
}
