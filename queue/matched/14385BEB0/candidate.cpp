// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408870D0;
struct Object_14385BDA0;
struct Object_14385BEB0;
struct Object_14385BEB0_1;
struct Object_14385BEB0
{
    char _unk0x00[0x80];
    void* p80;                          // 0x80
};
struct Object_14385BEB0_1
{
    void* _unk0x00[2];
};

void sub_00000001408870D0(Object_1408870D0*);   // 0x00000001408870D0
void* sub_000000014385A040(void*);   // 0x000000014385A040
void _Init_14385B5D0(void*, void*, int);   // 0x000000014385B5D0
// iblis: differs a member of the C++ library whose name can't be written here
void _Initcvt_14385B7F0(void*, void*);   // 0x000000014385B7F0
// iblis: differs a member of the C++ library whose name can't be written here
void* sub_000000014385BDA0(Object_14385BDA0*, void*);   // 0x000000014385BDA0
void* _Fiopen(void*, int, int);   // 0x00000001439FB040
// iblis: differs structs passed by value are written the way the compiler passes them

// 0x000000014385BEB0
void* sub_000000014385BEB0(Object_14385BEB0* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (pArg1->p80)
    {
        return 0;
    }
    void* pLocal1 = _Fiopen(pArg2, nArg3, nArg4);
    if (!pLocal1)
    {
        return 0;
    }
    _Init_14385B5D0(pArg1, pLocal1, 1);
    Object_14385BEB0_1 tLocal2;
    _Initcvt_14385B7F0(pArg1, sub_000000014385A040(sub_000000014385BDA0((Object_14385BDA0*)pArg1, &tLocal2)));
    sub_00000001408870D0((Object_1408870D0*)(&tLocal2));
    return pArg1;
}
