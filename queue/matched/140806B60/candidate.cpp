// The code of 0x00000001407F3250 with other addresses and constants; the names are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct NumberA_140806B60
{
    NumberA_140806B60(const int& n);        // 0x0000000140809D00
    int n00;                                // 0x00
};
struct NumberB_140806B60
{
    NumberB_140806B60(const int& n);        // 0x0000000140809BB0
    int n00;                                // 0x00
};
struct Tag_140806B60
{
};
struct Text_140806B60
{
    Text_140806B60(const Text_140806B60& tOther);
    long long _unk0x00[5];
};
Text_140806B60 sub_0000000140807D90(NumberA_140806B60 tNumber);   // 0x0000000140807D90
Text_140806B60 sub_0000000140807970(Tag_140806B60 tTag);   // 0x0000000140807970
Text_140806B60 sub_0000000140807870(NumberB_140806B60 tNumber);   // 0x0000000140807870
struct Entry_140806B60
{
    Entry_140806B60(Text_140806B60 tText, int nValue);   // 0x00000001403D49E0
    ~Entry_140806B60();                     // 0x00000001403D5180
    long long _unk0x00[6];
};
Entry_140806B60 sub_00000001408D0170(int n);   // 0x00000001408D0170
struct Allocator_140806B60
{
    Allocator_140806B60();                  // 0x00000001407680E0
};
struct Table_140806B60
{
    Table_140806B60(std::initializer_list<Entry_140806B60> tEntries, const Allocator_140806B60& tAllocator = Allocator_140806B60());   // 0x0000000140768EF0
    ~Table_140806B60();                     // 0x000000014076A100
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
void sub_00000001408CD280(void*);   // 0x00000001408CD280

// 0x0000000140806B60
void sub_0000000140806B60()
{
    int nValue = 0xDF;
    Table_140806B60 tTable{
        sub_00000001408D0170(5),
        Entry_140806B60(sub_0000000140807D90(NumberA_140806B60(nValue)), 3000),
        Entry_140806B60(sub_0000000140807970(Tag_140806B60{}), 3000),
        Entry_140806B60(sub_0000000140807870(NumberB_140806B60(nValue)), 3000) };
    sub_00000001408CD280(&tTable);
}
