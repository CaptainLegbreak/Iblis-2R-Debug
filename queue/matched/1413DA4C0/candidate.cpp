#include <initializer_list>
struct Object_1413DA4C0
{
    unsigned char n00;                  // 0x00
};
struct Element_1413DA4C0
{
    void* p00;                          // 0x00
};
struct Tag_1413DA4C0
{
    unsigned char n00;                  // 0x00
};
struct Range_1413DA4C0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct alignas(16) Argument_1413DA4C0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
void* sub_000000014124DE90(void*);   // 0x000000014124DE90
void* sub_000000014124DE10(void*);   // 0x000000014124DE10
void* sub_000000014124E330(void*);   // 0x000000014124E330
void* sub_000000014124DF20(void*);   // 0x000000014124DF20
void* sub_000000014124DD00(void*);   // 0x000000014124DD00
void* sub_000000014124E0C0(void*);   // 0x000000014124E0C0
void* sub_0000000141265020(void*, unsigned char);   // 0x0000000141265020

// 0x00000001413DA4C0
void* sub_00000001413DA4C0(Object_1413DA4C0* pArg1)
{
    Tag_1413DA4C0 tTag = {};
    unsigned char nTag = tTag.n00;
    unsigned char nTagArg = nTag;
    Range_1413DA4C0 tRange;
    tRange = *(Range_1413DA4C0*)&(const std::initializer_list<Element_1413DA4C0>&)std::initializer_list<Element_1413DA4C0>{ *(Element_1413DA4C0*)sub_000000014124DE90(&pArg1->n00), *(Element_1413DA4C0*)sub_000000014124DE10(&pArg1->n00), *(Element_1413DA4C0*)sub_000000014124E330(&pArg1->n00), *(Element_1413DA4C0*)sub_000000014124DF20(&pArg1->n00), *(Element_1413DA4C0*)sub_000000014124DD00(&pArg1->n00), *(Element_1413DA4C0*)sub_000000014124E0C0(&pArg1->n00) };
    Argument_1413DA4C0 tArgument;
    *(Range_1413DA4C0*)&tArgument = tRange;
    return sub_0000000141265020(&tArgument, nTagArg);
}
