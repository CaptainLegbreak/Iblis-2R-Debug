// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140397840_1;
struct Object_14036B7B0;
struct Object_14036B7B0_1;
struct Object_14036B7B0_2;
struct Object_14036B7B0
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_14036B7B0_1
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_14036B7B0_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs only its bytes are used here
void* sub_00000001403963E0(void*);   // 0x00000001403963E0
void* sub_0000000140397840(Object_140397840_1*);   // 0x0000000140397840

// 0x000000014036B7B0
bool sub_000000014036B7B0(int nArg1)
{
    void* pLocal1 = &((Object_14036B7B0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80;
    Object_14036B7B0_1* pLocal2 = (Object_14036B7B0_1*)sub_00000001403963E0(pLocal1);
    void* pLocal3 = sub_0000000140397840((Object_140397840_1*)pLocal1);
    for (; pLocal2 != pLocal3; pLocal2 = (Object_14036B7B0_1*)(&pLocal2->n14))
    {
        Object_14036B7B0_2* pLocal4 = (Object_14036B7B0_2*)pLocal2;
        if (pLocal4->n04 == nArg1)
        {
            return true;
        }
    }
    return false;
}
