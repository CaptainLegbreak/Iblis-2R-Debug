// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143916BE0;
struct Object_143916BE0_1;
struct Object_143916BE0_2;
#pragma pack(push, 1)
struct Object_143916BE0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    void* p02;                          // 0x02
    void* p0A;                          // 0x0A
    void* p12;                          // 0x12
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* _unk0x38[1];
};
#pragma pack(pop)
struct Object_143916BE0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
};
struct Object_143916BE0_2
{
    unsigned char n00;                  // 0x00
};

void _Alloc_proxy(void*, void*);   // 0x0000000140883C50
namespace std { namespace _Container_base12 { 
void _Swap_proxy_and_iterators(void*, void*);   // 0x0000000140889950
}}
void* sub_000000014387D740(void*, void*);   // 0x000000014387D740
void sub_000000014387D970(void*, unsigned char, void*, void*, void*, void*);   // 0x000000014387D970
void* sub_0000000143915180(void*, void*);   // 0x0000000143915180
void* sub_0000000143915440(void*);   // 0x0000000143915440
void* sub_000000014391CFA0(void*);   // 0x000000014391CFA0

// 0x0000000143916BE0
void* sub_0000000143916BE0(Object_143916BE0_2* pArg1, Object_143916BE0_1* pArg2)
{
    Object_143916BE0 tLocal1;
    tLocal1.p02 = 0;
    tLocal1.p20 = sub_0000000143915180(&pArg2->n18, &tLocal1.p02);
    tLocal1.p0A = 0;
    tLocal1.p28 = sub_0000000143915180(&pArg2->n10, &tLocal1.p0A);
    tLocal1.p12 = 0;
    tLocal1.p30 = sub_0000000143915180(&pArg2->n08, &tLocal1.p12);
    sub_000000014387D970(&pArg1->n00, tLocal1.n00, sub_0000000143915440(sub_000000014391CFA0(pArg2)), &tLocal1.p30, &tLocal1.p28, &tLocal1.p20);
    _Alloc_proxy(&pArg1->n00, sub_000000014387D740(&tLocal1.n01, sub_000000014391CFA0(pArg1)));
    std::_Container_base12::_Swap_proxy_and_iterators(&pArg1->n00, &pArg2->n00);
    return pArg1;
}
