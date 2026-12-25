// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Made_145210660;
struct Object_14038C1A0;
struct Object_140398240;
struct Object_14520AEC0;
struct Object_14520AEC0_1;
struct Object_14520AEC0_2;
struct Made_145210660
{
    Made_145210660(const char&);   // 0x0000000145210660
    char nValue;
};
struct Object_14520AEC0
{
    void* _unk0x00[5];
};
struct Object_14520AEC0_1
{
    char n00;                           // 0x00
};
struct Object_14520AEC0_2
{
    long long _unk0x00[5];
};

extern char g_00000001493A780A[];   // 0x00000001493A780A
extern char g_000000014B89BEF8[];   // 0x000000014B89BEF8
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_0000000140398240(Object_140398240*, unsigned char);   // 0x0000000140398240
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
void* sub_000000014059CD00(void*, void*, void*);   // 0x000000014059CD00
void* sub_0000000141610730(void*);   // 0x0000000141610730
bool sub_000000014520F5C0(const Made_145210660&);   // 0x000000014520F5C0
// iblis: differs an object made on the spot is handed on
void* sub_0000000145313130(void*, void*);   // 0x0000000145313130

// 0x000000014520AEC0
void* sub_000000014520AEC0(void* pArg1, void* pArg2)
{
    Object_14520AEC0 tLocal1;
    unsigned char nLocal2;
    String_143E5C680(&tLocal1, pArg2, (unsigned long long)Allocator_143E5C680(&nLocal2));
    sub_000000014059CD00(&tLocal1, (void*)"v1/rpc/client", g_00000001493A780A);
    if (!sub_00000001403975D0(&tLocal1) && ((Object_14520AEC0_1*)sub_0000000141610730(&tLocal1))->n00 != (char)sub_000000014520F5C0(Made_145210660(47)))
    {
        sub_0000000140398240((Object_140398240*)(&tLocal1), (unsigned char)sub_000000014520F5C0(Made_145210660(47)));
    }
    Object_14520AEC0_2 tLocal3;
    sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_0000000145313130(g_000000014B89BEF8, &tLocal3));
    FreeBuffer(*(Buffer*)(&tLocal3));
    sub_0000000140398240((Object_140398240*)(&tLocal1), (unsigned char)sub_000000014520F5C0(Made_145210660(47)));
    sub_00000001403FEA90(&tLocal1, (void*)"v2/rpc/client");
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg1;
}
