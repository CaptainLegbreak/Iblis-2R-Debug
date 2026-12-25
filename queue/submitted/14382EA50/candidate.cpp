// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140590EC0;
struct Object_140883B40;
struct _Al;
struct Object_14382EA50;
struct Object_14382EA50_1;
struct Object_14382EA50_2;
struct Object_14382EA50_3;
struct Object_14382EA50
{
    unsigned char n00;                  // 0x00
};
struct Object_14382EA50_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_14382EA50_2
{
    void* _unk0x00[2];
};
struct Object_14382EA50_3
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

void* _ProxyPtr(void*, void*, void*);   // 0x0000000140590760
void sub_0000000140590EC0(Object_140590EC0*);   // 0x0000000140590EC0
void sub_0000000140592340(void**);   // 0x0000000140592340
void* _ProxyAl(void*, void*);   // 0x0000000140883AD0
void* sub_0000000140883B40(Object_140883B40*, unsigned char, void*);   // 0x0000000140883B40
void sub_0000000140883CD0(void*, void*);   // 0x0000000140883CD0
void* sub_00000001408848A0(void*);   // 0x00000001408848A0
void* _Calculate_growth_140888150(void*, void*, void*);   // 0x0000000140888150
// iblis: differs a member of the C++ library whose name can't be written here
void* _Getal(void*);   // 0x0000000140888870
void* _Getal_const(void*);   // 0x00000001408888A0
void* sub_000000014088A2B0(void*, void*);   // 0x000000014088A2B0
void sub_000000014088A500(void*, void*);   // 0x000000014088A500
void* sub_000000014088A9E0(void*, void*, void*);   // 0x000000014088A9E0
void* max_size_14088B520(void*);   // 0x000000014088B520
// iblis: differs a member of the C++ library whose name can't be written here
_Al& _Select(_Al*, _Al const&);   // 0x000000014088C5C0

// 0x000000014382EA50
void* sub_000000014382EA50(Object_14382EA50* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, unsigned long long nArg5, void* pArg6, unsigned long long nArg7)
{
    unsigned char nLocal2;
    unsigned char nLocal1;
    sub_0000000140883B40((Object_140883B40*)(&pArg1->n00), nLocal1, &_Select((_Al*)(&nLocal2), *(_Al const*)_Getal_const(pArg3)));
    unsigned long long nLocal3 = nArg5 + nArg7;
    Object_14382EA50_3* pLocal4 = (Object_14382EA50_3*)15;
    Object_14382EA50_1* pLocal5 = (Object_14382EA50_1*)pArg1;
    void* pLocal6 = &pLocal5->n08;
    unsigned char nLocal7;
    _ProxyAl(&nLocal7, _Getal(pArg1));
    void* pLocal8 = &nLocal7;
    Object_14382EA50_2 tLocal9;
    _ProxyPtr(&tLocal9, pLocal8, pLocal5);
    if ((void*)pLocal4 < (void*)nLocal3)
    {
        pLocal4 = (Object_14382EA50_3*)_Calculate_growth_140888150((void*)nLocal3, (void*)15, max_size_14088B520(pArg1));
        void* pLocal10 = sub_000000014088A2B0(_Getal(pArg1), &pLocal4->n01);
        pLocal6 = sub_00000001408848A0(pLocal10);
        sub_0000000140883CD0(&pLocal5->n08, &pLocal10);
    }
    pLocal5->p18 = (void*)nLocal3;
    pLocal5->p20 = pLocal4;
    sub_000000014088A9E0(pLocal6, pArg4, (void*)nArg5);
    sub_000000014088A9E0((char*)pLocal6 + nArg5, pArg6, (void*)nArg7);
    unsigned char nLocal11 = 0;
    sub_000000014088A500((char*)pLocal6 + nLocal3, &nLocal11);
    sub_0000000140592340((void**)(&tLocal9));
    sub_0000000140590EC0((Object_140590EC0*)(&tLocal9));
    return pArg1;
}
