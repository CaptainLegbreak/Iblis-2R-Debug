// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SubstTxt;
struct Object_140397840_1;
struct Object_14036B570;
struct Object_14036B570_1;
struct Object_14036B570
{
    int n00;                            // 0x00
};
struct Object_14036B570_1
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};

struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs only its bytes are used here
bool sub_00000001403802C0(D2SubstTxt*, void*, int);   // 0x00000001403802C0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140382FF0(void*, void*);   // 0x0000000140382FF0
void* sub_00000001403963E0(void*);   // 0x00000001403963E0
void* sub_0000000140397840(Object_140397840_1*);   // 0x0000000140397840

// 0x000000014036B570
bool sub_000000014036B570(int nArg1)
{
    int nLocal2;
    int nLocal1 = ((Object_14036B570*)sub_0000000140382FF0(&nLocal2, &nArg1))->n00;
    int nLocal3 = nLocal1;
    void* pLocal4 = sub_0000000140397840((Object_140397840_1*)(&((Object_14036B570_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80));
    void* pLocal5 = sub_00000001403963E0(&((Object_14036B570_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80);
    unsigned char nLocal6 = (unsigned char)sub_00000001403802C0((D2SubstTxt*)pLocal5, pLocal4, nLocal3);
    return *(bool*)&nLocal6;
}
