// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415D8460_1;
struct Object_1415EB980;
struct Object_1415EB980_1;
struct Object_1415EB980
{
    char _unk0x00[0x1708];
    long long a1708[1];
};
struct Object_1415EB980_1
{
    void* _unk0x00[3];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void sub_00000001415EBCC0(void*);   // 0x00000001415EBCC0

// 0x00000001415EB980
void sub_00000001415EB980(Object_1415EB980* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = (void*)pArg1->a1708[nArg2];
    if (pLocal1)
    {
        Object_1415EB980_1 tLocal2;
        ((sub_00000001403C03E0_Pair*)pArg3)->Make(&tLocal2);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal1, &tLocal2);
        sub_00000001415EBCC0(pArg1);
    }
}
