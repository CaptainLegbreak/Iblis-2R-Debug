// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101BDE0;
struct Object_141003ED0;
struct Object_141003ED0;
struct Object_141003ED0_2;
struct Object_141003ED0_3;
struct Object_141003ED0
{
    void* _unk0x00[2];
};
struct Object_141003ED0_2
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    int a18[1];
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Object_141003ED0_3
{
    char _unk0x00[0x40];
    int n40;                            // 0x40
};

extern char g_000000014A8ED178[];   // 0x000000014A8ED178
extern unsigned char g_000000014A9EA042;   // 0x000000014A9EA042
void* sub_000000014101BDE0(Object_14101BDE0*);   // 0x000000014101BDE0
void sub_000000014102B9E0(void*, void*);   // 0x000000014102B9E0

// 0x0000000141003ED0
void sub_0000000141003ED0(void* pArg1, void* pArg2, void* pArg3, Object_141003ED0_3* pArg4)
{
    if (g_000000014A9EA042)
    {
        void* pLocal1;
        sub_000000014101BDE0((Object_14101BDE0*)(&pLocal1));
        pLocal1 = pArg1;
        Object_141003ED0 tLocal2;
        tLocal2 = *(Object_141003ED0*)pArg2;
        Object_141003ED0_2 tLocal3;
        *(Object_141003ED0*)(&tLocal3) = *(Object_141003ED0*)pArg3;
        *(int*)((char*)&tLocal3 + 24) = 0;
        tLocal3.n1C = 1;
        tLocal3.n20 = 2;
        tLocal3.n24 = 3;
        tLocal3.n10 = tLocal3.a18[pArg4->n40];
        sub_000000014102B9E0(g_000000014A8ED178, &pLocal1);
    }
}
