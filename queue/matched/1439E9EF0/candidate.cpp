// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439E9EF0;
struct Object_1439E9EF0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

extern char g_000000014B0E9EF0[];   // 0x000000014B0E9EF0
int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
void* sub_00000001439E07A0();   // 0x00000001439E07A0
void* sub_00000001439EA190(void*, int);   // 0x00000001439EA190

// 0x00000001439E9EF0
void* sub_00000001439E9EF0(void* pArg1)
{
    void* pLocal2 = sub_00000001439E07A0();
    Object_1439E9EF0* pLocal1 = (Object_1439E9EF0*)sub_00000001439EA190(pLocal2, 0);
    while (pLocal1)
    {
        if (pLocal1->p00 == pArg1)
        {
            return pLocal1->p08;
        }
        pLocal1 = (Object_1439E9EF0*)pLocal1->p10;
    }
    sub_0000000140367BA0(g_000000014B0E9EF0, (void*)"%llu", pArg1);
    return g_000000014B0E9EF0;
}
