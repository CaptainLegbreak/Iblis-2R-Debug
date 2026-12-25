// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14446C530;
struct Object_14446C530_1;
struct Object_14446C530_2;
struct Object_14446C530_3;
struct Object_14446C530_4;
struct Object_14446C530_5;
struct Object_14446C530
{
    char _unk0x00[0x6150];
    unsigned char n6150;                // 0x6150
    char _unk0x6151[0x277];
    int n63C8;                          // 0x63C8
};
struct Object_14446C530_1
{
    void* _unk0x00[1038];
};
struct Object_14446C530_2
{
    void* _unk0x00[16];
};
struct Object_14446C530_3
{
    char _unk0x00[0x2000];
    void* p2000;                        // 0x2000
    void* p2008;                        // 0x2008
    void* p2010;                        // 0x2010
    char _unk0x2018[0x20];
    void* p2038;                        // 0x2038
    void* p2040;                        // 0x2040
    void* p2048;                        // 0x2048
    void* p2050;                        // 0x2050
};
struct Object_14446C530_4
{
    void* p00;                          // 0x00
    char _unk0x08[0x70];
    void* p78;                          // 0x78
};
struct Object_14446C530_5
{
    unsigned char n00;                  // 0x00
};

extern void* g_000000014B8A1510;   // 0x000000014B8A1510

// 0x000000014446C530
void sub_000000014446C530(Object_14446C530* pArg1, int nArg2, int nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = &pArg1->n6150;
    Object_14446C530_3* pLocal2 = (Object_14446C530_3*)(&((Object_14446C530_1*)pArg1)[nArg2]);
    Object_14446C530_4* pLocal3 = (Object_14446C530_4*)(&((Object_14446C530_2*)pLocal1)[nArg2]);
    ((void (*)(void*, int, int, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*))g_000000014B8A1510)(&((Object_14446C530_5*)((short*)pLocal2->p2008 + (nArg3 * 16)))->n00, 16, pArg1->n63C8, pLocal2->p2048, pLocal2->p2050, pLocal2->p2038, pLocal2->p2040, (short*)pLocal2->p2000 + (nArg3 * 16), (short*)pLocal3->p00 + (nArg3 * 16), pLocal3->p78, (short*)pLocal2->p2010 + nArg3, pArg4, pArg5);
}
