// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143734050;
struct Object_143734050
{
    void* p00;                          // 0x00
};

extern char g_000000014826A358[];   // 0x000000014826A358
void sub_0000000143701330(void*, void*, void*, void*);   // 0x0000000143701330

// 0x0000000143734050
void* sub_00000001437301D0_Object(Object_143734050* pArg1)
{
    pArg1->p00 = g_000000014826A358;
    sub_0000000143701330(pArg1, (void*)"TargetSocket", (void*)"core", 0);
    return pArg1;
}
