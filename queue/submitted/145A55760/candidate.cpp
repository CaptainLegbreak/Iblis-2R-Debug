// iblis: std:c++17
// std::deque<T>::emplace_back of a type of 72 bytes, as the library has it: one element in a block.

struct Element_145A55760
{
    char _unk0x00[72];
};
struct Allocator_145A55760
{
    Element_145A55760* allocate(unsigned long long);   // 0x0000000145A58120
    // iblis: differs the library's own type
};
unsigned long long& sub_00000001452A35D0(void*);   // 0x00000001452A35D0
// iblis: differs the library's own type
unsigned long long& sub_00000001452A3690(void*);   // 0x00000001452A3690
// iblis: differs the library's own type
unsigned long long& sub_00000001452A3540(void*);   // 0x00000001452A3540
// iblis: differs the library's own type
void sub_0000000145A579D0(void*, unsigned long long);   // 0x0000000145A579D0
// iblis: differs the library's own type
unsigned long long sub_00000001452A3470(void*, unsigned long long);   // 0x00000001452A3470
// iblis: differs the library's own type
Element_145A55760**& sub_00000001452A34E0(void*);   // 0x00000001452A34E0
// iblis: differs the library's own type
Allocator_145A55760& sub_00000001452A3390(void*);   // 0x00000001452A3390
// iblis: differs the library's own type
void* sub_000000014529BA50(void*);   // 0x000000014529BA50
// iblis: differs the library's own type
void* sub_0000000145A56570(void*);   // 0x0000000145A56570
// iblis: differs the library's own type
void sub_0000000145A564B0(void*, void*, void*);   // 0x0000000145A564B0
// iblis: differs the library's own type

// 0x0000000145A55760
void sub_0000000145A55760(void* pThis, void* pArg)
{
    if ((sub_00000001452A35D0(pThis) + sub_00000001452A3690(pThis)) % 1 == 0 && sub_00000001452A3540(pThis) <= (sub_00000001452A3690(pThis) + 1) / 1)
    {
        sub_0000000145A579D0(pThis, 1);
    }
    sub_00000001452A35D0(pThis) &= sub_00000001452A3540(pThis) * 1 - 1;
    unsigned long long nNewOffset = sub_00000001452A35D0(pThis) + sub_00000001452A3690(pThis);
    unsigned long long nBlock = sub_00000001452A3470(pThis, nNewOffset);
    if (!sub_00000001452A34E0(pThis)[nBlock])
    {
        sub_00000001452A34E0(pThis)[nBlock] = sub_00000001452A3390(pThis).allocate(1);
    }
    sub_0000000145A564B0(&sub_00000001452A3390(pThis), sub_000000014529BA50(sub_00000001452A34E0(pThis)[nBlock] + nNewOffset % 1), sub_0000000145A56570(pArg));
    ++sub_00000001452A3690(pThis);
}
