// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415D8460_1;
struct Object_14169F940;
struct Object_14169F940_1;
struct Object_14169F940
{
    char _unk0x00[0x818];
    unsigned char n818;                 // 0x818
    char _unk0x819[0x277];
    unsigned char nA90;                 // 0xA90
};
struct Object_14169F940_1
{
    void* _unk0x00[2];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460

// 0x000000014169F940
void sub_000000014169F940(Object_14169F940* pArg1)
{
    void* pLocal1 = &pArg1->n818;
    void* pLocal2 = &pArg1->nA90;
    Object_14169F940_1 tLocal3;
    ((sub_00000001403C03E0_Pair*)pLocal2)->Make(&tLocal3);
    sub_00000001415D8460((Object_1415D8460_1*)pLocal1, &tLocal3);
}
