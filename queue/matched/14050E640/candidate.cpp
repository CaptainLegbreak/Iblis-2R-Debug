// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14050E640;
struct Object_14050E640_1;
struct Object_14050E640
{
    char _unk0x00[0x78];
    void* p78;                          // 0x78
};
struct Object_14050E640_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

extern char g_0000000149D806C0[];   // 0x0000000149D806C0
void sub_0000000140510BB0(void*, void*);   // 0x0000000140510BB0

// 0x000000014050E640
void sub_000000014050E640(Object_14050E640* pArg1)
{
    Object_14050E640_1* pLocal1 = (Object_14050E640_1*)pArg1->p78;
    while (pLocal1)
    {
        void* pLocal2 = pLocal1->p08;
        sub_0000000140510BB0(g_0000000149D806C0, pLocal1);
        pLocal1 = (Object_14050E640_1*)pLocal2;
    }
    pArg1->p78 = 0;
}
