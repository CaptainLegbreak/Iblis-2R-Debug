// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14367EF50;
struct Object_14367EF50_1;
struct Object_14367EF50_2;
struct Object_14367EF50
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    Object_14367EF50_2* p18;            // 0x18
};
struct Object_14367EF50_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14367EF50_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

extern char g_0000000149ADA070[];   // 0x0000000149ADA070
// iblis: differs only its bytes are used here
void sub_000000014367F750(void*, void*);   // 0x000000014367F750
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014367EF50
void* sub_000000014367EF50(Object_14367EF50* pArg1)
{
    if (!pArg1)
    {
        return 0;
    }
    Object_14367EF50_1* pLocal1 = (Object_14367EF50_1*)((void* (*)(int))((void*)(*(long long*)g_0000000149ADA070)))(448);
    if (pLocal1)
    {
        sub_000000014367F750(pLocal1, pArg1->p00);
        pLocal1->p08 = pArg1;
        if (pArg1->p18)
        {
            pArg1->p18->p10 = pLocal1;
        }
        else
        {
            pArg1->p10 = pLocal1;
        }
        pArg1->p18 = (Object_14367EF50_2*)pLocal1;
    }
    return pLocal1;
}
