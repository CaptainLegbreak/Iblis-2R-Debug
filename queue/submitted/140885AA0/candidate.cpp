// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140590EC0;
struct Object_140885AA0;
struct Object_140885AA0_1;
struct Object_140885AA0
{
    void* _unk0x00[3];
};
struct Object_140885AA0_1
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
void assign(void*, void*);   // 0x000000014088A520

// 0x0000000140885AA0
void* sub_0000000140885AA0_String_00000001407529B0(Object_140885AA0_1* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    unsigned char nLocal2;
    _Make(pLocal1, nLocal2);
    unsigned char nLocal3;
    _ProxyAl(&nLocal3, _Getal(pArg1));
    void* pLocal4 = &nLocal3;
    Object_140885AA0 tLocal5;
    _ProxyPtr(&tLocal5, pLocal4, &pArg1->n00);
    _Tidy_init_140889ED0(pArg1);
    assign(pArg1, pArg2);
    sub_0000000140592340((void**)(&tLocal5));
    sub_0000000140590EC0((Object_140590EC0*)(&tLocal5));
    return pArg1;
}
