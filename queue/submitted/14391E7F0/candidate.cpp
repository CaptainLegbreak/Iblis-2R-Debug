// The code of 0x00000001439A9900 with other addresses and constants; the names are placeholders.
struct Object_14391E7F0;
struct Object_14391E7F0_1;
struct Object_14391E7F0_2;
struct Object_14391E7F0_3;
struct Object_14391E7F0_4;
struct Object_14391E7F0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0xA0
};
struct Object_14391E7F0_1
{
    void* p00;                          // 0x00
};
struct Object_14391E7F0_2
{
    void* p00;                          // 0x00
};
struct Object_14391E7F0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_14391E7F0_4
{
    void* p00;                          // 0x00
};

namespace std { namespace _Container_base12 { 
void _Orphan_all(void*);   // 0x00000001405921D0
}}
void sub_000000014391CA50(void*, void*, void*);   // 0x000000014391CA50
void* sub_000000014391D0C0(void*);   // 0x000000014391D0C0
void sub_0000000143920AF0(void*, void*, void*);   // 0x0000000143920AF0

// 0x000000014391E7F0
void sub_000000014391E7F0(void* pArg1)
{
    Object_14391E7F0* pLocal1 = (Object_14391E7F0*)pArg1;
    Object_14391E7F0_1* pLocal2 = (Object_14391E7F0_1*)(&pLocal1->n08);
    Object_14391E7F0_2* pLocal3 = (Object_14391E7F0_2*)(&pLocal1->n10);
    Object_14391E7F0_4* pLocal4 = (Object_14391E7F0_4*)(&pLocal1->n18);
    std::_Container_base12::_Orphan_all(pLocal1);
    if (pLocal2->p00)
    {
        sub_000000014391CA50(pArg1, pLocal2->p00, pLocal3->p00);
        sub_0000000143920AF0(sub_000000014391D0C0(pArg1), pLocal2->p00, &((Object_14391E7F0_3*)((long long)((char*)pLocal4->p00 - (char*)pLocal2->p00) / 0xA0))->n00);
        pLocal2->p00 = 0;
        pLocal3->p00 = 0;
        pLocal4->p00 = 0;
    }
}
