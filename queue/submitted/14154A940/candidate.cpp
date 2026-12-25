// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14154A940;
struct Object_14154A940_1;
struct Object_14154A940_1
{
    void* p00;                              // 0x00
    Object_14154A940** p08;                 // 0x08
};
struct Object_14154A940
{
    unsigned char n00;                      // 0x00
};

extern char g_0000000149A0BE98[];   // 0x0000000149A0BE98
void* sub_0000000141384520(void*);   // 0x0000000141384520
void sub_0000000141547B10(void*, void*, void*, void*);   // 0x0000000141547B10
void* sub_000000014154ACA0(void*);   // 0x000000014154ACA0

// 0x000000014154A940
void sub_000000014154A940(Object_14154A940_1* pArg1, ...)
{
    void* pLocal1 = sub_000000014154ACA0(sub_0000000141384520(&(*pArg1->p08)->n00));
    void* pLocal2 = pArg1->p00;
    sub_0000000141547B10(g_0000000149A0BE98, (void*)"Skeleton bone count much exactly match the driver bone count", pLocal2, pLocal1);
}
