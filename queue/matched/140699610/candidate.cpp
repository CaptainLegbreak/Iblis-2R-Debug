// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415B5BF0;
struct Object_140699610;
struct Object_140699610
{
    void* p00;                          // 0x00
};

extern char g_0000000145C6D8F0[];   // 0x0000000145C6D8F0
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0

// 0x0000000140699610
void* Object_1406998B0(Object_140699610* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0((Object_1415B5BF0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145C6D8F0;
    return pArg1;
}
