// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140384160;
struct Object_14069E520;
struct Object_1415D8460_1;
struct Object_140FABEF0;
struct Object_140FABEF0_1;
struct Object_140FABEF0_2;
struct Object_140FABEF0_3;
struct Object_140FABEF0_4;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[3];
};
struct Object_140FABEF0
{
    void* _unk0x00[68];
};
struct Object_140FABEF0_1
{
    void* _unk0x00[2];
};
struct Object_140FABEF0_2
{
    char _unk0x00[0x10D8];
    unsigned char n10D8;                // 0x10D8
    char _unk0x10D9[0xF];
    unsigned char n10E8;                // 0x10E8
};
struct Object_140FABEF0_3
{
    long long _unk0x00[2];
};
struct Object_140FABEF0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

struct Temp_140386350
{
    Temp_140386350(void*, void*);   // 0x0000000140FAFD00
    // iblis: differs a constructor
    ~Temp_140386350();   // 0x0000000140386350
    alignas(8) char aData[544];
};
Temp_140386350 Made_140FAC0F0(void*);   // 0x0000000140FAC0F0
// iblis: differs a constructor
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern char g_000000014A89EFD8[];   // 0x000000014A89EFD8
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* c_str(void*);   // 0x000000014033DC20
float sub_0000000140386350(void*);   // 0x0000000140386350
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
void* sub_00000001407EDED0(void*, void*);   // 0x00000001407EDED0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460

// 0x0000000140FABEF0
void sub_0000000140FABEF0(Object_140FABEF0_2* pArg1)
{
    void* pLocal1 = sub_000000014069D660(pArg1, (void*)"GameNameFilterText");
    if (pLocal1)
    {
        Object_140FABEF0 tLocal2;
        unsigned char nLocal3;
        sub_00000001407EDED0(&tLocal2, (void*)&(const Temp_140386350&)(sub_00000001403975D0(g_000000014A89EFD8) ? Temp_140386350(StrGetStringByKey(Object_140384160((void*)"EmptyGameNameFilter")), Allocator_143E5C680(&nLocal3)) : Made_140FAC0F0(c_str(g_000000014A89EFD8))));
        Object_140FABEF0_1 tLocal4;
        ((sub_00000001403C03E0_Pair*)(&tLocal2))->Make(&tLocal4);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal1, &tLocal4);
        void* pLocal5 = sub_00000001403975D0(g_000000014A89EFD8) ? (void*)(&pArg1->n10E8) : (void*)(&pArg1->n10D8);
        *(Object_140FABEF0_3*)(&((Object_140FABEF0_4*)sub_000000014069E520((Object_14069E520*)pLocal1))->n08) = *(Object_140FABEF0_3*)pLocal5;
        sub_0000000140386350(&tLocal2);
    }
}
