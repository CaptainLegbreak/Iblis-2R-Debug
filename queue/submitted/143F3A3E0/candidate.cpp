// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2UIWidgetStrc;
struct Object_140384160;
struct Object_140FC36C0;
struct Object_1415D8460_1;
struct Tagged14005F1C0;
struct Object_143F3A3E0;
struct Object_143F3A3E0_1;
struct Object_143F3A3E0_2;
struct Object_143F3A3E0_3;
struct Object_143F3A3E0_4;
struct Object_143F3A3E0_5;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    short _unk0x00[5];
};
struct Object_143F3A3E0
{
    char _unk0x00[0x2B0];
    void* p2B0;                         // 0x2B0
    void* p2B8;                         // 0x2B8
    char _unk0x2C0[0x8];
    unsigned char n2C8;                 // 0x2C8
};
struct Object_143F3A3E0_1
{
    long long _unk0x00[5];
};
struct Object_143F3A3E0_2
{
    void* _unk0x00[5];
};
struct Object_143F3A3E0_3
{
    void* _unk0x00[2];
};
struct Object_143F3A3E0_4
{
    void* _unk0x00[5];
};
struct Object_143F3A3E0_5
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
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
bool sub_0000000140C555F0(int);   // 0x0000000140C555F0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void DestroyHeld(Tagged14005F1C0*);   // 0x0000000140FC2060
void* sub_0000000140FC36C0(Object_140FC36C0*, void*);   // 0x0000000140FC36C0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void sub_00000001415F20C0(D2UIWidgetStrc*);   // 0x00000001415F20C0
void sub_0000000141603830(void*, void*);   // 0x0000000141603830
void sub_0000000143F2F740(void*, void*);   // 0x0000000143F2F740
void* sub_0000000143F38B10(void*, void*);   // 0x0000000143F38B10
void sub_0000000143F3A8D0(void*);   // 0x0000000143F3A8D0

// 0x0000000143F3A3E0
void sub_0000000143F3A3E0(Object_143F3A3E0* pArg1)
{
    sub_00000001415F20C0((D2UIWidgetStrc*)pArg1);
    Object_143F3A3E0_1 tLocal1;
    String_000000014005D040(&pArg1->n2C8, sub_0000000143F38B10(pArg1, &tLocal1));
    FreeBuffer(*(Buffer*)(&tLocal1));
    if (pArg1->p2B0)
    {
        Object_143F3A3E0_2 tLocal2;
        InlineString16(&tLocal2);
        void* pLocal3 = c_str(&pArg1->n2C8);
        void* pLocal4 = StrGetStringByKey(Object_140384160((void*)"RenameProfileLabel"));
        sub_00000001404109E0(&tLocal2, pLocal4, pLocal3);
        void* pLocal5 = pArg1->p2B0;
        Object_143F3A3E0_3 tLocal6;
        ((sub_00000001403C03E0_Pair*)(&tLocal2))->Make(&tLocal6);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal5, &tLocal6);
        FreeBuffer(*(Buffer*)(&tLocal2));
    }
    if (pArg1->p2B8)
    {
        void* pLocal7 = pArg1->p2B8;
        Object_143F3A3E0_4 tLocal8;
        sub_0000000143F2F740(&tLocal8, (void*)sub_0000000140C555F0);
        sub_0000000140FC36C0((Object_140FC36C0*)pLocal7, &tLocal8);
        DestroyHeld((Tagged14005F1C0*)(&tLocal8));
        void* pLocal9 = pArg1->p2B8;
        void* pLocal10 = &pArg1->n2C8;
        Object_143F3A3E0_5 tLocal11;
        ((sub_00000001403C03E0_Pair*)pLocal10)->Make(&tLocal11);
        sub_0000000141603830(pLocal9, &tLocal11);
    }
    sub_0000000143F3A8D0(pArg1);
}
