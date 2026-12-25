// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14304A200;
struct Object_14304A190;
struct Object_14304A190
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_0000000147C76E80[];   // 0x0000000147C76E80
void* sub_000000014304A200(Object_14304A200*, void*);   // 0x000000014304A200
void* sub_0000000143053B50(void*);   // 0x0000000143053B50
void sub_0000000143057020(void*);   // 0x0000000143057020

// 0x000000014304A190
void* sub_000000014304A190(Object_14304A190* pArg1, void* pArg2)
{
    sub_0000000143057020(pArg1);
    void* pLocal1 = &pArg1->n10;
    sub_000000014304A200((Object_14304A200*)pLocal1, sub_0000000143053B50(pArg2));
    pArg1->p00 = g_0000000147C76E80;
    return pArg1;
}
