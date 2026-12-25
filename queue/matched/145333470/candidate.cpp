// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145333280;
struct Object_145333470;
struct Object_145333470_1;
struct Object_145333470_2;
struct Object_145333470
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
};
struct Object_145333470_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_145333470_2
{
    Object_145333470_1* p00;            // 0x00
};

extern Object_145333280* g_000000014B89C070;   // 0x000000014B89C070
extern char g_000000014B89C090[];   // 0x000000014B89C090
extern "C" void* memcpy(void*, const void*, unsigned long long);
void* sub_00000001453336C0(void*);   // 0x00000001453336C0
void* sub_00000001453346F0(void*);   // 0x00000001453346F0

// 0x0000000145333470
int sub_0000000145333470(void* pArg1, unsigned int nArg2)
{
    Object_145333470* pLocal1 = (Object_145333470*)sub_00000001453336C0(g_000000014B89C090);
    if (pLocal1 && (unsigned long long)nArg2 >= pLocal1->n08)
    {
        memcpy(pArg1, pLocal1->p18, pLocal1->n08);
        sub_00000001453346F0(g_000000014B89C090);
        void* pLocal2 = ((Object_145333470_2*)g_000000014B89C070)->p00->p10;
        ((void (*)(void*, void*))pLocal2)(g_000000014B89C070, pLocal1);
        return 0;
    }
    return 1;
}
