// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1447F4470;
struct Object_14480E9B0;
struct Object_14480E9B0_1;
struct Object_14480E9B0_2;
struct Object_14480E9B0_3;
struct Object_14480E9B0_4;
struct Object_14480E9B0
{
    char _unk0x00[0x1A8];
    unsigned char n1A8;                 // 0x1A8
};
struct Object_14480E9B0_1
{
    void* _unk0x00[3];
};
struct Object_14480E9B0_2
{
    long long _unk0x00[5];
};
struct Object_14480E9B0_3
{
    long long _unk0x00[5];
};
struct Object_14480E9B0_4
{
    long long _unk0x00[5];
};

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
extern char g_0000000148FB373F[];   // 0x0000000148FB373F
extern char g_0000000148FB37BF[];   // 0x0000000148FB37BF
void* sub_0000000143C754F0(void*);   // 0x0000000143C754F0
void sub_0000000143C7BDF0(void*);   // 0x0000000143C7BDF0
void* sub_00000001447F4470(Object_1447F4470*, void*, void*);   // 0x00000001447F4470
void sub_000000014480B7F0(void*, void*);   // 0x000000014480B7F0
void sub_000000014480BE70(void*);   // 0x000000014480BE70
void* sub_000000014480D3B0(void*);   // 0x000000014480D3B0
void sub_000000014480E410(void*, void*);   // 0x000000014480E410
void sub_000000014480F9C0(void*, void*, void*);   // 0x000000014480F9C0
void sub_00000001448120F0(void*, void*);   // 0x00000001448120F0
void* sub_00000001448162B0(void*, void*, void*, void*, void*);   // 0x00000001448162B0

// 0x000000014480E9B0
void sub_000000014480E9B0(Object_14480E9B0* pArg1)
{
    void* pLocal1 = sub_0000000143C754F0(sub_000000014480D3B0(pArg1));
    void* pLocal2 = &pArg1->n1A8;
    Object_14480E9B0_1 tLocal4;
    void* pLocal3 = &tLocal4;
    void* pLocal5 = pArg1;
    void* pLocal6 = (void*)sub_000000014480F9C0;
    Object_14480E9B0_2 tLocal7;
    sub_00000001448120F0(&tLocal7, sub_00000001448162B0(pLocal3, &pLocal6, &pLocal5, g_0000000148FB373F, g_0000000148FB37BF));
    Object_14480E9B0_4 tLocal9;
    Object_14480E9B0_3 tLocal8;
    sub_000000014480B7F0(&tLocal8, sub_00000001447F4470((Object_1447F4470*)pLocal1, &tLocal9, &tLocal7));
    sub_000000014480E410(pLocal2, &tLocal8);
    sub_000000014480BE70(&tLocal8);
    ((sub_0000000140064930_Slot*)(&tLocal9))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
    sub_0000000143C7BDF0(&tLocal7);
}
