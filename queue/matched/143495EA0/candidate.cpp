// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434272B0;
struct Object_143495EA0;
struct Object_143495EA0
{
    void* p00;                          // 0x00
};

extern char g_00000001481F29C8[];   // 0x00000001481F29C8
void* sub_00000001434272B0(Object_1434272B0*, void*, void*, int, void*);   // 0x00000001434272B0

// 0x0000000143495EA0
void* sub_0000000143495EA0(Object_143495EA0* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5)
{
    sub_00000001434272B0((Object_1434272B0*)pArg1, pArg2, pArg3, nArg4, pArg5);
    pArg1->p00 = g_00000001481F29C8;
    return pArg1;
}
