// The code of 0x0000000141790AB0 with other addresses and constants; the names are placeholders.
// iblis: std:c++17

struct Object_141790A30;
struct Object_141790A30_1;
struct Object_141790A30
{
    void* _unk0x00[3];
};
struct Object_141790A30_1
{
    void* p00;                          // 0x00
};

void* sub_0000000140678270(void*);   // 0x0000000140678270
void sub_0000000140679D10(void*);   // 0x0000000140679D10
// iblis: differs structs passed by value are written the way the compiler passes them
void sub_000000014177F2C0(void*, void*);   // 0x000000014177F2C0

// 0x0000000141790A30
void* sub_0000000141790A30(void* pArg1, Object_141790A30_1* pArg2)
{
    Object_141790A30 tLocal1;
    sub_0000000140678270(&tLocal1);
    ((void (*)(int, void*, void*))pArg2->p00)(6, pArg2, &tLocal1);
    sub_000000014177F2C0(pArg1, &tLocal1);
    sub_0000000140679D10(&tLocal1);
    return pArg1;
}
