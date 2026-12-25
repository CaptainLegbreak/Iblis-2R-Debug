// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403851E0;
struct Object_1403851E0_2;
struct Object_140385240;
struct Object_140397840_1;
struct Object_14036B600;
struct Object_14036B600_1;
struct Object_14036B600_2;
struct Object_14036B600
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_14036B600_1
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_14036B600_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};

struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};
extern unsigned char g_0000000145B9C56A;   // 0x0000000145B9C56A
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs only its bytes are used here
void* sub_00000001403851E0(Object_1403851E0*, Object_1403851E0_2*);   // 0x00000001403851E0
void* sub_0000000140385240(Object_140385240*, unsigned char);   // 0x0000000140385240
void* sub_00000001403963E0(void*);   // 0x00000001403963E0
void* sub_0000000140397840(Object_140397840_1*);   // 0x0000000140397840

// 0x000000014036B600
void* sub_000000014036B600(void* pArg1, int nArg2)
{
    void* pLocal1 = &((Object_14036B600*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80;
    Object_14036B600_1* pLocal2 = (Object_14036B600_1*)sub_00000001403963E0(pLocal1);
    void* pLocal3 = sub_0000000140397840((Object_140397840_1*)pLocal1);
    for (; pLocal2 != pLocal3; pLocal2 = (Object_14036B600_1*)(&pLocal2->n14))
    {
        Object_14036B600_2* pLocal4 = (Object_14036B600_2*)pLocal2;
        if (pLocal4->n00 == nArg2)
        {
            sub_00000001403851E0((Object_1403851E0*)pArg1, (Object_1403851E0_2*)(&pLocal4->n08));
            return pArg1;
        }
    }
    sub_0000000140385240((Object_140385240*)pArg1, g_0000000145B9C56A);
    return pArg1;
}
