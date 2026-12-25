// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443CF7B0;
struct Object_1443CF7B0_1;
struct Object_1443CF7B0_2;
struct Object_1443CF7B0
{
    void* p00;                          // 0x00
};
struct Object_1443CF7B0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x40];
    Object_1443CF7B0* p48;              // 0x48
    int n50;                            // 0x50
    int n54;                            // 0x54
};
struct Object_1443CF7B0_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

extern char g_000000014B8A12A0[];   // 0x000000014B8A12A0
// iblis: differs only its bytes are used here

// 0x00000001443CF7B0
void sub_00000001443CF7B0(Object_1443CF7B0_1* pArg1, Object_1443CF7B0_2* pArg2, int nArg3)
{
    void* pLocal1 = (char*)pArg1->p48->p00 + pArg1->n50;
    void* pLocal2 = pArg1->p00;
    void* pLocal3 = pArg2->p10;
    int nLocal4 = pArg1->n54;
    ((void (*)(int, int, void*, void*, void*, void*, void*, void*))((void*)(*(long long*)g_000000014B8A12A0)))(4, 4, pLocal2, (void*)(long long)nArg3, pLocal1, (void*)(long long)nLocal4, pLocal3, (void*)(long long)nArg3);
}
