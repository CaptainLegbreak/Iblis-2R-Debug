// The code of 0x00000001408842A0 with other addresses and constants; the names are placeholders.
struct Object_1452A81B0;
struct Object_1452A81B0_1;
struct Object_1452A81B0_2;
struct Object_1452A81B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_1452A81B0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1452A81B0_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

namespace std { namespace _Container_base12 { 
void _Orphan_all(void*);   // 0x00000001405921D0
}}
void sub_0000000143A00D50(void*, void*);   // 0x0000000143A00D50
void* sub_0000000143A04D90(void*);   // 0x0000000143A04D90
void sub_00000001452A9670(void*, long long, long long, void*);   // 0x00000001452A9670
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000143A0CD10(void*, void*);   // 0x0000000143A0CD10
void* sub_0000000143A0F080(void*);   // 0x0000000143A0F080
void sub_000000014088A250();   // 0x000000014088A250
void* sub_0000000143A22DF0(void*, void*);   // 0x0000000143A22DF0
void sub_0000000143A23E00(void*, void*, void*);   // 0x0000000143A23E00
void* max_size_143A33A20(void*);   // 0x0000000143A33A20
// iblis: differs a member of the C++ library whose name can't be written here

// 0x00000001452A81B0
void* sub_00000001452A81B0(Object_1452A81B0* pArg1, void* pArg2, unsigned char nArg3, void* pArg4)
{
    if (pArg2 > max_size_143A33A20(pArg1))
    {
        sub_000000014088A250();
    }
    Object_1452A81B0_2* pLocal1 = (Object_1452A81B0_2*)pArg1->p20;
    Object_1452A81B0_1* pLocal2 = (Object_1452A81B0_1*)sub_0000000143A0CD10(pArg1, pArg2);
    void* pLocal3 = sub_0000000143A0F080(pArg1);
    void* pLocal4 = sub_0000000143A22DF0(pLocal3, &pLocal2->n01);
    std::_Container_base12::_Orphan_all(&pArg1->n00);
    pArg1->p18 = pArg2;
    pArg1->p20 = pLocal2;
    sub_00000001452A9670(&nArg3, (long long)sub_0000000143A04D90(pLocal4), (long long)pArg2, pArg4);
    if (pLocal1 >= (void*)8)
    {
        sub_0000000143A23E00(pLocal3, pArg1->p08, &pLocal1->n01);
        pArg1->p08 = pLocal4;
    }
    else
    {
        sub_0000000143A00D50(&pArg1->p08, &pLocal4);
    }
    return pArg1;
}
