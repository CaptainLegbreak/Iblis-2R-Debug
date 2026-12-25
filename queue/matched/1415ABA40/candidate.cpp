// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415ABA40;
struct Object_1415ABA40_1;
struct Object_1415ABA40
{
    Object_1415ABA40_1* p00;            // 0x00
    void* p08;                          // 0x08
};
struct Object_1415ABA40_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};

extern char g_0000000149A113A0[];   // 0x0000000149A113A0
extern void* g_000000014AAE4F20;   // 0x000000014AAE4F20
void sub_00000001415A9B30(void*, void*, void*, void*);   // 0x00000001415A9B30
void* sub_00000001415AC710(void*, int);   // 0x00000001415AC710

// 0x00000001415ABA40
void sub_00000001415ABA40(Object_1415ABA40* pArg1, ...)
{
    void* pLocal1 = pArg1->p08;
    void* pLocal2 = sub_00000001415AC710(g_000000014AAE4F20, pArg1->p00->n08);
    sub_00000001415A9B30(g_0000000149A113A0, (void*)"Initializing %s with a string (%s) is not supported.", &pLocal2, pLocal1);
}
