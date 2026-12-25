// The code of 0x00000001407F3250 with other addresses and constants; the names are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct NumberA_1407FCDB0
{
    NumberA_1407FCDB0(const int& n);        // 0x00000001407FFE60
    int n00;                                // 0x00
};
struct NumberB_1407FCDB0
{
    NumberB_1407FCDB0(const int& n);        // 0x00000001407FFDD0
    int n00;                                // 0x00
};
struct Tag_1407FCDB0
{
};
struct Text_1407FCDB0
{
    Text_1407FCDB0(const Text_1407FCDB0& tOther);
    long long _unk0x00[5];
};
Text_1407FCDB0 sub_00000001407FD9C0(NumberA_1407FCDB0 tNumber);   // 0x00000001407FD9C0
Text_1407FCDB0 sub_00000001407FDEE0(Tag_1407FCDB0 tTag);   // 0x00000001407FDEE0
Text_1407FCDB0 sub_00000001407FD8B0(NumberB_1407FCDB0 tNumber);   // 0x00000001407FD8B0
struct Entry_1407FCDB0
{
    Entry_1407FCDB0(Text_1407FCDB0 tText, int nValue);   // 0x00000001403D49E0
    ~Entry_1407FCDB0();                     // 0x00000001403D5180
    long long _unk0x00[6];
};
Entry_1407FCDB0 sub_00000001408D0170(int n);   // 0x00000001408D0170
struct Allocator_1407FCDB0
{
    Allocator_1407FCDB0();                  // 0x00000001407680E0
};
struct Table_1407FCDB0
{
    Table_1407FCDB0(std::initializer_list<Entry_1407FCDB0> tEntries, const Allocator_1407FCDB0& tAllocator = Allocator_1407FCDB0());   // 0x0000000140768EF0
    ~Table_1407FCDB0();                     // 0x000000014076A100
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
void sub_00000001408CD280(void*);   // 0x00000001408CD280

// 0x00000001407FCDB0
void sub_00000001407FCDB0()
{
    int nValue = 45;
    Table_1407FCDB0 tTable{
        sub_00000001408D0170(1),
        Entry_1407FCDB0(sub_00000001407FD9C0(NumberA_1407FCDB0(nValue)), 3000),
        Entry_1407FCDB0(sub_00000001407FDEE0(Tag_1407FCDB0{}), 3000),
        Entry_1407FCDB0(sub_00000001407FD8B0(NumberB_1407FCDB0(nValue)), 3000) };
    sub_00000001408CD280(&tTable);
}
