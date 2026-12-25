// The code of 0x000000014384D790 with other addresses and constants; the names are placeholders.
struct Object_14391ED70;
struct Object_14391ED70_1;
struct Object_14391ED70_2;
struct Object_14391ED70_3;
struct Object_14391ED70_4;
struct Object_14391ED70
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
};
struct Object_14391ED70_1
{
    void* p00;                          // 0x00
};
struct Object_14391ED70_2
{
    void* p00;                          // 0x00
};
struct Object_14391ED70_3
{
    unsigned char n00;                  // 0x00
};
struct Object_14391ED70_4
{
    void* p00;                          // 0x00
};

namespace std { namespace _Container_base12 { 
void _Orphan_all(void*);   // 0x00000001405921D0
}}
void sub_000000014391CBE0(void*, void*, void*);   // 0x000000014391CBE0
void* sub_000000014391D2A0(void*);   // 0x000000014391D2A0
void sub_0000000143920C30(void*, void*, void*);   // 0x0000000143920C30
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014391ED70
void sub_000000014391ED70(void* pArg1)
{
    Object_14391ED70* pLocal1 = (Object_14391ED70*)pArg1;
    Object_14391ED70_1* pLocal2 = (Object_14391ED70_1*)(&pLocal1->n08);
    Object_14391ED70_2* pLocal3 = (Object_14391ED70_2*)(&pLocal1->n10);
    Object_14391ED70_4* pLocal4 = (Object_14391ED70_4*)(&pLocal1->n18);
    std::_Container_base12::_Orphan_all(pLocal1);
    if (pLocal2->p00)
    {
        sub_000000014391CBE0(pArg1, pLocal2->p00, pLocal3->p00);
        sub_0000000143920C30(sub_000000014391D2A0(pArg1), pLocal2->p00, &((Object_14391ED70_3*)((long long)((char*)pLocal4->p00 - (char*)pLocal2->p00) >> 5))->n00);
        pLocal2->p00 = 0;
        pLocal3->p00 = 0;
        pLocal4->p00 = 0;
    }
}
