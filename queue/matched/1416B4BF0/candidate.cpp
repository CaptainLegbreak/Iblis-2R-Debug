// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415D8460_1;
struct Object_1416B4BF0;
struct Object_1416B4BF0_1;
struct Object_1416B4BF0
{
    char _unk0x00[0x818];
    unsigned char n818;                 // 0x818
    char _unk0x819[0x2F7F];
    int n3798;                          // 0x3798
};
struct Object_1416B4BF0_1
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

// 0x00000001416B4BF0
void sub_00000001416B4BF0(Object_1416B4BF0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n818;
    Object_1416B4BF0_1 tLocal2;
    ((sub_00000001403C03E0_Pair*)pArg2)->Make(&tLocal2);
    sub_00000001415D8460((Object_1415D8460_1*)pLocal1, &tLocal2);
    pArg1->n3798 = -1;
}
