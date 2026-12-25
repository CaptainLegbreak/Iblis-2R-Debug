// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1415D8460_1;
struct Object_143F63C50;
struct Object_143F63C50_1;
struct Object_143F63C50_2;
struct Object_143F63C50
{
    char _unk0x00[0x230];
    int n230;                           // 0x230
};
struct Object_143F63C50_1
{
    long long _unk0x00[5];
};
struct Object_143F63C50_2
{
    void* _unk0x00[2];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014051EA30(void*, int, unsigned char);   // 0x000000014051EA30
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460

// 0x0000000143F63C50
void sub_0000000143F63C50(Object_143F63C50* pArg1)
{
    Object_143F63C50_1 tLocal2;
    void* pLocal1 = sub_000000014051EA30(&tLocal2, pArg1->n230, 1);
    Object_143F63C50_2 tLocal3;
    ((sub_00000001403C03E0_Pair*)pLocal1)->Make(&tLocal3);
    sub_00000001415D8460((Object_1415D8460_1*)pArg1, &tLocal3);
    FreeBuffer(*(Buffer*)(&tLocal2));
}
