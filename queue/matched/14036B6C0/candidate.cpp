// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140378310;
struct Object_140378420;
struct Object_140397840_1;
struct Result_14036B6C0;
struct Type_140378310;
struct Type_140378420;
struct Object_14036B6C0;
struct Object_14036B6C0_1;
struct Object_14036B6C0_2;
struct Type_140378310;
struct Type_140378420;
struct Result_14036B6C0
{
    Result_14036B6C0(Type_140378310*, void*);   // 0x0000000140378310
    // iblis: differs a constructor
    Result_14036B6C0(Type_140378420*, void*);   // 0x0000000140378420
    // iblis: differs a constructor
    Result_14036B6C0(const Result_14036B6C0&);
    void* _unk0x00[2];
};
struct Object_14036B6C0
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_14036B6C0_1
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_14036B6C0_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
};

struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};
extern unsigned char g_0000000145B9C56A;   // 0x0000000145B9C56A
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs only its bytes are used here
void* sub_00000001403963E0(void*);   // 0x00000001403963E0
void* sub_0000000140397840(Object_140397840_1*);   // 0x0000000140397840

// 0x000000014036B6C0
Result_14036B6C0 sub_000000014036B6C0(int nArg2)
{
    int nLocal1 = 0;
    void* pLocal2 = &((Object_14036B6C0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80;
    Object_14036B6C0_1* pLocal3 = (Object_14036B6C0_1*)sub_00000001403963E0(pLocal2);
    void* pLocal4 = sub_0000000140397840((Object_140397840_1*)pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_14036B6C0_1*)(&pLocal3->n14))
    {
        Object_14036B6C0_2* pLocal5 = (Object_14036B6C0_2*)pLocal3;
        if (pLocal5->n00 == nArg2)
        {
            return Result_14036B6C0{ (Type_140378310*)(&pLocal5->n08), &pLocal5->n0C };
        }
        if (!nLocal1 && pLocal5->n0C)
        {
            nLocal1 = pLocal5->n0C;
        }
    }
    return Result_14036B6C0((Type_140378420*)(&g_0000000145B9C56A), &nLocal1);
}
