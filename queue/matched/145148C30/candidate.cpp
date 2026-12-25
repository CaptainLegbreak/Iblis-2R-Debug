// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14514A160;
struct Object_145148C30;
struct Object_145148C30_1;
struct Object_145148C30
{
    void* _unk0x00[2];
};
struct Object_145148C30_1
{
    char _unk0x00[0x4C];
    int n4C;                            // 0x4C
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void sub_000000014514A160(Object_14514A160*, unsigned char, int, void*);   // 0x000000014514A160

// 0x0000000145148C30
void sub_0000000145148C30(void* pArg1, unsigned char nArg2, Object_145148C30_1* pArg3)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = pArg3;
    Object_145148C30 tLocal3;
    ((sub_00000001403C03E0_Pair*)pLocal2)->Make(&tLocal3);
    sub_000000014514A160((Object_14514A160*)pLocal1, 1, pArg3->n4C, &tLocal3);
}
