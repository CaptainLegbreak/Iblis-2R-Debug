#include <initializer_list>
struct Object_141124F00
{
    unsigned char n00;                  // 0x00
};
struct Element_141124F00
{
    void* p00;                          // 0x00
};
struct Tag_141124F00
{
    unsigned char n00;                  // 0x00
};
struct Range_141124F00
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct alignas(16) Argument_141124F00
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
void* sub_00000001410EE810(void*);   // 0x00000001410EE810
void* sub_00000001410EE970(void*);   // 0x00000001410EE970
void* sub_00000001410EE8D0(void*);   // 0x00000001410EE8D0
void* sub_00000001410EE7B0(void*);   // 0x00000001410EE7B0
void* sub_00000001410F0C30(void*, unsigned char);   // 0x00000001410F0C30

// 0x0000000141124F00
void* sub_0000000141124F00(Object_141124F00* pArg1)
{
    Tag_141124F00 tTag = {};
    unsigned char nTag = tTag.n00;
    unsigned char nTagArg = nTag;
    Range_141124F00 tRange;
    tRange = *(Range_141124F00*)&(const std::initializer_list<Element_141124F00>&)std::initializer_list<Element_141124F00>{ *(Element_141124F00*)sub_00000001410EE810(&pArg1->n00), *(Element_141124F00*)sub_00000001410EE970(&pArg1->n00), *(Element_141124F00*)sub_00000001410EE8D0(&pArg1->n00), *(Element_141124F00*)sub_00000001410EE7B0(&pArg1->n00) };
    Argument_141124F00 tArgument;
    *(Range_141124F00*)&tArgument = tRange;
    return sub_00000001410F0C30(&tArgument, nTagArg);
}
