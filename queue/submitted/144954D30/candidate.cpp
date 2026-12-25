// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1447F4470;
struct Object_1447F44C0;
struct Object_144956E60;
struct Object_144954D30;
struct Object_144954D30_1;
struct Object_144954D30_2;
struct Object_144954D30_3;
struct Object_144954D30_4;
struct Object_144954D30_5;
struct Object_144954D30_6;
struct Object_144954D30_7;
struct Object_144954D30_8;
struct Object_144954D30
{
    char _unk0x00[0x238];
    unsigned char n238;                 // 0x238
};
struct Object_144954D30_1
{
    void* _unk0x00[3];
};
struct Object_144954D30_2
{
    long long _unk0x00[5];
};
struct Object_144954D30_3
{
    long long _unk0x00[5];
};
struct Object_144954D30_4
{
    long long _unk0x00[5];
};
struct Object_144954D30_5
{
    void* _unk0x00[3];
};
struct Object_144954D30_6
{
    long long _unk0x00[5];
};
struct Object_144954D30_7
{
    long long _unk0x00[5];
};
struct Object_144954D30_8
{
    long long _unk0x00[5];
};

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
extern char g_0000000149003FF7[];   // 0x0000000149003FF7
extern char g_0000000149003FF9[];   // 0x0000000149003FF9
void* sub_0000000143C754F0(void*);   // 0x0000000143C754F0
void sub_0000000143C7BDF0(void*);   // 0x0000000143C7BDF0
void sub_0000000143D13370(void*);   // 0x0000000143D13370
void* sub_00000001447F4470(Object_1447F4470*, void*, void*);   // 0x00000001447F4470
void* sub_00000001447F44C0(Object_1447F44C0*, void*, void*);   // 0x00000001447F44C0
void sub_000000014480B7F0(void*, void*);   // 0x000000014480B7F0
void sub_000000014480BE70(void*);   // 0x000000014480BE70
void* sub_000000014480D3B0(void*);   // 0x000000014480D3B0
void sub_000000014480E410(void*, void*);   // 0x000000014480E410
void sub_0000000144956E60(Object_144956E60*, void*, void*);   // 0x0000000144956E60
void sub_0000000144956F00(void*, void*);   // 0x0000000144956F00
void sub_000000014495D740(void*, void*);   // 0x000000014495D740
void sub_000000014495D850(void*, void*);   // 0x000000014495D850
void* sub_0000000144969E60(void*, void*, void*, void*);   // 0x0000000144969E60
void* sub_0000000144969EF0(void*, void*, void*, void*, void*);   // 0x0000000144969EF0

// 0x0000000144954D30
void sub_0000000144954D30(Object_144954D30* pArg1)
{
    void* pLocal1 = sub_0000000143C754F0(sub_000000014480D3B0(pArg1));
    void* pLocal2 = &pArg1->n238;
    Object_144954D30_1 tLocal4;
    void* pLocal3 = &tLocal4;
    void* pLocal5 = pArg1;
    void* pLocal6 = (void*)sub_0000000144956E60;
    Object_144954D30_2 tLocal7;
    sub_000000014495D850(&tLocal7, sub_0000000144969EF0(pLocal3, &pLocal6, &pLocal5, (void*)"", g_0000000149003FF9));
    Object_144954D30_4 tLocal9;
    Object_144954D30_3 tLocal8;
    sub_000000014480B7F0(&tLocal8, sub_00000001447F4470((Object_1447F4470*)pLocal1, &tLocal9, &tLocal7));
    sub_000000014480E410(pLocal2, &tLocal8);
    sub_000000014480BE70(&tLocal8);
    ((sub_0000000140064930_Slot*)(&tLocal9))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
    sub_0000000143C7BDF0(&tLocal7);
    void* pLocal10 = &pArg1->n238;
    Object_144954D30_5 tLocal12;
    void* pLocal11 = &tLocal12;
    void* pLocal13 = pArg1;
    void* pLocal14 = (void*)sub_0000000144956F00;
    Object_144954D30_6 tLocal15;
    sub_000000014495D740(&tLocal15, sub_0000000144969E60(pLocal11, &pLocal14, &pLocal13, g_0000000149003FF7));
    Object_144954D30_8 tLocal17;
    Object_144954D30_7 tLocal16;
    sub_000000014480B7F0(&tLocal16, sub_00000001447F44C0((Object_1447F44C0*)pLocal1, &tLocal17, &tLocal15));
    sub_000000014480E410(pLocal10, &tLocal16);
    sub_000000014480BE70(&tLocal16);
    ((sub_0000000140064930_Slot*)(&tLocal17))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
    sub_0000000143D13370(&tLocal15);
}
