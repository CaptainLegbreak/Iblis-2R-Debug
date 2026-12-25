// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1447F4470;
struct Object_14483BF90;
struct Object_14483BF90_1;
struct Object_14483BF90_2;
struct Object_14483BF90_3;
struct Object_14483BF90_4;
struct Object_14483BF90
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};
struct Object_14483BF90_1
{
    void* _unk0x00[3];
};
struct Object_14483BF90_2
{
    long long _unk0x00[5];
};
struct Object_14483BF90_3
{
    long long _unk0x00[5];
};
struct Object_14483BF90_4
{
    long long _unk0x00[5];
};

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
extern char g_0000000148FC237A[];   // 0x0000000148FC237A
void* sub_0000000143C754F0(void*);   // 0x0000000143C754F0
void sub_0000000143C7BDF0(void*);   // 0x0000000143C7BDF0
void* sub_00000001447F4470(Object_1447F4470*, void*, void*);   // 0x00000001447F4470
void sub_000000014480B7F0(void*, void*);   // 0x000000014480B7F0
void sub_000000014480BE70(void*);   // 0x000000014480BE70
void* sub_000000014480D3B0(void*);   // 0x000000014480D3B0
void sub_000000014480E410(void*, void*);   // 0x000000014480E410
void sub_0000000144830090(void*);   // 0x0000000144830090
void sub_00000001448401B0(void*, void*);   // 0x00000001448401B0
void sub_0000000144844F10(void*, void*);   // 0x0000000144844F10
void* sub_000000014484CBD0(void*, void*, void*, void*);   // 0x000000014484CBD0

// 0x000000014483BF90
void sub_000000014483BF90(Object_14483BF90* pArg1)
{
    sub_0000000144830090(pArg1);
    void* pLocal1 = &pArg1->nC0;
    void* pLocal2 = sub_0000000143C754F0(sub_000000014480D3B0(pArg1));
    Object_14483BF90_1 tLocal4;
    void* pLocal3 = &tLocal4;
    void* pLocal5 = pArg1;
    void* pLocal6 = (void*)sub_00000001448401B0;
    Object_14483BF90_2 tLocal7;
    sub_0000000144844F10(&tLocal7, sub_000000014484CBD0(pLocal3, &pLocal6, &pLocal5, g_0000000148FC237A));
    Object_14483BF90_4 tLocal9;
    Object_14483BF90_3 tLocal8;
    sub_000000014480B7F0(&tLocal8, sub_00000001447F4470((Object_1447F4470*)pLocal2, &tLocal9, &tLocal7));
    sub_000000014480E410(pLocal1, &tLocal8);
    sub_000000014480BE70(&tLocal8);
    ((sub_0000000140064930_Slot*)(&tLocal9))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
    sub_0000000143C7BDF0(&tLocal7);
}
