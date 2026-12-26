// iblis: std:c++17
// std::deque<T>::emplace_back of a type of 8 bytes, as the library has it: two elements in a block.

struct Element_145A55A10
{
    char _unk0x00[8];
};
struct Allocator_145A55A10
{
    Element_145A55A10* allocate(unsigned long long);   // 0x0000000145A580F0
    // iblis: differs the library's own type
};
unsigned long long& sub_00000001452A3570(void*);   // 0x00000001452A3570
// iblis: differs the library's own type
unsigned long long& sub_00000001452A3630(void*);   // 0x00000001452A3630
// iblis: differs the library's own type
unsigned long long& sub_00000001452A3510(void*);   // 0x00000001452A3510
// iblis: differs the library's own type
void sub_0000000145A57490(void*, unsigned long long);   // 0x0000000145A57490
// iblis: differs the library's own type
unsigned long long sub_00000001452A3430(void*, unsigned long long);   // 0x00000001452A3430
// iblis: differs the library's own type
Element_145A55A10**& sub_00000001452A34B0(void*);   // 0x00000001452A34B0
// iblis: differs the library's own type
Allocator_145A55A10& sub_00000001452A3360(void*);   // 0x00000001452A3360
// iblis: differs the library's own type
void* sub_000000014529BA40(void*);   // 0x000000014529BA40
// iblis: differs the library's own type
void* sub_0000000145A56580(void*);   // 0x0000000145A56580
// iblis: differs the library's own type
void sub_0000000145A563F0(void*, void*, void*);   // 0x0000000145A563F0
// iblis: differs the library's own type

// 0x0000000145A55A10
void sub_0000000145A55A10(void* pThis, void* pArg)
{
    if ((sub_00000001452A3570(pThis) + sub_00000001452A3630(pThis)) % 2 == 0 && sub_00000001452A3510(pThis) <= (sub_00000001452A3630(pThis) + 2) / 2)
    {
        sub_0000000145A57490(pThis, 1);
    }
    sub_00000001452A3570(pThis) &= sub_00000001452A3510(pThis) * 2 - 1;
    unsigned long long nNewOffset = sub_00000001452A3570(pThis) + sub_00000001452A3630(pThis);
    unsigned long long nBlock = sub_00000001452A3430(pThis, nNewOffset);
    if (!sub_00000001452A34B0(pThis)[nBlock])
    {
        sub_00000001452A34B0(pThis)[nBlock] = sub_00000001452A3360(pThis).allocate(2);
    }
    sub_0000000145A563F0(&sub_00000001452A3360(pThis), sub_000000014529BA40(sub_00000001452A34B0(pThis)[nBlock] + nNewOffset % 2), sub_0000000145A56580(pArg));
    ++sub_00000001452A3630(pThis);
}
