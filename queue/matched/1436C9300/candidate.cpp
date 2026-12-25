// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436C9FB0_1;
struct Object_1436C9FB0_3;
struct Object_1436C9300;
struct Object_1436C9300
{
    char _unk0x00[0x1B8];
    void* p1B8;                         // 0x1B8
};

extern char g_0000000149ADA090[];   // 0x0000000149ADA090
// iblis: differs only its bytes are used here
int sub_00000001436C9FB0(Object_1436C9FB0_1*, Object_1436C9FB0_3*);   // 0x00000001436C9FB0

// 0x00000001436C9300
int sub_00000001436C9300(Object_1436C9300* pArg1, void* pArg2)
{
    void* pLocal1 = ((void* (*)(int, int))((void*)(*(long long*)g_0000000149ADA090)))(1, 24);
    pArg1->p1B8 = pLocal1;
    if (!pLocal1)
    {
        return 27;
    }
    return sub_00000001436C9FB0((Object_1436C9FB0_1*)pArg1, (Object_1436C9FB0_3*)pArg2);
}
