// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2UIWidgetStrc;
struct Object_1415D8460_1;
struct Object_143F3C7A0;
struct Object_143F3C7A0_1;
struct Object_143F3C7A0_2;
struct Object_143F3C7A0_3;
struct Object_143F3C7A0_4;
struct Object_143F3C7A0_5;
struct Object_143F3C7A0
{
    char _unk0x00[0x2B0];
    unsigned char n2B0;                 // 0x2B0
    char _unk0x2B1[0x27];
    void* p2D8;                         // 0x2D8
};
struct Object_143F3C7A0_1
{
    long long _unk0x00[5];
};
struct Object_143F3C7A0_2
{
    long long _unk0x00[5];
};
struct Object_143F3C7A0_3
{
    void* _unk0x00[2];
};
struct Object_143F3C7A0_4
{
    long long _unk0x00[5];
};
struct Object_143F3C7A0_5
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
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* substr(void*, void*, void*, void*);   // 0x000000014039A230
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001406F2AF0(void*);   // 0x00000001406F2AF0
void* sub_0000000140F4DA10(void*, long long);   // 0x0000000140F4DA10
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void sub_00000001415F20C0(D2UIWidgetStrc*);   // 0x00000001415F20C0

// 0x0000000143F3C7A0
void sub_0000000143F3C7A0(Object_143F3C7A0* pArg1)
{
    sub_00000001415F20C0((D2UIWidgetStrc*)pArg1);
    Object_143F3C7A0_1 tLocal1;
    String_000000014005D040(&pArg1->n2B0, sub_00000001406F2AF0(&tLocal1));
    FreeBuffer(*(Buffer*)(&tLocal1));
    Object_143F3C7A0_2 tLocal2;
    D2Value1414FAA90Strc(&tLocal2, &pArg1->n2B0);
    Object_143F3C7A0_3 tLocal4;
    void* pLocal3 = &tLocal4;
    void* pLocal5 = &pArg1->n2B0;
    void* pLocal6 = sub_0000000140F4DA10(((sub_00000001403C03E0_Pair*)pLocal5)->Make(pLocal3), 0x5DC);
    if (pLocal6 < sub_000000014033EFC0(&tLocal2))
    {
        void* pLocal7 = &pArg1->n2B0;
        Object_143F3C7A0_4 tLocal8;
        String_000000014005D040(&tLocal2, substr(pLocal7, &tLocal8, 0, pLocal6));
        FreeBuffer(*(Buffer*)(&tLocal8));
        sub_000000014033D8E0(&tLocal2, (void*)"\n. . . ");
    }
    void* pLocal9 = pArg1->p2D8;
    Object_143F3C7A0_5 tLocal10;
    ((sub_00000001403C03E0_Pair*)(&tLocal2))->Make(&tLocal10);
    sub_00000001415D8460((Object_1415D8460_1*)pLocal9, &tLocal10);
    FreeBuffer(*(Buffer*)(&tLocal2));
}
