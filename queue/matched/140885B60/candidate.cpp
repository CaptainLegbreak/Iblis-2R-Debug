// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140590EC0;
struct Object_14088A570;
struct Object_140885B60;
struct Object_140885B60_1;
struct Object_140885B60
{
    void* _unk0x00[3];
};
struct Object_140885B60_1
{
    unsigned char n00;                  // 0x00
};

void* _ProxyPtr(void*, void*, void*);   // 0x0000000140590760
void sub_0000000140590EC0(Object_140590EC0*);   // 0x0000000140590EC0
void sub_0000000140592340(void**);   // 0x0000000140592340
void _Make(void*, unsigned char);   // 0x0000000140883990
void* _ProxyAl(void*, void*);   // 0x0000000140883AD0
void* _Getal(void*);   // 0x0000000140888870
void _Tidy_init_140889ED0(void*);   // 0x0000000140889ED0
// iblis: differs a member of the C++ library whose name can't be written here
void* sub_000000014088A570(Object_14088A570*, void*, unsigned long long);   // 0x000000014088A570

// 0x0000000140885B60
void* sub_0000000140885B60(Object_140885B60_1* pArg1, void* pArg2, unsigned long long nArg3)
{
    void* pLocal1 = pArg1;
    unsigned char nLocal2;
    _Make(pLocal1, nLocal2);
    unsigned char nLocal3;
    _ProxyAl(&nLocal3, _Getal(pArg1));
    void* pLocal4 = &nLocal3;
    Object_140885B60 tLocal5;
    _ProxyPtr(&tLocal5, pLocal4, &pArg1->n00);
    _Tidy_init_140889ED0(pArg1);
    sub_000000014088A570((Object_14088A570*)pArg1, pArg2, nArg3);
    sub_0000000140592340((void**)(&tLocal5));
    sub_0000000140590EC0((Object_140590EC0*)(&tLocal5));
    return pArg1;
}
