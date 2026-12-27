// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442CFC40;
struct Object_1442CFC40
{
    int _unk0x00[3];
};

void sub_00000001442D00F0(void*, void*, int, int, void*, void*);   // 0x00000001442D00F0

extern Object_1442CFC40 g_0000000148A2C490[];   // 0x0000000148A2C490
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001442CFC40
void sub_00000001442CFC40(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, int nArg6)
{
    void* pLocal1 = g_0000000148A2C490 + nArg3;
    void* pLocal2 = g_0000000148A2C490 + nArg4;
    sub_00000001442D00F0(pArg1, pArg5, nArg2, nArg6, pLocal1, pLocal2);
}
