// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143002550;
struct Object_143002550_2;
struct Object_143002200;
struct Object_143002200_1;
struct Object_143002200_2;
struct Object_143002200_3;
struct Object_143002200
{
    Object_143002200() = default;
    Object_143002200(int, int, int);
    void* _unk0x00[5];
};
struct Object_143002200_1
{
    char _unk0x00[0x10];
    Object_143002200_2* p10;            // 0x10
};
struct Object_143002200_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_143002200_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

struct sub_00000001413AD7B0_Value
{
    ~sub_00000001413AD7B0_Value();   // 0x00000001412C7770
    void* _unk0x00[1];
};
struct Flag_14144E670 { operator bool() const;   // 0x000000014144E670
// iblis: differs the types it is used with here
};
void* sub_0000000143002550(Object_143002550*, Object_143002550_2*, unsigned char);   // 0x0000000143002550
void sub_00000001430032E0(Object_143002200);   // 0x00000001430032E0
// iblis: differs a struct is passed by value
Object_143002200 sub_0000000143003890(void*, void*, void*, void*, void*);   // 0x0000000143003890
// iblis: differs it hands back a struct
void sub_00000001441E38B0(void*, int, int, void*);   // 0x00000001441E38B0

// 0x0000000143002200
void sub_0000000143002200(Object_143002200_1* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    unsigned char nLocal2 = 1;
    Object_143002200_3* pLocal1 = (Object_143002200_3*)sub_0000000143002550((Object_143002550*)pArg1, (Object_143002550_2*)pArg2, 1);
    if (pLocal1)
    {
        if (*(const Flag_14144E670*)pArg3)
        {
            sub_00000001430032E0(sub_0000000143003890(pArg3, pArg4, pArg1, &pArg5, &pLocal1));
        }
        else
        {
            sub_00000001441E38B0(pArg1->p10, 0, pArg1->p10->n08, pLocal1->p08);
        }
    }
    ((sub_00000001413AD7B0_Value*)pArg3)->sub_00000001413AD7B0_Value::~sub_00000001413AD7B0_Value();
}
