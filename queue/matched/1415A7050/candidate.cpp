// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1415A7050;
struct Object_1415A7050
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000145F9F040[];   // 0x0000000145F9F040
extern char g_000000014AAE4F00[];   // 0x000000014AAE4F00
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001415AE320(void*, void*);   // 0x00000001415AE320

// 0x00000001415A7050
void sub_00000001415A7050(void* pArg1)
{
    ((Object_1415A7050*)pArg1)->p00 = g_0000000145F9F040;
    int nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    void* pLocal3 = ((Object_1415A7050*)pArg1)->p08;
    Buffer tLocal4;
    sub_00000001403353E0(&tLocal4, (void const*)pLocal3, (unsigned long long)pLocal2);
    sub_00000001415AE320(g_000000014AAE4F00, &tLocal4);
    FreeBuffer(tLocal4);
}
