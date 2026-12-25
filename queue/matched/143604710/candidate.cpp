// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_143607A20;
struct Object_143661D40;
struct Object_143604710;
struct Object_143604710_1;
struct Object_143604710_2;
struct Object_143604710
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x18];
    unsigned char n38;                  // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                  // 0x48
};
struct Object_143604710_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_143604710_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

extern char g_000000014823BAA8[];   // 0x000000014823BAA8
void* sub_00000001414C0020(void*, void*);   // 0x00000001414C0020
void sub_00000001414C3940(void*);   // 0x00000001414C3940
bool sub_0000000143520F50(void*, void*);   // 0x0000000143520F50
bool casGetAsyncOpType(long long);   // 0x00000001435F0BD0
// iblis: differs the caller compares one byte
int sub_0000000143607A20(Object_143607A20*, void*);   // 0x0000000143607A20
void* sub_000000014360A880(void*, void*);   // 0x000000014360A880
unsigned char sub_0000000143661D40(Object_143661D40*, void*);   // 0x0000000143661D40

// 0x0000000143604710
int sub_0000000143604710(Object_143604710* pArg1, void* pArg2)
{
    if (!pArg1->p18)
    {
        return 10;
    }
    if ((E8)casGetAsyncOpType((long long)pArg2) == E8())
    {
        int nLocal1 = sub_0000000143607A20((Object_143607A20*)pArg1, pArg2);
        if (nLocal1)
        {
            return nLocal1;
        }
    }
    void* pLocal2 = (void*)(*(long long*)g_000000014823BAA8);
    void* pLocal3;
    sub_00000001414C0020(&pLocal3, &pArg1->n38);
    void* pLocal4 = &pArg1->n48;
    Object_143604710_1* pLocal5 = (Object_143604710_1*)sub_000000014360A880(pLocal4, &pArg2);
    Object_143604710_2* pLocal6 = pLocal5 ? (Object_143604710_2*)pLocal5->p08 : 0;
    if (!pLocal6)
    {
        int nLocal7 = 10;
        sub_00000001414C3940(&pLocal3);
        return nLocal7;
    }
    pLocal2 = pLocal6->p08;
    sub_00000001414C3940(&pLocal3);
    if (sub_0000000143520F50(&pLocal2, (void*)""))
    {
        sub_0000000143661D40((Object_143661D40*)pArg1->p18, pLocal2);
    }
    return 0;
}
