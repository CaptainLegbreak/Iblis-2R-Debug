// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444AD4C0_1;
struct Object_1442C6670;
struct Object_1442C6670_1;
struct Object_1442C6670_2;
struct Object_1442C6670
{
    char _unk0x00[0x248];
    void* p248;                         // 0x248
};
struct Object_1442C6670_2
{
    char n00;                           // 0x00
    char n01;                           // 0x01
};
struct Object_1442C6670_1
{
    Object_1442C6670_2 a00[1];
};

extern Object_1444AD4C0_1 g_0000000148A32AF0[];   // 0x0000000148A32AF0
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001442C6670
void sub_00000001442C6670(Object_1442C6670* pArg1, int nArg2, int nArg3, unsigned char nArg4, int nArg5)
{
    void* pLocal1 = (char*)pArg1->p248 + nArg3;
    void* pLocal2 = (char*)pArg1 + (nArg2 & 7) + 592;
    memset(pLocal1, ((Object_1442C6670_1*)g_0000000148A32AF0)->a00[(unsigned int)nArg4].n00, (long long)nArg5);
    memset(pLocal2, ((Object_1442C6670_1*)g_0000000148A32AF0)->a00[(unsigned int)nArg4].n01, (long long)nArg5);
}
