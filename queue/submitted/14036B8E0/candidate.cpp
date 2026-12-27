// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SubstTxt;
struct Object_140397840_1;
struct Object_140397CE0_1;
struct Object_14036B8E0;
struct Object_14036B8E0_1;
struct Object_14036B8E0
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_14036B8E0_1
{
    int n00;                            // 0x00
};

struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs only its bytes are used here
void* sub_00000001403822A0(D2SubstTxt*, D2SubstTxt*, int);   // 0x00000001403822A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001403826B0(int*, int*);   // 0x00000001403826B0
void* sub_00000001403963E0(void*);   // 0x00000001403963E0
void* sub_0000000140397840(Object_140397840_1*);   // 0x0000000140397840
void* sub_0000000140397CE0(Object_140397CE0_1*, void*, void*);   // 0x0000000140397CE0
void* sub_000000014039A130(void*);   // 0x000000014039A130

// 0x000000014036B8E0
bool sub_000000014036B8E0(int nArg1)
{
    if (sub_000000014039A130(&((Object_14036B8E0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80) <= (void*)0)
    {
        return false;
    }
    void* pLocal1 = &((Object_14036B8E0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80;
    void* pLocal2 = sub_0000000140397840((Object_140397840_1*)(&((Object_14036B8E0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80));
    int nLocal4;
    int nLocal3 = ((Object_14036B8E0_1*)sub_00000001403826B0(&nLocal4, &nArg1))->n00;
    int nLocal5 = nLocal3;
    void* pLocal6 = sub_0000000140397840((Object_140397840_1*)(&((Object_14036B8E0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80));
    void* pLocal7 = sub_00000001403963E0(&((Object_14036B8E0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80);
    void* pLocal8 = sub_00000001403822A0((D2SubstTxt*)pLocal7, (D2SubstTxt*)pLocal6, nLocal5);
    sub_0000000140397CE0((Object_140397CE0_1*)pLocal1, pLocal8, pLocal2);
    return true;
}
