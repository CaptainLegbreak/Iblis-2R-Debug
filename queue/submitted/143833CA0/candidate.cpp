// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140590EC0;
struct Object_143838D00;
struct Object_143833CA0;
struct Object_143833CA0_1;
struct Object_143833CA0
{
    unsigned char n00;                  // 0x00
};
struct Object_143833CA0_1
{
    void* _unk0x00[2];
};

void* _ProxyPtr(void*, void*, void*);   // 0x0000000140590760
void sub_0000000140590EC0(Object_140590EC0*);   // 0x0000000140590EC0
void sub_0000000140592340(void**);   // 0x0000000140592340
void _Make(void*, unsigned char);   // 0x0000000140883990
void* _ProxyAl(void*, void*);   // 0x0000000140883AD0
void* _Getal(void*);   // 0x0000000140888870
void _Tidy_init_140889ED0(void*);   // 0x0000000140889ED0
// iblis: differs a member of the C++ library whose name can't be written here
void* sub_0000000143838D00(Object_143838D00*, unsigned long long, unsigned char);   // 0x0000000143838D00

// 0x0000000143833CA0
void* sub_0000000143833CA0(Object_143833CA0* pArg1, unsigned long long nArg2, unsigned char nArg3)
{
    unsigned char nLocal1;
    _Make(&pArg1->n00, nLocal1);
    unsigned char nLocal2;
    _ProxyAl(&nLocal2, _Getal(pArg1));
    void* pLocal3 = &nLocal2;
    Object_143833CA0_1 tLocal4;
    _ProxyPtr(&tLocal4, pLocal3, &pArg1->n00);
    _Tidy_init_140889ED0(pArg1);
    sub_0000000143838D00((Object_143838D00*)pArg1, nArg2, nArg3);
    sub_0000000140592340((void**)(&tLocal4));
    sub_0000000140590EC0((Object_140590EC0*)(&tLocal4));
    return pArg1;
}
