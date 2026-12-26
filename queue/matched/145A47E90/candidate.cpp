// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Alloc_145A47E90 { char c; };
struct Tag_145A47E90 {};
struct Range_145A47E90 { char c; };
struct Base_1438319A0
{
    Base_1438319A0(Tag_145A47E90, void*);   // 0x00000001438319A0
    ~Base_1438319A0();   // 0x0000000140886880
    void* p00[4];
};
struct Proxy_140590760
{
    Proxy_140590760(void*, void*);   // 0x0000000140590760
    ~Proxy_140590760();   // 0x0000000140590EC0
    void* p00[3];
};
struct String
{
    Base_1438319A0 _Mypair;
    String(void*, void*, void*);
};
void sub_0000000140592340(void**);   // 0x0000000140592340
void* _ProxyAl(void*, void*);   // 0x0000000140883AD0
void sub_0000000140883BE0(void*, void*);   // 0x0000000140883BE0
void* _Getal(void*);   // 0x0000000140888870
void _Tidy_init_140889ED0(void*);   // 0x0000000140889ED0
// iblis: differs a member of the C++ library whose name can't be written here
void* sub_00000001419ACDC0(void*);   // 0x00000001419ACDC0
void* sub_000000014504AAC0(void*, void*, void*, Tag_145A47E90);   // 0x000000014504AAC0
// iblis: differs an empty tag

// 0x0000000145A47E90
String::String(void* pFirst, void* pLast, void* pAlloc) : _Mypair(Tag_145A47E90(), pAlloc)
{
    Alloc_145A47E90 tAlloc;
    _ProxyAl(&tAlloc, _Getal(this));
    void* pProxyAl = &tAlloc;
    Proxy_140590760 tProxy(pProxyAl, &_Mypair);
    _Tidy_init_140889ED0(this);
    sub_0000000140883BE0(&pFirst, &pLast);
    sub_000000014504AAC0(this, sub_00000001419ACDC0(&pFirst), sub_00000001419ACDC0(&pLast), Tag_145A47E90{});
    sub_0000000140592340((void**)&tProxy);
}
