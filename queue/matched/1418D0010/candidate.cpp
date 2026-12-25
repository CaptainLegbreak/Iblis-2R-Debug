// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418CE860;
struct Object_141953350;
struct Object_1418D0010;
struct Object_1418D0010
{
    void* p00;                          // 0x00
};

void sub_00000001418D1440(Object_1418CE860*, long long, int);   // 0x00000001418D1440
void sub_0000000141953350(Object_141953350*, void*, ...);   // 0x0000000141953350

// 0x00000001418D0010
void sub_00000001418D0010(Object_1418D0010* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = pArg2;
    sub_00000001418D1440((Object_1418CE860*)pArg1, (long long)pLocal1, nArg3);
    void* pLocal2 = pArg1->p00;
    sub_0000000141953350((Object_141953350*)pLocal2, (void*)"\n");
}
