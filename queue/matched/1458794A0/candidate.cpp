// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1458794A0;
struct Object_1458794A0_1;
#pragma pack(push, 1)
struct Object_1458794A0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    void* p03;                          // 0x03
    void* p0B;                          // 0x0B
    void* p13;                          // 0x13
    unsigned char _unk0x1B;
    int _unk0x1C;
};
#pragma pack(pop)
struct Object_1458794A0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
};

namespace std { namespace _Container_base12 { 
void _Swap_proxy_and_iterators(void*, void*);   // 0x0000000140889950
}}
void* sub_0000000145878660(void*, void*);   // 0x0000000145878660
void* sub_0000000145878810(void*, unsigned char, void*, void*, void*, void*);   // 0x0000000145878810
void sub_0000000145878900(void*, void*);   // 0x0000000145878900
void* sub_0000000145879170(void*, void*);   // 0x0000000145879170
void* sub_0000000145879210(void*);   // 0x0000000145879210
void* sub_000000014587A5B0(void*);   // 0x000000014587A5B0

// 0x00000001458794A0
void* sub_00000001458794A0(void* pArg1, Object_1458794A0_1* pArg2)
{
    void* pLocal1 = pArg1;
    Object_1458794A0 tLocal2;
    tLocal2.p03 = 0;
    void* pLocal3 = sub_0000000145879170(&pArg2->n18, &tLocal2.p03);
    tLocal2.p0B = 0;
    void* pLocal4 = sub_0000000145879170(&pArg2->n10, &tLocal2.p0B);
    tLocal2.p13 = 0;
    void* pLocal5 = sub_0000000145879170(&pArg2->n08, &tLocal2.p13);
    void* pLocal6 = sub_0000000145879210(sub_000000014587A5B0(pArg2));
    tLocal2.n00 = tLocal2.n01;
    sub_0000000145878810(pLocal1, tLocal2.n00, pLocal6, &pLocal5, &pLocal4, &pLocal3);
    void* pLocal7 = pArg1;
    sub_0000000145878900(pLocal7, sub_0000000145878660(&tLocal2.n02, sub_000000014587A5B0(pArg1)));
    void* pLocal8 = pArg1;
    std::_Container_base12::_Swap_proxy_and_iterators(pLocal8, &pArg2->n00);
    return pArg1;
}
