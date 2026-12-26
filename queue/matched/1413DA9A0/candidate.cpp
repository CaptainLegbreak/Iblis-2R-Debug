#include <initializer_list>
struct Object_1413DA9A0
{
    unsigned char n00;                  // 0x00
};
struct Element_1413DA9A0
{
    void* p00;                          // 0x00
};
struct Tag_1413DA9A0
{
    unsigned char n00;                  // 0x00
};
struct Range_1413DA9A0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct alignas(16) Argument_1413DA9A0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
void* sub_000000014124E250(void*);   // 0x000000014124E250
void* sub_000000014124DD20(void*);   // 0x000000014124DD20
void* sub_000000014124DE70(void*);   // 0x000000014124DE70
void* sub_000000014124E0D0(void*);   // 0x000000014124E0D0
void* sub_000000014124DFC0(void*);   // 0x000000014124DFC0
void* sub_0000000141264330(void*, unsigned char);   // 0x0000000141264330

// 0x00000001413DA9A0
void* sub_00000001413DA9A0(Object_1413DA9A0* pArg1)
{
    Tag_1413DA9A0 tTag = {};
    unsigned char nTag = tTag.n00;
    unsigned char nTagArg = nTag;
    Range_1413DA9A0 tRange;
    tRange = *(Range_1413DA9A0*)&(const std::initializer_list<Element_1413DA9A0>&)std::initializer_list<Element_1413DA9A0>{ *(Element_1413DA9A0*)sub_000000014124E250(&pArg1->n00), *(Element_1413DA9A0*)sub_000000014124DD20(&pArg1->n00), *(Element_1413DA9A0*)sub_000000014124DE70(&pArg1->n00), *(Element_1413DA9A0*)sub_000000014124E0D0(&pArg1->n00), *(Element_1413DA9A0*)sub_000000014124DFC0(&pArg1->n00) };
    Argument_1413DA9A0 tArgument;
    *(Range_1413DA9A0*)&tArgument = tRange;
    return sub_0000000141264330(&tArgument, nTagArg);
}
