// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1447F4470;
struct Object_1447F44C0;
struct Object_1448C3B30;
struct Object_1448C1670;
struct Object_1448C1670_1;
struct Object_1448C1670_2;
struct Object_1448C1670_3;
struct Object_1448C1670_4;
struct Object_1448C1670_5;
struct Object_1448C1670_6;
struct Object_1448C1670_7;
struct Object_1448C1670_8;
struct Object_1448C1670
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_1448C1670_1
{
    void* _unk0x00[3];
};
struct Object_1448C1670_2
{
    long long _unk0x00[5];
};
struct Object_1448C1670_3
{
    long long _unk0x00[5];
};
struct Object_1448C1670_4
{
    long long _unk0x00[5];
};
struct Object_1448C1670_5
{
    void* _unk0x00[3];
};
struct Object_1448C1670_6
{
    long long _unk0x00[5];
};
struct Object_1448C1670_7
{
    long long _unk0x00[5];
};
struct Object_1448C1670_8
{
    long long _unk0x00[5];
};

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
extern char g_0000000148FF1251[];   // 0x0000000148FF1251
extern char g_0000000148FF1252[];   // 0x0000000148FF1252
void* sub_0000000143C754F0(void*);   // 0x0000000143C754F0
void sub_0000000143C7BDF0(void*);   // 0x0000000143C7BDF0
void sub_0000000143D13370(void*);   // 0x0000000143D13370
void* sub_00000001447F4470(Object_1447F4470*, void*, void*);   // 0x00000001447F4470
void* sub_00000001447F44C0(Object_1447F44C0*, void*, void*);   // 0x00000001447F44C0
void sub_000000014480B7F0(void*, void*);   // 0x000000014480B7F0
void sub_000000014480BE70(void*);   // 0x000000014480BE70
void* sub_000000014480D3B0(void*);   // 0x000000014480D3B0
void sub_000000014480E410(void*, void*);   // 0x000000014480E410
void sub_00000001448C3B30(Object_1448C3B30*, void*);   // 0x00000001448C3B30
void sub_00000001448C3BF0(void*, void*);   // 0x00000001448C3BF0
void sub_00000001448D6E50(void*, void*);   // 0x00000001448D6E50
void sub_00000001448D6F60(void*, void*);   // 0x00000001448D6F60
void* sub_00000001448F2790(void*, void*, void*, void*);   // 0x00000001448F2790
void* sub_00000001448F2820(void*, void*, void*, void*);   // 0x00000001448F2820

// 0x00000001448C1670
void sub_00000001448C1670(Object_1448C1670* pArg1)
{
    void* pLocal1 = sub_0000000143C754F0(sub_000000014480D3B0(pArg1));
    void* pLocal2 = &pArg1->n28;
    Object_1448C1670_1 tLocal4;
    void* pLocal3 = &tLocal4;
    void* pLocal5 = pArg1;
    void* pLocal6 = (void*)sub_00000001448C3B30;
    Object_1448C1670_2 tLocal7;
    sub_00000001448D6F60(&tLocal7, sub_00000001448F2820(pLocal3, &pLocal6, &pLocal5, g_0000000148FF1252));
    Object_1448C1670_4 tLocal9;
    Object_1448C1670_3 tLocal8;
    sub_000000014480B7F0(&tLocal8, sub_00000001447F4470((Object_1447F4470*)pLocal1, &tLocal9, &tLocal7));
    sub_000000014480E410(pLocal2, &tLocal8);
    sub_000000014480BE70(&tLocal8);
    ((sub_0000000140064930_Slot*)(&tLocal9))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
    sub_0000000143C7BDF0(&tLocal7);
    void* pLocal10 = &pArg1->n28;
    Object_1448C1670_5 tLocal12;
    void* pLocal11 = &tLocal12;
    void* pLocal13 = pArg1;
    void* pLocal14 = (void*)sub_00000001448C3BF0;
    Object_1448C1670_6 tLocal15;
    sub_00000001448D6E50(&tLocal15, sub_00000001448F2790(pLocal11, &pLocal14, &pLocal13, g_0000000148FF1251));
    Object_1448C1670_7 tLocal16;
    Object_1448C1670_8 tLocal17;
    sub_000000014480B7F0(&tLocal16, sub_00000001447F44C0((Object_1447F44C0*)pLocal1, &tLocal17, &tLocal15));
    sub_000000014480E410(pLocal10, &tLocal16);
    sub_000000014480BE70(&tLocal16);
    ((sub_0000000140064930_Slot*)(&tLocal17))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
    sub_0000000143D13370(&tLocal15);
}
