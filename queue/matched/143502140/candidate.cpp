// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Buffer;
struct LootFilterString;
struct Object_140384120;
struct Object_140384120_1;
struct Object_14352AE30;
struct Object_143502140;
struct Object_143502140_1;
struct Object_143502140_2;
struct Object_143502140_3;
struct Object_140384120
{
    Object_140384120(Object_140384120_1*);   // 0x0000000140384120
    Object_140384120(const Object_140384120&);
    void* _unk0x00[2];
};
struct Object_143502140
{
    char n00;                           // 0x00
};
struct Object_143502140_1
{
    long long _unk0x00[24];
};
struct Object_143502140_2
{
    char n00;                           // 0x00
};
struct Object_143502140_3
{
    void* _unk0x00[3];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140363840(void*);   // 0x0000000140363840
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140396840(void*);   // 0x0000000140396840
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
bool sub_0000000140C613B0(void*);   // 0x0000000140C613B0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C61450(void*);   // 0x0000000140C61450
void* sub_0000000140FA5080(void*, void*);   // 0x0000000140FA5080
void* sub_0000000141610730(void*);   // 0x0000000141610730
void* sub_00000001419B8230(void*);   // 0x00000001419B8230
void* sub_00000001434DEE10(void*, Object_140384120);   // 0x00000001434DEE10
// iblis: differs an object is passed by value
namespace Class_143502A60
{
void* Class_143502A60(void*, void*, void*, void*, int, void*);   // 0x0000000143502A60
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_0000000143502DF0(LootFilterString*);   // 0x0000000143502DF0
void* sub_0000000143507890(void*);   // 0x0000000143507890
unsigned char sub_000000014352AE30(Object_14352AE30*, void*);   // 0x000000014352AE30
bool bcIsRootPath(char*);   // 0x000000014378E300
void* operator new(unsigned long long);   // 0x00000001437D54F0
// iblis: differs the operator itself

void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0
struct View_143502140_0
{
    View_143502140_0(const View_143502140_0&);
    void* _unk0x00[3];
};
struct Own_143502140_0
{
    View_143502140_0 sub_00000001403C03E0();   // 0x00000001403C03E0
};
struct New_143502140_0
{
    New_143502140_0(void*, View_143502140_0, void*, int, void*);   // 0x0000000143502A60
    char a00[304];
};
struct Class_143502140_0
{
    Class_143502140_0();   // 0x000000014052EE80
    ~Class_143502140_0();   // 0x0000000140366EE0
    long long _unk0x00[24];
};

// 0x0000000143502140
void* sub_0000000143502140(void* pArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5)
{
    if (false)
    {
        sub_0000000140BBFFF0(&pArg5);
    }
    if (bcIsRootPath((char*)sub_0000000140396840(pArg2)) && !sub_0000000140C613B0(pArg2) && ((Object_143502140*)sub_0000000140C61450(pArg2))->n00 != 47)
    {
        return 0;
    }
    Class_143502140_0 tLocal3;
    if (pArg4)
    {
        sub_0000000140FA5080((Object_143502140_1*)&tLocal3, sub_00000001419B8230(pArg4));
    }
    void* pLocal4 = sub_0000000140363840((Object_143502140_1*)&tLocal3);
    sub_00000001434DEE10((Object_143502140_1*)&tLocal3, Object_140384120((Object_140384120_1*)pArg2));
    sub_0000000143502DF0((LootFilterString*)((Object_143502140_1*)&tLocal3));
    E8 nLocal5 = (E8)sub_000000014352AE30((Object_14352AE30*)sub_0000000143507890(pArg1), c_str((Object_143502140_1*)&tLocal3));
    if (nLocal5 != E8())
    {
        return 0;
    }
    if (!sub_00000001403975D0((Object_143502140_1*)&tLocal3) && ((Object_143502140_2*)sub_0000000141610730((Object_143502140_1*)&tLocal3))->n00 != 58)
    {
        sub_00000001403FEA90((Object_143502140_1*)&tLocal3, (void*)":");
    }
    return new New_143502140_0(sub_0000000143507890(pArg1), ((Own_143502140_0*)((Object_143502140_1*)&tLocal3))->sub_00000001403C03E0(), pLocal4, nArg3, pArg4);
}
