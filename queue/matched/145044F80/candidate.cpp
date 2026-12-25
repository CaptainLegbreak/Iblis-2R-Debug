// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140590EC0;
struct Object_145044F80;
struct Object_145044F80_1;
struct Object_145044F80_2;
struct Object_145044F80
{
    void* _unk0x00[3];
};
struct Object_145044F80_1
{
    unsigned char n00;                  // 0x00
};
struct Object_145044F80_2
{
    unsigned char n00;                  // 0x00
};

void* _ProxyPtr(void*, void*, void*);   // 0x0000000140590760
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140590EC0(Object_140590EC0*);   // 0x0000000140590EC0
void sub_0000000140592340(void**);   // 0x0000000140592340
void* _ProxyAl(void*, void*);   // 0x0000000140883AD0
void sub_0000000140883C20(void*, void*);   // 0x0000000140883C20
void* sub_0000000140884250(void*);   // 0x0000000140884250
void sub_00000001408868B0(void*);   // 0x00000001408868B0
void* _Getal(void*);   // 0x0000000140888870
void _Tidy_init_140889ED0(void*);   // 0x0000000140889ED0
// iblis: differs a member of the C++ library whose name can't be written here
void sub_00000001438319A0(void*, unsigned char, void*);   // 0x00000001438319A0
void* sub_000000014504AAC0(void*, void*, void*, unsigned char);   // 0x000000014504AAC0

// 0x0000000145044F80
void* sub_0000000145044F80(Object_145044F80_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = pArg1;
    unsigned char nLocal2;
    sub_00000001438319A0(pLocal1, nLocal2, pArg4);
    unsigned char nLocal3;
    _ProxyAl(&nLocal3, _Getal(pArg1));
    void* pLocal4 = &nLocal3;
    Object_145044F80 tLocal5;
    _ProxyPtr(&tLocal5, pLocal4, &pArg1->n00);
    _Tidy_init_140889ED0(pArg1);
    sub_0000000140883C20(pArg2, pArg3);
    Object_145044F80_2 tLocal7 = {};
    unsigned char nLocal6 = tLocal7.n00;
    unsigned char nLocal8 = nLocal6;
    void* pLocal9 = sub_0000000140884250(pArg3);
    void* pLocal10 = sub_0000000140884250(pArg2);
    sub_000000014504AAC0(pArg1, pLocal10, pLocal9, nLocal8);
    sub_0000000140592340((void**)(&tLocal5));
    sub_0000000140590EC0((Object_140590EC0*)(&tLocal5));
    sub_00000001408868B0(pArg2);
    sub_00000001408868B0(pArg3);
    return pArg1;
}
