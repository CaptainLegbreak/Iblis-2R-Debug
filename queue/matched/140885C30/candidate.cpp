// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void _Make(void*, unsigned char);   // 0x0000000140883990
void* _ProxyAl(void*, void*);   // 0x0000000140883AD0
void _Alloc_proxy(void*, void*);   // 0x0000000140883C50
void* _Getal(void*);   // 0x0000000140888870
void _Tidy_init_140889ED0(void*);   // 0x0000000140889ED0
// iblis: differs a member of the C++ library whose name can't be written here

// 0x0000000140885C30
void* Member_145A51020_50(void* pArg1)
{
    void* pLocal1 = pArg1;
    unsigned char nLocal2;
    _Make(pLocal1, nLocal2);
    void* pLocal3 = pArg1;
    unsigned char nLocal4;
    _Alloc_proxy(pLocal3, _ProxyAl(&nLocal4, _Getal(pArg1)));
    _Tidy_init_140889ED0(pArg1);
    return pArg1;
}
