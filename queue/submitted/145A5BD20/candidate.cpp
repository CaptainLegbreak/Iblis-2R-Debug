// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A5A280;
struct Object_145A5BD20;
struct Object_145A5BD20_1;
struct Object_145A5BD20
{
    void* _unk0x00[5];
};
struct Object_145A5BD20_1
{
    long long _unk0x00[18];
};

void* String_00000001407529B0(void*, void*);   // 0x0000000140885AA0
void sub_0000000145A5A280(Object_145A5A280*, void*, void*);   // 0x0000000145A5A280

// a local with a destructor
struct Scoped_145A5BD20_5
{
    Scoped_145A5BD20_5(void*);   // 0x0000000145A5A200
    ~Scoped_145A5BD20_5();   // 0x0000000145A5CDA0
    long long _unk0x00[18];
};
// 0x0000000145A5BD20
void* sub_0000000145A5BD20(void* pArg1, void* pArg2)
{
    Object_145A5BD20 tLocal3;
    void* pLocal2 = &tLocal3;
    void* pLocal4 = String_00000001407529B0(pLocal2, (void*)"\t");
    Scoped_145A5BD20_5 tLocal5(pLocal4);
    sub_0000000145A5A280((Object_145A5A280*)(&tLocal5), pArg1, pArg2);
    return pArg1;
}
