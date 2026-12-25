// The code of 0x00000001439A9900 with other addresses and constants; the names are placeholders.
struct Object_14391EA30;
struct Object_14391EA30_1;
struct Object_14391EA30_2;
struct Object_14391EA30_3;
struct Object_14391EA30_4;
struct Object_14391EA30
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0xC
};
struct Object_14391EA30_1
{
    void* p00;                          // 0x00
};
struct Object_14391EA30_2
{
    void* p00;                          // 0x00
};
struct Object_14391EA30_3
{
    unsigned char n00;                  // 0x00
};
struct Object_14391EA30_4
{
    void* p00;                          // 0x00
};

namespace std { namespace _Container_base12 { 
void _Orphan_all(void*);   // 0x00000001405921D0
}}
void sub_000000014391CAF0(void*, void*, void*);   // 0x000000014391CAF0
void* sub_000000014391D180(void*);   // 0x000000014391D180
void sub_0000000143920B70(void*, void*, void*);   // 0x0000000143920B70

// 0x000000014391EA30
void sub_000000014391EA30(void* pArg1)
{
    Object_14391EA30* pLocal1 = (Object_14391EA30*)pArg1;
    Object_14391EA30_1* pLocal2 = (Object_14391EA30_1*)(&pLocal1->n08);
    Object_14391EA30_2* pLocal3 = (Object_14391EA30_2*)(&pLocal1->n10);
    Object_14391EA30_4* pLocal4 = (Object_14391EA30_4*)(&pLocal1->n18);
    std::_Container_base12::_Orphan_all(pLocal1);
    if (pLocal2->p00)
    {
        sub_000000014391CAF0(pArg1, pLocal2->p00, pLocal3->p00);
        sub_0000000143920B70(sub_000000014391D180(pArg1), pLocal2->p00, &((Object_14391EA30_3*)((long long)((char*)pLocal4->p00 - (char*)pLocal2->p00) / 12))->n00);
        pLocal2->p00 = 0;
        pLocal3->p00 = 0;
        pLocal4->p00 = 0;
    }
}
