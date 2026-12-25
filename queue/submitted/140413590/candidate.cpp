// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404134B0;

extern char g_0000000145BE6988[];   // 0x0000000145BE6988
void* sub_00000001403576C0(void*, void*);   // 0x00000001403576C0
void* sub_00000001404134B0(Object_1404134B0*, void**, void*);   // 0x00000001404134B0

// 0x0000000140413590
void* sub_0000000140413590(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001403576C0(&pArg3, g_0000000145BE6988);
    sub_00000001404134B0((Object_1404134B0*)pArg1, (void**)pArg2, pLocal1);
    return pArg2;
}
