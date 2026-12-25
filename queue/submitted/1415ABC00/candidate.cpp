// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415ABC00;
struct Object_1415ABC00_1;
struct Object_1415ABC00_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1415ABC00
{
    Object_1415ABC00_1* p00;                // 0x00
    unsigned char* p08;                     // 0x08
};

extern char g_0000000149A11120[];   // 0x0000000149A11120
extern void* g_000000014AAE4F20;   // 0x000000014AAE4F20
void sub_00000001415A9810(void*, void*, void*, void*);   // 0x00000001415A9810
void* sub_00000001415AC710(void*, int);   // 0x00000001415AC710

// 0x00000001415ABC00
void sub_00000001415ABC00(Object_1415ABC00* pArg1, ...)
{
    void* pLocal1 = *pArg1->p08 ? (void*)"true" : (void*)"false";
    void* pLocal2 = sub_00000001415AC710(g_000000014AAE4F20, pArg1->p00->n08);
    sub_00000001415A9810(g_0000000149A11120, (void*)"Initializing with a bool is not supported.", &pLocal2, &pLocal1);
}
