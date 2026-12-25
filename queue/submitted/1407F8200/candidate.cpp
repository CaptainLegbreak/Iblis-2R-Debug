// The code of 0x00000001407F3250 with other addresses and constants; the names are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct NumberA_1407F8200
{
    NumberA_1407F8200(const int& n);        // 0x00000001407FB1B0
    int n00;                                // 0x00
};
struct NumberB_1407F8200
{
    NumberB_1407F8200(const int& n);        // 0x00000001407FB1E0
    int n00;                                // 0x00
};
struct Tag_1407F8200
{
};
struct Text_1407F8200
{
    Text_1407F8200(const Text_1407F8200& tOther);
    long long _unk0x00[5];
};
Text_1407F8200 sub_00000001407F9160(NumberA_1407F8200 tNumber);   // 0x00000001407F9160
Text_1407F8200 sub_00000001407F8F50(Tag_1407F8200 tTag);   // 0x00000001407F8F50
Text_1407F8200 sub_00000001407F9270(NumberB_1407F8200 tNumber);   // 0x00000001407F9270
struct Entry_1407F8200
{
    Entry_1407F8200(Text_1407F8200 tText, int nValue);   // 0x00000001403D49E0
    ~Entry_1407F8200();                     // 0x00000001403D5180
    long long _unk0x00[6];
};
Entry_1407F8200 sub_00000001408D0170(int n);   // 0x00000001408D0170
struct Allocator_1407F8200
{
    Allocator_1407F8200();                  // 0x00000001407680E0
};
struct Table_1407F8200
{
    Table_1407F8200(std::initializer_list<Entry_1407F8200> tEntries, const Allocator_1407F8200& tAllocator = Allocator_1407F8200());   // 0x0000000140768EF0
    ~Table_1407F8200();                     // 0x000000014076A100
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
void sub_00000001408CD280(void*);   // 0x00000001408CD280

// 0x00000001407F8200
void sub_00000001407F8200()
{
    int nValue = 0x64;
    Table_1407F8200 tTable{
        sub_00000001408D0170(3),
        Entry_1407F8200(sub_00000001407F9160(NumberA_1407F8200(nValue)), 3000),
        Entry_1407F8200(sub_00000001407F8F50(Tag_1407F8200{}), 3000),
        Entry_1407F8200(sub_00000001407F9270(NumberB_1407F8200(nValue)), 3000) };
    sub_00000001408CD280(&tTable);
}
