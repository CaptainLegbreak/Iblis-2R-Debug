// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1438334D0;
struct Object_1438334D0_1;
struct Object_1438334D0_2;
struct Object_1438334D0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_1438334D0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1438334D0_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

namespace std { namespace _Container_base12 { 
void _Orphan_all(void*);   // 0x00000001405921D0
}}
void sub_0000000140883CD0(void*, void*);   // 0x0000000140883CD0
void* sub_00000001408848A0(void*);   // 0x00000001408848A0
void* sub_00000001408880F0(void*, void*);   // 0x00000001408880F0
void* _Getal(void*);   // 0x0000000140888870
void sub_000000014088A250();   // 0x000000014088A250
void* sub_000000014088A2B0(void*, void*);   // 0x000000014088A2B0
void sub_000000014088AA20(void*, void*, void*);   // 0x000000014088AA20
void* max_size_14088B520(void*);   // 0x000000014088B520
// iblis: differs a member of the C++ library whose name can't be written here
void* sub_0000000143834660(void*, long long, long long, long long, long long, long long, unsigned char);   // 0x0000000143834660

// 0x00000001438334D0
void* sub_00000001438334D0(void* pArg1, unsigned long long nArg2, unsigned char nArg3, long long nArg4, long long nArg5, unsigned char nArg6)
{
    Object_1438334D0* pLocal1 = (Object_1438334D0*)pArg1;
    void* pLocal2 = pLocal1->p18;
    if ((void*)((char*)max_size_14088B520(pArg1) - (char*)pLocal2) < (void*)nArg2)
    {
        sub_000000014088A250();
    }
    void* pLocal3 = (char*)pLocal2 + nArg2;
    Object_1438334D0_2* pLocal4 = (Object_1438334D0_2*)pLocal1->p20;
    Object_1438334D0_1* pLocal5 = (Object_1438334D0_1*)sub_00000001408880F0(pArg1, pLocal3);
    void* pLocal6 = _Getal(pArg1);
    void* pLocal7 = sub_000000014088A2B0(pLocal6, &pLocal5->n01);
    std::_Container_base12::_Orphan_all(pLocal1);
    pLocal1->p18 = pLocal3;
    pLocal1->p20 = pLocal5;
    void* pLocal8 = sub_00000001408848A0(pLocal7);
    if (pLocal4 >= (void*)16)
    {
        void* pLocal9 = pLocal1->p08;
        sub_0000000143834660(&nArg3, (long long)pLocal8, (long long)sub_00000001408848A0(pLocal9), (long long)pLocal2, nArg4, nArg5, nArg6);
        sub_000000014088AA20(pLocal6, pLocal9, &pLocal4->n01);
        pLocal1->p08 = pLocal7;
    }
    else
    {
        sub_0000000143834660(&nArg3, (long long)pLocal8, (long long)(&pLocal1->p08), (long long)pLocal2, nArg4, nArg5, nArg6);
        sub_0000000140883CD0(&pLocal1->p08, &pLocal7);
    }
    return pArg1;
}
