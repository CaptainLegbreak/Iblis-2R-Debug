// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434295E0;
struct Object_143428F80;
struct Object_143428F80
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
};

extern void const* g_00000001481D94F0;   // 0x00000001481D94F0
void* sub_0000000140C5D640(void*);   // 0x0000000140C5D640
void sub_00000001434295E0(Object_1434295E0*, int, int*);   // 0x00000001434295E0

// 0x0000000143428F80
void* sub_0000000143428F80(Object_143428F80* pArg1, int nArg2, void* pArg3)
{
    sub_0000000140C5D640(pArg1);
    pArg1->p00 = (void*)(&g_00000001481D94F0);
    pArg1->n08 = 0;
    pArg1->n0C = 0;
    pArg1->n10 = 0;
    pArg1->p18 = 0;
    sub_00000001434295E0((Object_1434295E0*)pArg1, nArg2, (int*)pArg3);
    return pArg1;
}
