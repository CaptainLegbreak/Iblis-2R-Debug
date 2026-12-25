// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404E9F00;
struct Object_14067A200;
struct Object_14067A200_1;
struct Object_14067A420;
struct Object_140689430;
struct Object_14068C260;
struct Object_14068C260_1;
struct Object_14068C260
{
    long long _unk0x00[14];
};
struct Object_14068C260_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

struct Object_1404E9F00
{
    Object_1404E9F00(Object_1404E9F00 const&);   // 0x00000001406781D0
    void* _unk0x00[1];
};
struct Element_14066CB60
{
    ~Element_14066CB60();   // 0x0000000140679CA0
    void* _unk0x00[1];
};
void* sub_00000001406721A0(void*);   // 0x00000001406721A0
void* sub_000000014067A200(Object_14067A200*, Object_14067A200_1*);   // 0x000000014067A200
void* sub_000000014067A420(Object_14067A420*, long long);   // 0x000000014067A420
void* sub_0000000140689430(Object_140689430*);   // 0x0000000140689430
void sub_000000014068B480(void*);   // 0x000000014068B480

// 0x000000014068C260
void sub_000000014068C260(Object_14068C260_1* pArg1, long long nArg2)
{
    Object_14068C260 tLocal1;
    ((Object_1404E9F00*)(&tLocal1))->Object_1404E9F00::Object_1404E9F00(*(Object_1404E9F00 const*)sub_00000001406721A0(sub_0000000140689430((Object_140689430*)(&pArg1->n48))));
    void* pLocal2 = sub_00000001406721A0(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    sub_000000014067A200((Object_14067A200*)sub_000000014067A420((Object_14067A420*)pLocal3, nArg2), (Object_14067A200_1*)pLocal2);
    sub_000000014068B480(&pArg1->n48);
    ((Element_14066CB60*)(&tLocal1))->Element_14066CB60::~Element_14066CB60();
}
