#include <initializer_list>
struct Object_142CE6110
{
    unsigned char n00;                  // 0x00
};
struct Element_142CE6110
{
    void* p00;                          // 0x00
};
struct Tag_142CE6110
{
    unsigned char n00;                  // 0x00
};
struct Range_142CE6110
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct alignas(16) Argument_142CE6110
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
void* sub_0000000142CA5760(void*);   // 0x0000000142CA5760
void* sub_0000000142CA5700(void*);   // 0x0000000142CA5700
void* sub_0000000142CA3E10(void*);   // 0x0000000142CA3E10
void* sub_0000000142CA3DF0(void*);   // 0x0000000142CA3DF0
void* sub_0000000142CA3820(void*);   // 0x0000000142CA3820
void* sub_0000000142CA33A0(void*);   // 0x0000000142CA33A0
void* sub_0000000142CA4E40(void*);   // 0x0000000142CA4E40
void* sub_0000000142CA3B00(void*);   // 0x0000000142CA3B00
void* sub_0000000142CA4A20(void*);   // 0x0000000142CA4A20
void* sub_0000000142CA4E60(void*);   // 0x0000000142CA4E60
void* sub_0000000142CA3840(void*);   // 0x0000000142CA3840
void* sub_0000000142CA5340(void*);   // 0x0000000142CA5340
void* sub_0000000142CA4A00(void*);   // 0x0000000142CA4A00
void* sub_0000000142CA5320(void*);   // 0x0000000142CA5320
void* sub_0000000142CA5720(void*);   // 0x0000000142CA5720
void* sub_0000000142CA5740(void*);   // 0x0000000142CA5740
void* sub_0000000142CA4A40(void*);   // 0x0000000142CA4A40
void* sub_0000000142CA3860(void*);   // 0x0000000142CA3860
void* sub_0000000142C58D90(void*, unsigned char);   // 0x0000000142C58D90

// 0x0000000142CE6110
void* sub_0000000142CE6110(Object_142CE6110* pArg1)
{
    Tag_142CE6110 tTag = {};
    unsigned char nTag = tTag.n00;
    unsigned char nTagArg = nTag;
    Range_142CE6110 tRange;
    tRange = *(Range_142CE6110*)&(const std::initializer_list<Element_142CE6110>&)std::initializer_list<Element_142CE6110>{ *(Element_142CE6110*)sub_0000000142CA5760(&pArg1->n00), *(Element_142CE6110*)sub_0000000142CA5700(&pArg1->n00), *(Element_142CE6110*)sub_0000000142CA3E10(&pArg1->n00), *(Element_142CE6110*)sub_0000000142CA3DF0(&pArg1->n00), *(Element_142CE6110*)sub_0000000142CA3820(&pArg1->n00), *(Element_142CE6110*)sub_0000000142CA33A0(&pArg1->n00), *(Element_142CE6110*)sub_0000000142CA4E40(&pArg1->n00), *(Element_142CE6110*)sub_0000000142CA3B00(&pArg1->n00), *(Element_142CE6110*)sub_0000000142CA4A20(&pArg1->n00), *(Element_142CE6110*)sub_0000000142CA4E60(&pArg1->n00), *(Element_142CE6110*)sub_0000000142CA3840(&pArg1->n00), *(Element_142CE6110*)sub_0000000142CA5340(&pArg1->n00), *(Element_142CE6110*)sub_0000000142CA4A00(&pArg1->n00), *(Element_142CE6110*)sub_0000000142CA5320(&pArg1->n00), *(Element_142CE6110*)sub_0000000142CA5720(&pArg1->n00), *(Element_142CE6110*)sub_0000000142CA5740(&pArg1->n00), *(Element_142CE6110*)sub_0000000142CA4A40(&pArg1->n00), *(Element_142CE6110*)sub_0000000142CA3860(&pArg1->n00) };
    Argument_142CE6110 tArgument;
    *(Range_142CE6110*)&tArgument = tRange;
    return sub_0000000142C58D90(&tArgument, nTagArg);
}
