// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1449C4900;
struct Object_1449E2D70;
struct Object_14498FDB0;
struct Object_14498FDB0_1;
struct Object_14498FDB0_2;
struct Object_14498FDB0_3;
struct Object_14498FDB0_4;
struct Object_14498FDB0_5;
struct Object_14498FDB0_6;
struct Object_1449C4900
{
    Object_1449C4900(void*, void*, void*);   // 0x00000001449C4900
    Object_1449C4900(const Object_1449C4900&);
    void* _unk0x00[11];
};
struct Object_14498FDB0
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[3];
};
struct Object_14498FDB0_1
{
    char _unk0x00[0x390];
    unsigned char n390;                 // 0x390
};
struct Object_14498FDB0_2
{
    long long _unk0x00[3];
};
struct Object_14498FDB0_3
{
    void* _unk0x00[3];
};
struct Object_14498FDB0_4
{
    long long _unk0x00[5];
};
struct Object_14498FDB0_5
{
    void* _unk0x00[5];
};
struct Object_14498FDB0_6
{
    void* p00;                          // 0x00
};

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
void* sub_00000001406C28B0(void*);   // 0x00000001406C28B0
void sub_00000001406C2900(void*);   // 0x00000001406C2900
void* sub_00000001406C2E60(void*);   // 0x00000001406C2E60
bool sub_0000000142F14130(void*);   // 0x0000000142F14130
void sub_000000014498FB40(void*, void*, void*);   // 0x000000014498FB40
void* sub_000000014499BE20(void*, Object_1449C4900);   // 0x000000014499BE20
// iblis: differs an object is passed by value
void sub_000000014499EB90(void*, void*);   // 0x000000014499EB90
void* sub_00000001449C70F0(void*, void*, void*, void*);   // 0x00000001449C70F0
void sub_00000001449D3C40(void*);   // 0x00000001449D3C40
void sub_00000001449E2D70(Object_1449E2D70*, void*);   // 0x00000001449E2D70

// 0x000000014498FDB0
void sub_000000014498FDB0(Object_14498FDB0_1* pArg1, void* pArg2, void* pArg3)
{
    Object_14498FDB0 tLocal1;
    sub_00000001406C28B0(&tLocal1);
    void* pLocal2 = &pArg1->n390;
    Object_14498FDB0_3 tLocal3;
    *(Object_14498FDB0_2*)(&tLocal1.n18) = *(Object_14498FDB0_2*)sub_00000001449C70F0(&tLocal3, pArg1, pArg2, &tLocal1);
    Object_14498FDB0_4 tLocal4;
    sub_000000014499EB90(&tLocal4, &tLocal1.n18);
    sub_00000001449E2D70((Object_1449E2D70*)pLocal2, &tLocal4);
    sub_00000001449D3C40(&tLocal4);
    if (sub_0000000142F14130(&tLocal1))
    {
        sub_000000014038C0B0(pArg3);
        sub_00000001406C2900(&tLocal1);
        ((sub_0000000140064930_Slot*)pArg3)->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
        return;
    }
    Object_14498FDB0_5 tLocal6;
    void* pLocal5 = &tLocal6;
    void* pLocal7 = sub_000000014499BE20(pLocal5, Object_1449C4900(pArg1, pArg2, pArg3));
    void* pLocal8 = ((Object_14498FDB0_6*)sub_00000001406C2E60(&tLocal1))->p00;
    sub_000000014498FB40(pArg1, pLocal8, pLocal7);
    sub_00000001406C2900(&tLocal1);
    ((sub_0000000140064930_Slot*)pArg3)->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
}
