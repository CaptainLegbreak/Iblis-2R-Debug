// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436E3E30;
struct Object_1436E3E30
{
    char n00;                           // 0x00
};

extern char g_0000000149ADA088[];   // 0x0000000149ADA088
// iblis: differs only its bytes are used here
extern char g_0000000149AE5CE8[];   // 0x0000000149AE5CE8
extern char g_0000000149AE5CF0[];   // 0x0000000149AE5CF0

// 0x00000001436E3E30
int sub_00000001436E3E30(Object_1436E3E30* pArg1, void* pArg2)
{
    if ((void*)((char*)pArg2 - (char*)pArg1) != (void*)1)
    {
        return 0;
    }
    return ((int (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))(pArg1->n00 ? g_0000000149AE5CE8 : g_0000000149AE5CF0);
}
