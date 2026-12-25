// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14384D790;
struct Object_14384D790_1;
struct Object_14384D790_2;
struct Object_14384D790_3;
struct Object_14384D790_4;
struct Object_14384D790
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
};
struct Object_14384D790_1
{
    void* p00;                          // 0x00
};
struct Object_14384D790_2
{
    void* p00;                          // 0x00
};
struct Object_14384D790_3
{
    unsigned char n00;                  // 0x00
};
struct Object_14384D790_4
{
    void* p00;                          // 0x00
};

namespace std { namespace _Container_base12 { 
void _Orphan_all(void*);   // 0x00000001405921D0
}}
void sub_000000014384C460(void*, void*, void*);   // 0x000000014384C460
void* sub_000000014384CE60(void*);   // 0x000000014384CE60
void sub_0000000143850820(void*, void*, void*);   // 0x0000000143850820

// 0x000000014384D790
void sub_000000014384D790(void* pArg1)
{
    Object_14384D790* pLocal1 = (Object_14384D790*)pArg1;
    Object_14384D790_1* pLocal2 = (Object_14384D790_1*)(&pLocal1->n08);
    Object_14384D790_2* pLocal3 = (Object_14384D790_2*)(&pLocal1->n10);
    Object_14384D790_4* pLocal4 = (Object_14384D790_4*)(&pLocal1->n18);
    std::_Container_base12::_Orphan_all(pLocal1);
    if (pLocal2->p00)
    {
        sub_000000014384C460(pArg1, pLocal2->p00, pLocal3->p00);
        sub_0000000143850820(sub_000000014384CE60(pArg1), pLocal2->p00, &((Object_14384D790_3*)((long long)((char*)pLocal4->p00 - (char*)pLocal2->p00) >> 2))->n00);
        pLocal2->p00 = 0;
        pLocal3->p00 = 0;
        pLocal4->p00 = 0;
    }
}
