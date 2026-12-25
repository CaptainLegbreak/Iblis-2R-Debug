// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434B5B80;
struct Object_1434B5B80_1;
struct Object_1434B5B80
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_1434B5B80_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};

extern char g_0000000148201EF0[];   // 0x0000000148201EF0
void sub_00000001434B5790(void*, void*);   // 0x00000001434B5790

// 0x00000001434B5B80
void* sub_00000001434B5B80(Object_1434B5B80* pArg1, Object_1434B5B80_1* pArg2)
{
    sub_00000001434B5790(pArg1, pArg2);
    pArg1->p00 = g_0000000148201EF0;
    pArg1->n08 = pArg2->n08;
    pArg1->n0C = pArg2->n0C;
    pArg1->n10 = pArg2->n10;
    pArg1->n14 = pArg2->n14;
    return pArg1;
}
