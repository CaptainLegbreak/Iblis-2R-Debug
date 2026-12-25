// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14158F4E0;
struct Object_14158F4E0_1;
struct Object_14158F4E0_2;
struct Object_14158F4E0
{
    void* _unk0x00[2];
};
struct Object_14158F4E0_1
{
    void* _unk0x00[2];
};
struct Object_14158F4E0_2
{
    long long _unk0x00[2];
};

struct sub_0000000141621FC0_Owner
{
    void* Get(void*);   // 0x0000000141621FC0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern void* g_000000014AAE1FC8;   // 0x000000014AAE1FC8
void* sub_000000014041BE00(void*);   // 0x000000014041BE00

// 0x000000014158F4E0
void* sub_000000014158F4E0(void* pArg1)
{
    void* pLocal1;
    if (g_000000014AAE1FC8)
    {
        Object_14158F4E0 tLocal2;
        pLocal1 = ((sub_0000000141621FC0_Owner*)g_000000014AAE1FC8)->Get(&tLocal2);
    }
    else
    {
        Object_14158F4E0_1 tLocal3 = {};
        pLocal1 = sub_000000014041BE00(&tLocal3);
    }
    void* pLocal4 = pLocal1;
    *(Object_14158F4E0_2*)pArg1 = *(Object_14158F4E0_2*)pLocal4;
    return pArg1;
}
