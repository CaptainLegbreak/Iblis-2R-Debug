// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_1415D8460_1;
struct Object_143F3BF50;
struct Object_143F3BA50;
struct Object_143F3BA50_1;
struct Object_143F3BA50
{
    char _unk0x00[0x2B0];
    unsigned char n2B0;                 // 0x2B0
    char _unk0x2B1[0x27];
    void* p2D8;                         // 0x2D8
};
struct Object_143F3BA50_1
{
    void* _unk0x00[2];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void sub_00000001415F20C0(D2UIWidgetStrc*);   // 0x00000001415F20C0
void sub_0000000143F3BF50(Object_143F3BF50*);   // 0x0000000143F3BF50

// 0x0000000143F3BA50
void sub_0000000143F3BA50(Object_143F3BA50* pArg1)
{
    sub_00000001415F20C0((D2UIWidgetStrc*)pArg1);
    sub_00000001403965F0(&pArg1->n2B0);
    void* pLocal1 = pArg1->p2D8;
    void* pLocal2 = &pArg1->n2B0;
    Object_143F3BA50_1 tLocal3;
    ((sub_00000001403C03E0_Pair*)pLocal2)->Make(&tLocal3);
    sub_00000001415D8460((Object_1415D8460_1*)pLocal1, &tLocal3);
    sub_0000000143F3BF50((Object_143F3BF50*)pArg1);
}
