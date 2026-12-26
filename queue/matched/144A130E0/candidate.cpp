// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14487E6B0;
struct Object_1448B3D80;
struct Object_1448B3DD0;
struct Object_1448B3E20;
struct Object_144A14450;
struct Object_144A144E0;
struct Object_144A130E0;
struct Object_144A130E0_1;
struct Object_144A130E0_2;
struct Object_144A130E0_3;
struct Object_144A130E0_4;
struct Object_144A130E0_5;
struct Object_144A130E0_6;
struct Object_144A130E0_7;
struct Object_144A130E0_8;
struct Object_144A130E0_9;
struct Object_144A130E0_10;
struct Object_144A130E0_11;
struct Object_144A130E0_12;
struct Object_144A14450
{
    Object_144A14450(void*&&, Object_144A130E0*&&, void*);   // 0x0000000144A14450
    Object_144A14450(const Object_144A14450&);
    void* _unk0x00[3];
};
struct Object_144A144E0
{
    Object_144A144E0(void*&&, Object_144A130E0*&&, void*, void*);   // 0x0000000144A144E0
    Object_144A144E0(const Object_144A144E0&);
    void* _unk0x00[3];
};
struct Object_144A130E0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_144A130E0_1
{
    long long _unk0x00[5];
};
struct Object_144A130E0_2
{
    long long _unk0x00[5];
};
struct Object_144A130E0_3
{
    long long _unk0x00[5];
};
struct Object_144A130E0_4
{
    long long _unk0x00[5];
};
struct Object_144A130E0_5
{
    long long _unk0x00[5];
};
struct Object_144A130E0_6
{
    long long _unk0x00[5];
};
struct Object_144A130E0_7
{
    long long _unk0x00[5];
};
struct Object_144A130E0_8
{
    long long _unk0x00[5];
};
struct Object_144A130E0_9
{
    long long _unk0x00[5];
};
struct Object_144A130E0_10
{
    long long _unk0x00[5];
};
struct Object_144A130E0_11
{
    long long _unk0x00[5];
};
struct Object_144A130E0_12
{
    long long _unk0x00[5];
};

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000140C8B890
    void* _unk0x00[1];
};
extern char g_000000014901E539[];   // 0x000000014901E539
extern char g_000000014901E53A[];   // 0x000000014901E53A
void sub_0000000143D133A0(void*);   // 0x0000000143D133A0
void sub_000000014480B7F0(void*, void*);   // 0x000000014480B7F0
void sub_000000014480BE70(void*);   // 0x000000014480BE70
void* sub_000000014480D3B0(void*);   // 0x000000014480D3B0
void sub_000000014480E410(void*, void*);   // 0x000000014480E410
void* sub_000000014487E6B0(Object_14487E6B0*);   // 0x000000014487E6B0
void* sub_00000001448B3D30(void*, void*, void*);   // 0x00000001448B3D30
void* sub_00000001448B3D80(Object_1448B3D80*, void*, void*);   // 0x00000001448B3D80
void* sub_00000001448B3DD0(Object_1448B3DD0*, void*, void*);   // 0x00000001448B3DD0
void* sub_00000001448B3E20(Object_1448B3E20*, void*, void*);   // 0x00000001448B3E20
void sub_0000000144A13920(void*, Object_144A14450);   // 0x0000000144A13920
// iblis: differs an object is passed by value
void sub_0000000144A13A30(void*, Object_144A144E0);   // 0x0000000144A13A30
// iblis: differs an object is passed by value
void sub_0000000144A14D14();   // 0x0000000144A14D14
void sub_0000000144A14D1C();   // 0x0000000144A14D1C
void sub_0000000144A14D24();   // 0x0000000144A14D24
void sub_0000000144A14D2C();   // 0x0000000144A14D2C

// 0x0000000144A130E0
void sub_0000000144A130E0(Object_144A130E0* pArg1)
{
    void* pLocal1 = sub_000000014487E6B0((Object_14487E6B0*)sub_000000014480D3B0(pArg1));
    void* pLocal2 = &pArg1->n10;
    Object_144A130E0_1 tLocal3;
    sub_0000000144A13920(&tLocal3, Object_144A14450((void*)((void*)sub_0000000144A14D14), +pArg1, g_000000014901E539));
    Object_144A130E0_2 tLocal4;
    Object_144A130E0_3 tLocal5;
    sub_000000014480B7F0(&tLocal4, sub_00000001448B3D30(pLocal1, &tLocal5, &tLocal3));
    sub_000000014480E410(pLocal2, &tLocal4);
    sub_000000014480BE70(&tLocal4);
    ((sub_0000000140064930_Slot*)(&tLocal5))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
    ((Inner_141321170*)(&tLocal3))->Inner_141321170::~Inner_141321170();
    void* pLocal6 = &pArg1->n10;
    Object_144A130E0_4 tLocal7;
    sub_0000000144A13920(&tLocal7, Object_144A14450((void*)((void*)sub_0000000144A14D1C), +pArg1, g_000000014901E539));
    Object_144A130E0_6 tLocal9;
    Object_144A130E0_5 tLocal8;
    sub_000000014480B7F0(&tLocal8, sub_00000001448B3D80((Object_1448B3D80*)pLocal1, &tLocal9, &tLocal7));
    sub_000000014480E410(pLocal6, &tLocal8);
    sub_000000014480BE70(&tLocal8);
    ((sub_0000000140064930_Slot*)(&tLocal9))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
    ((Inner_141321170*)(&tLocal7))->Inner_141321170::~Inner_141321170();
    void* pLocal10 = &pArg1->n10;
    Object_144A130E0_7 tLocal11;
    sub_0000000144A13920(&tLocal11, Object_144A14450((void*)((void*)sub_0000000144A14D24), +pArg1, g_000000014901E539));
    Object_144A130E0_8 tLocal12;
    Object_144A130E0_9 tLocal13;
    sub_000000014480B7F0(&tLocal12, sub_00000001448B3DD0((Object_1448B3DD0*)pLocal1, &tLocal13, &tLocal11));
    sub_000000014480E410(pLocal10, &tLocal12);
    sub_000000014480BE70(&tLocal12);
    ((sub_0000000140064930_Slot*)(&tLocal13))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
    ((Inner_141321170*)(&tLocal11))->Inner_141321170::~Inner_141321170();
    void* pLocal14 = &pArg1->n10;
    Object_144A130E0_10 tLocal15;
    sub_0000000144A13A30(&tLocal15, Object_144A144E0((void*)((void*)sub_0000000144A14D2C), +pArg1, g_000000014901E539, g_000000014901E53A));
    Object_144A130E0_12 tLocal17;
    Object_144A130E0_11 tLocal16;
    sub_000000014480B7F0(&tLocal16, sub_00000001448B3E20((Object_1448B3E20*)pLocal1, &tLocal17, &tLocal15));
    sub_000000014480E410(pLocal14, &tLocal16);
    sub_000000014480BE70(&tLocal16);
    ((sub_0000000140064930_Slot*)(&tLocal17))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
    sub_0000000143D133A0(&tLocal15);
}
