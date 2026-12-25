// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140590EC0;
struct Object_140883B40;
struct _Al;
struct Object_1408859B0;
struct Object_1408859B0_1;
struct Object_1408859B0
{
    void* _unk0x00[2];
};
struct Object_1408859B0_1
{
    unsigned char n00;                  // 0x00
};

void* _ProxyPtr(void*, void*, void*);   // 0x0000000140590760
void sub_0000000140590EC0(Object_140590EC0*);   // 0x0000000140590EC0
void sub_0000000140592340(void**);   // 0x0000000140592340
void* _ProxyAl(void*, void*);   // 0x0000000140883AD0
void* sub_0000000140883B40(Object_140883B40*, unsigned char, void*);   // 0x0000000140883B40
void _Construct_lv_contents_140888470(void*, void*);   // 0x0000000140888470
// iblis: differs a member of the C++ library whose name can't be written here
void* _Getal(void*);   // 0x0000000140888870
void* _Getal_const(void*);   // 0x00000001408888A0
_Al& _Select(_Al*, _Al const&);   // 0x000000014088C5C0

// 0x00000001408859B0
void* Member_145A5A200_58(Object_1408859B0_1* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    unsigned char nLocal3;
    void* pLocal2 = &_Select((_Al*)(&nLocal3), *(_Al const*)_Getal_const(pArg2));
    unsigned char nLocal5;
    unsigned char nLocal4 = nLocal5;
    sub_0000000140883B40((Object_140883B40*)pLocal1, nLocal4, pLocal2);
    unsigned char nLocal6;
    _ProxyAl(&nLocal6, _Getal(pArg1));
    void* pLocal7 = &nLocal6;
    Object_1408859B0 tLocal8;
    _ProxyPtr(&tLocal8, pLocal7, &pArg1->n00);
    _Construct_lv_contents_140888470(pArg1, pArg2);
    sub_0000000140592340((void**)(&tLocal8));
    sub_0000000140590EC0((Object_140590EC0*)(&tLocal8));
    return pArg1;
}
