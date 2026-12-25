// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140590EC0;
struct Object_143916A10;
struct Object_143916A10_1;
struct Object_143916A10
{
    unsigned char n00;                  // 0x00
};
struct Object_143916A10_1
{
    void* _unk0x00[2];
};

void* _ProxyPtr(void*, void*, void*);   // 0x0000000140590760
void sub_0000000140590EC0(Object_140590EC0*);   // 0x0000000140590EC0
void sub_0000000140592340(void**);   // 0x0000000140592340
void* _ProxyAl(void*, void*);   // 0x0000000140883AD0
void* _Getal(void*);   // 0x0000000140888870
void _Tidy_init_140889ED0(void*);   // 0x0000000140889ED0
// iblis: differs a member of the C++ library whose name can't be written here
void sub_00000001438319A0(void*, unsigned char, void*);   // 0x00000001438319A0
void sub_00000001439204F0(void*, void*, void*, void*);   // 0x00000001439204F0

// 0x0000000143916A10
void* sub_0000000143916A10(Object_143916A10* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    unsigned char nLocal1;
    sub_00000001438319A0(&pArg1->n00, nLocal1, pArg5);
    unsigned char nLocal2;
    _ProxyAl(&nLocal2, _Getal(pArg1));
    void* pLocal3 = &nLocal2;
    Object_143916A10_1 tLocal4;
    _ProxyPtr(&tLocal4, pLocal3, &pArg1->n00);
    _Tidy_init_140889ED0(pArg1);
    sub_00000001439204F0(pArg1, pArg2, pArg3, pArg4);
    sub_0000000140592340((void**)(&tLocal4));
    sub_0000000140590EC0((Object_140590EC0*)(&tLocal4));
    return pArg1;
}
