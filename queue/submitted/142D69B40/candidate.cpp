// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D69B40;
struct Object_142D69B40_1;
struct Object_142D69B40_2;
struct Object_142D69B40_3;
struct Object_142D69B40_4;
struct Object_142D69B40_5;
struct Object_142D69B40
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_142D69B40_1
{
    long long _unk0x00[387];
};
struct Object_142D69B40_2
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_142D69B40_3
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_142D69B40_4
{
    void* p00;                          // 0x00
};
struct Object_142D69B40_5
{
    long long _unk0x00[1];
};

extern int g_000000014B0199B4;   // 0x000000014B0199B4
extern char g_000000014B0199C0[];   // 0x000000014B0199C0
// iblis: differs only its bytes are used here
void* sub_0000000142D6FAB0(void*);   // 0x0000000142D6FAB0
void* sub_0000000142D70690(void*);   // 0x0000000142D70690

// 0x0000000142D69B40
void sub_0000000142D69B40(void* pArg1, Object_142D69B40* pArg2, int nArg3, int nArg4)
{
    Object_142D69B40_3* pLocal1 = (Object_142D69B40_3*)pArg2->p08;
    void* pLocal2 = (Object_142D69B40_1*)g_000000014B0199C0 + g_000000014B0199B4;
    Object_142D69B40_2* pLocal3 = (Object_142D69B40_2*)sub_0000000142D6FAB0(pLocal2);
    void* pLocal4 = sub_0000000142D70690(pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_142D69B40_2*)(&pLocal3->n30))
    {
        Object_142D69B40_4* pLocal5 = (Object_142D69B40_4*)pLocal3;
        *(Object_142D69B40_5*)&pLocal1->p00 = *(Object_142D69B40_5*)&pLocal5->p00;
        pLocal1 = (Object_142D69B40_3*)(&pLocal1->n08);
    }
}
