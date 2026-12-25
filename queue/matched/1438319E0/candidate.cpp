// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1438319E0;
struct Object_1438319E0
{
    unsigned char n00;                  // 0x00
};

void* _ProxyAl(void*, void*);   // 0x0000000140883AD0
void _Alloc_proxy(void*, void*);   // 0x0000000140883C50
void* _Getal(void*);   // 0x0000000140888870
void _Tidy_init_140889ED0(void*);   // 0x0000000140889ED0
// iblis: differs a member of the C++ library whose name can't be written here
void sub_00000001438319A0(void*, unsigned char, void*);   // 0x00000001438319A0

// 0x00000001438319E0
void* sub_00000001438319E0(Object_1438319E0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001438319A0(&pArg1->n00, nLocal1, pArg2);
    unsigned char nLocal2;
    _Alloc_proxy(&pArg1->n00, _ProxyAl(&nLocal2, _Getal(pArg1)));
    _Tidy_init_140889ED0(pArg1);
    return pArg1;
}
