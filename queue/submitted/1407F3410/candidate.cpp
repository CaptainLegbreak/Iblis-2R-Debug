// The code of 0x00000001407F3250 with other addresses and constants; the names are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct NumberA_1407F3410
{
    NumberA_1407F3410(const int& n);        // 0x00000001407F6390
    int n00;                                // 0x00
};
struct NumberB_1407F3410
{
    NumberB_1407F3410(const int& n);        // 0x00000001407F6240
    int n00;                                // 0x00
};
struct Tag_1407F3410
{
};
struct Text_1407F3410
{
    Text_1407F3410(const Text_1407F3410& tOther);
    long long _unk0x00[5];
};
Text_1407F3410 sub_00000001407F4280(NumberA_1407F3410 tNumber);   // 0x00000001407F4280
Text_1407F3410 sub_00000001407F4480(Tag_1407F3410 tTag);   // 0x00000001407F4480
Text_1407F3410 sub_00000001407F3E50(NumberB_1407F3410 tNumber);   // 0x00000001407F3E50
struct Entry_1407F3410
{
    Entry_1407F3410(Text_1407F3410 tText, int nValue);   // 0x00000001403D49E0
    ~Entry_1407F3410();                     // 0x00000001403D5180
    long long _unk0x00[6];
};
Entry_1407F3410 sub_00000001408D0170(int n);   // 0x00000001408D0170
struct Allocator_1407F3410
{
    Allocator_1407F3410();                  // 0x00000001407680E0
};
struct Table_1407F3410
{
    Table_1407F3410(std::initializer_list<Entry_1407F3410> tEntries, const Allocator_1407F3410& tAllocator = Allocator_1407F3410());   // 0x0000000140768EF0
    ~Table_1407F3410();                     // 0x000000014076A100
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
void sub_00000001408CD280(void*);   // 0x00000001408CD280

// 0x00000001407F3410
void sub_00000001407F3410()
{
    int nValue = 0x57;
    Table_1407F3410 tTable{
        sub_00000001408D0170(2),
        Entry_1407F3410(sub_00000001407F4280(NumberA_1407F3410(nValue)), 3000),
        Entry_1407F3410(sub_00000001407F4480(Tag_1407F3410{}), 3000),
        Entry_1407F3410(sub_00000001407F3E50(NumberB_1407F3410(nValue)), 3000) };
    sub_00000001408CD280(&tTable);
}
