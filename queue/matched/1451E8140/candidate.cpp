// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451E8140;
struct Object_1451E8140_1;
struct Object_1451E8140_2;
struct Object_1451E8140
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_1451E8140_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1451E8140_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

namespace std { namespace _Container_base12 { 
void _Orphan_all(void*);   // 0x00000001405921D0
}}
void sub_000000014088A250();   // 0x000000014088A250
void sub_0000000143A00D50(void*, void*);   // 0x0000000143A00D50
void* sub_0000000143A04D90(void*);   // 0x0000000143A04D90
void* sub_0000000143A0CD10(void*, void*);   // 0x0000000143A0CD10
void* sub_0000000143A0F080(void*);   // 0x0000000143A0F080
void* sub_0000000143A22DF0(void*, void*);   // 0x0000000143A22DF0
void sub_0000000143A23E00(void*, void*, void*);   // 0x0000000143A23E00
void* sub_0000000143A33A20(void*);   // 0x0000000143A33A20
void sub_00000001451EF1E0(void*, short*, void*, long long, long long, unsigned short);   // 0x00000001451EF1E0

// 0x00000001451E8140
void* sub_00000001451E8140(void* pArg1, unsigned long long nArg2, unsigned char nArg3, long long nArg4, unsigned short nArg5)
{
    Object_1451E8140* pLocal1 = (Object_1451E8140*)pArg1;
    void* pLocal2 = pLocal1->p18;
    if ((void*)((char*)sub_0000000143A33A20(pArg1) - (char*)pLocal2) < (void*)nArg2)
    {
        sub_000000014088A250();
    }
    void* pLocal3 = (char*)pLocal2 + nArg2;
    Object_1451E8140_2* pLocal4 = (Object_1451E8140_2*)pLocal1->p20;
    Object_1451E8140_1* pLocal5 = (Object_1451E8140_1*)sub_0000000143A0CD10(pArg1, pLocal3);
    void* pLocal6 = sub_0000000143A0F080(pArg1);
    void* pLocal7 = sub_0000000143A22DF0(pLocal6, &pLocal5->n01);
    std::_Container_base12::_Orphan_all(pLocal1);
    pLocal1->p18 = pLocal3;
    pLocal1->p20 = pLocal5;
    void* pLocal8 = sub_0000000143A04D90(pLocal7);
    if (pLocal4 >= (void*)8)
    {
        void* pLocal9 = pLocal1->p08;
        sub_00000001451EF1E0(&nArg3, (short*)pLocal8, sub_0000000143A04D90(pLocal9), (long long)pLocal2, nArg4, nArg5);
        sub_0000000143A23E00(pLocal6, pLocal9, &pLocal4->n01);
        pLocal1->p08 = pLocal7;
    }
    else
    {
        sub_00000001451EF1E0(&nArg3, (short*)pLocal8, &pLocal1->p08, (long long)pLocal2, nArg4, nArg5);
        sub_0000000143A00D50(&pLocal1->p08, &pLocal7);
    }
    return pArg1;
}
