// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1447F4470;
struct Object_144806830;
struct Object_144806830_1;
struct Object_144806830_2;
struct Object_144806830_3;
struct Object_144806830_4;
struct Object_144806830
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_144806830_1
{
    void* _unk0x00[3];
};
struct Object_144806830_2
{
    long long _unk0x00[5];
};
struct Object_144806830_3
{
    long long _unk0x00[5];
};
struct Object_144806830_4
{
    long long _unk0x00[5];
};

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
extern char g_0000000148FAD6F5[];   // 0x0000000148FAD6F5
void* sub_0000000143C754F0(void*);   // 0x0000000143C754F0
void sub_0000000143C7BDF0(void*);   // 0x0000000143C7BDF0
void* sub_00000001447F4470(Object_1447F4470*, void*, void*);   // 0x00000001447F4470
void sub_0000000144806C80(void*, void*);   // 0x0000000144806C80
void sub_0000000144807FA0(void*, void*);   // 0x0000000144807FA0
void* sub_0000000144809D60(void*, void*, void*, void*);   // 0x0000000144809D60
void sub_000000014480B7F0(void*, void*);   // 0x000000014480B7F0
void sub_000000014480BE70(void*);   // 0x000000014480BE70
void* sub_000000014480D3B0(void*);   // 0x000000014480D3B0
void sub_000000014480E410(void*, void*);   // 0x000000014480E410

// 0x0000000144806830
void sub_0000000144806830(Object_144806830* pArg1)
{
    void* pLocal1 = &pArg1->n28;
    void* pLocal2 = sub_0000000143C754F0(sub_000000014480D3B0(pArg1));
    Object_144806830_1 tLocal4;
    void* pLocal3 = &tLocal4;
    void* pLocal5 = pArg1;
    void* pLocal6 = (void*)sub_0000000144806C80;
    Object_144806830_2 tLocal7;
    sub_0000000144807FA0(&tLocal7, sub_0000000144809D60(pLocal3, &pLocal6, &pLocal5, g_0000000148FAD6F5));
    Object_144806830_4 tLocal9;
    Object_144806830_3 tLocal8;
    sub_000000014480B7F0(&tLocal8, sub_00000001447F4470((Object_1447F4470*)pLocal2, &tLocal9, &tLocal7));
    sub_000000014480E410(pLocal1, &tLocal8);
    sub_000000014480BE70(&tLocal8);
    ((sub_0000000140064930_Slot*)(&tLocal9))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
    sub_0000000143C7BDF0(&tLocal7);
}
