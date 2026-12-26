// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143859B80_1;
struct Object_143859990;
struct Object_143859990_1;
struct Object_143859990_2;
struct Object_143859990
{
    void* _unk0x00[4];
};
struct Object_143859990_1
{
    void* _unk0x00[3];
};
struct Object_143859990_2
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};

void* Library_140885F00(void*, void*);   // 0x0000000140885F00
// iblis: differs a member of the C++ library whose name can't be written here
void sub_0000000143859B80(Object_143859B80_1*);   // 0x0000000143859B80
void _Ok(void*, Object_143859990_1);   // 0x000000014385CAF0
// iblis: differs a struct is passed by value

// 0x0000000143859990
void sub_0000000143859990(Object_143859990_2* pArg1, void* pArg2)
{
    Object_143859990 tLocal2;
    void* pLocal1 = &tLocal2;
    _Ok(&pArg1->n30, *(Object_143859990_1*)Library_140885F00(pLocal1, pArg2));
    sub_0000000143859B80((Object_143859B80_1*)(&pArg1->n30));
}
