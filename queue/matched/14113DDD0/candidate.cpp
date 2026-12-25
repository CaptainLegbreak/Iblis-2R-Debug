// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14113DB50_1;
struct Object_14113DDD0;
struct Object_14113DDD0_1;
struct Object_14113DDD0_2;
// passed by value
struct Value_14113DDD0
{
    Value_14113DDD0(const Value_14113DDD0&);
    void* _unk0x00[3];
};
struct Object_14113DDD0
{
    void* _unk0x00[2];
};
struct Object_14113DDD0_1
{
    void* _unk0x00[3];
};
struct Object_14113DDD0_2
{
    char _unk0x00[0xA0];
    unsigned char nA0;                  // 0xA0
};

struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
Value_14113DDD0 sub_0000000140675AB0(void*);   // 0x0000000140675AB0
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014113DB50(Object_14113DB50_1*, void*, void*, unsigned char, unsigned char);   // 0x000000014113DB50
bool sub_000000014113DF10(void*, Value_14113DDD0);   // 0x000000014113DF10
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000141240260(void*, void*, void*);   // 0x0000000141240260
void* sub_00000001413D7180(void*);   // 0x00000001413D7180
void* sub_00000001413E40A0(void*);   // 0x00000001413E40A0

// 0x000000014113DDD0
unsigned char sub_000000014113DDD0(Object_14113DDD0_2* pArg1, void* pArg2)
{
    bool nLocal1 = 0;
    unsigned char nLocal2 = 0;
    unsigned char nLocal3 = 0;
    Object_14113DDD0 tLocal4;
    sub_000000014113DB50((Object_14113DB50_1*)pArg1, &tLocal4, pArg2, 0, 0);
    if (sub_000000014067AF70(&tLocal4))
    {
        nLocal1 = sub_000000014113DF10(pArg1, sub_0000000140675AB0(&tLocal4));
    }
    else
    {
        nLocal1 = sub_0000000141240260(sub_00000001413D7180(&pArg1->nA0), sub_00000001413E40A0(&pArg1->nA0), &pArg2) != sub_00000001413E40A0(&pArg1->nA0);
    }
    unsigned char nLocal10 = (unsigned char)nLocal1;
    ((SharedRef_140679190*)(&tLocal4))->SharedRef_140679190::~SharedRef_140679190();
    return (unsigned char)nLocal10;
}
