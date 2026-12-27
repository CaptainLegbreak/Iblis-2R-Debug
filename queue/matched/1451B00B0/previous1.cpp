// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384120_1;
struct Object_14059CD90;
struct Object_1451B00B0;
struct Object_1451B00B0_1;
struct Object_1451B00B0
{
    void* _unk0x00[2];
};
struct Object_1451B00B0_1
{
    void* _unk0x00[2];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void* sub_000000014059CD90(Object_14059CD90*, Object_140384120_1*, void*);   // 0x000000014059CD90

// 0x00000001451B00B0
void* sub_00000001451B00B0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1451B00B0 tLocal2;
    void* pLocal1 = &tLocal2;
    void* pLocal3 = ((sub_00000001403C03E0_Pair*)pArg3)->Make(pLocal1);
    Object_1451B00B0_1 tLocal5;
    void* pLocal4 = &tLocal5;
    void* pLocal6 = ((sub_00000001403C03E0_Pair*)pArg2)->Make(pLocal4);
    return sub_000000014059CD90((Object_14059CD90*)pArg1, (Object_140384120_1*)pLocal6, pLocal3);
}
