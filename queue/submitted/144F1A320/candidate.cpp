// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F1A320;
struct Object_144F1A320
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x18];
    void* p40;                          // 0x40
    char _unk0x48[0x24];
    int n6C;                            // 0x6C
};

extern char g_0000000149CE80D8[];   // 0x0000000149CE80D8
// iblis: differs only its bytes are used here
extern char g_0000000149CE80E0[];   // 0x0000000149CE80E0
// iblis: differs only its bytes are used here
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000144F1A320
int sub_0000000144F1A320(Object_144F1A320* pArg1)
{
    int nLocal1 = pArg1->n6C << 1;
    if (nLocal1 > 0x64000)
    {
        nLocal1 = 0x64000;
    }
    if (pArg1->n6C >= 0x64000 || nLocal1 - pArg1->n6C < 100)
    {
        return 72;
    }
    void* pLocal2 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149CE80D8)))((void*)(long long)nLocal1);
    if (!pLocal2)
    {
        return 21;
    }
    memcpy(pLocal2, pArg1->p20, (long long)pArg1->n6C);
    pArg1->p40 = (char*)pLocal2 + ((char*)pArg1->p40 - (char*)pArg1->p20);
    if (pArg1->n6C > 0x1000)
    {
        ((void (*)(void*))((void*)(*(long long*)g_0000000149CE80E0)))(pArg1->p20);
    }
    pArg1->p20 = pLocal2;
    pArg1->n6C = nLocal1;
    return 0;
}
