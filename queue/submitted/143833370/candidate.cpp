// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143833370;
struct Object_143833370_1;
struct Object_143833370_2;
struct Object_143833370
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_143833370_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_143833370_2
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
void sub_00000001438345F0(void*, long long, long long, unsigned char);   // 0x00000001438345F0

// 0x0000000143833370
void* sub_0000000143833370(Object_143833370* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    if (pArg2 > max_size_14088B520(pArg1))
    {
        sub_000000014088A250();
    }
    Object_143833370_2* pLocal1 = (Object_143833370_2*)pArg1->p20;
    Object_143833370_1* pLocal2 = (Object_143833370_1*)sub_00000001408880F0(pArg1, pArg2);
    void* pLocal3 = _Getal(pArg1);
    void* pLocal4 = sub_000000014088A2B0(pLocal3, &pLocal2->n01);
    std::_Container_base12::_Orphan_all(&pArg1->n00);
    pArg1->p18 = pArg2;
    pArg1->p20 = pLocal2;
    sub_00000001438345F0(&nArg3, (long long)sub_00000001408848A0(pLocal4), (long long)pArg2, nArg4);
    if (pLocal1 >= (void*)16)
    {
        sub_000000014088AA20(pLocal3, pArg1->p08, &pLocal1->n01);
        pArg1->p08 = pLocal4;
    }
    else
    {
        sub_0000000140883CD0(&pArg1->p08, &pLocal4);
    }
    return pArg1;
}
