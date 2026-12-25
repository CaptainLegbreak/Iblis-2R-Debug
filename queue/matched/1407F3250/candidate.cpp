// iblis: std:c++17
// Registers a table of four entries; the names without a source are placeholders.
#include <initializer_list>

struct NumberA_1407F3250
{
    NumberA_1407F3250(const int& n);        // 0x00000001407F6300
    int n00;                                // 0x00
};
struct NumberB_1407F3250
{
    NumberB_1407F3250(const int& n);        // 0x00000001407F62D0
    int n00;                                // 0x00
};
struct Tag_1407F3250
{
};
struct Text_1407F3250
{
    Text_1407F3250(const Text_1407F3250& tOther);
    long long _unk0x00[5];
};
Text_1407F3250 sub_00000001407F4070(NumberA_1407F3250 tNumber);   // 0x00000001407F4070
Text_1407F3250 sub_00000001407F4380(Tag_1407F3250 tTag);   // 0x00000001407F4380
Text_1407F3250 sub_00000001407F3F60(NumberB_1407F3250 tNumber);   // 0x00000001407F3F60
struct Entry_1407F3250
{
    Entry_1407F3250(Text_1407F3250 tText, int nValue);   // 0x00000001403D49E0
    ~Entry_1407F3250();                     // 0x00000001403D5180
    long long _unk0x00[6];
};
Entry_1407F3250 sub_00000001408D0170(int n);   // 0x00000001408D0170
struct Allocator_1407F3250
{
    Allocator_1407F3250();                  // 0x00000001407680E0
};
struct Table_1407F3250
{
    Table_1407F3250(std::initializer_list<Entry_1407F3250> tEntries, const Allocator_1407F3250& tAllocator = Allocator_1407F3250());   // 0x0000000140768EF0
    ~Table_1407F3250();                     // 0x000000014076A100
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
void sub_00000001408CD280(void*);   // 0x00000001408CD280

// 0x00000001407F3250
void sub_00000001407F3250()
{
    int nValue = 70;
    Table_1407F3250 tTable{
        sub_00000001408D0170(2),
        Entry_1407F3250(sub_00000001407F4070(NumberA_1407F3250(nValue)), 3000),
        Entry_1407F3250(sub_00000001407F4380(Tag_1407F3250{}), 3000),
        Entry_1407F3250(sub_00000001407F3F60(NumberB_1407F3250(nValue)), 3000) };
    sub_00000001408CD280(&tTable);
}
