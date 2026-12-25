// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143C8E450;
struct Object_1447F4470;
struct Object_143C8A490;
struct Object_143C8A490_1;
struct Object_143C8A490_2;
struct Object_143C8A490_3;
struct Object_143C8A490_4;
struct Object_143C8A490_5;
struct Object_143C8A490_6;
struct Object_143C8A490_7;
struct Object_143C8A490_8;
struct Object_143C8A490
{
    char _unk0x00[0x2878];
    void* p2878;                        // 0x2878
};
struct Object_143C8A490_1
{
    void* _unk0x00[3];
};
struct Object_143C8A490_2
{
    long long _unk0x00[5];
};
struct Object_143C8A490_3
{
    long long _unk0x00[6];
};
struct Object_143C8A490_4
{
    long long _unk0x00[40];
};
struct Object_143C8A490_5
{
    long long _unk0x00[40];
};
struct Object_143C8A490_6
{
    long long _unk0x00[40];
};
struct Object_143C8A490_7
{
    long long _unk0x00[40];
};
struct Object_143C8A490_8
{
    long long _unk0x00[40];
};

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
extern char g_00000001485AC8BB[];   // 0x00000001485AC8BB
extern char g_00000001485AC8D1[];   // 0x00000001485AC8D1
extern char g_00000001485AC8D2[];   // 0x00000001485AC8D2
void* sub_0000000143C754F0(void*);   // 0x0000000143C754F0
void sub_0000000143C7BDF0(void*);   // 0x0000000143C7BDF0
void sub_0000000143C8E450(Object_143C8E450*, int, void*, void*);   // 0x0000000143C8E450
void sub_0000000143C91420(void*, void*);   // 0x0000000143C91420
void* sub_0000000143C967C0(void*, void*, void*, void*, void*, void*);   // 0x0000000143C967C0
void sub_0000000143C99070(void*);   // 0x0000000143C99070
void sub_0000000143C992F0(void*);   // 0x0000000143C992F0
void sub_0000000143C99330(void*);   // 0x0000000143C99330
void sub_0000000143C99670(void*);   // 0x0000000143C99670
void sub_0000000143C996B0(void*);   // 0x0000000143C996B0
void sub_0000000143C9A210(void*);   // 0x0000000143C9A210
void sub_0000000143C9A230(void*);   // 0x0000000143C9A230
void sub_0000000143C9A250(void*);   // 0x0000000143C9A250
void sub_0000000143C9A270(void*);   // 0x0000000143C9A270
void sub_0000000143C9A290(void*);   // 0x0000000143C9A290
void sub_0000000143DC49B0(void*);   // 0x0000000143DC49B0
void sub_0000000143DC6550();   // 0x0000000143DC6550
void sub_0000000143DC8460();   // 0x0000000143DC8460
void sub_0000000143DC9C20(void*);   // 0x0000000143DC9C20
void sub_0000000143DCA000(void*);   // 0x0000000143DCA000
void sub_0000000143DCA1C0(void*);   // 0x0000000143DCA1C0
void sub_0000000143DCA3F0(void*);   // 0x0000000143DCA3F0
void* sub_00000001447F4470(Object_1447F4470*, void*, void*);   // 0x00000001447F4470

// 0x0000000143C8A490
void sub_0000000143C8A490(Object_143C8A490* pArg1)
{
    if (pArg1->p2878)
    {
        void* pLocal1 = sub_0000000143C754F0(pArg1->p2878);
        Object_143C8A490_1 tLocal3;
        void* pLocal2 = &tLocal3;
        void* pLocal4 = pArg1;
        void* pLocal5 = (void*)sub_0000000143C8E450;
        Object_143C8A490_2 tLocal6;
        sub_0000000143C91420(&tLocal6, sub_0000000143C967C0(pLocal2, &pLocal5, &pLocal4, g_00000001485AC8BB, g_00000001485AC8D1, g_00000001485AC8D2));
        Object_143C8A490_3 tLocal7;
        sub_00000001447F4470((Object_1447F4470*)pLocal1, &tLocal7, &tLocal6);
        ((sub_0000000140064930_Slot*)(&tLocal7))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
        sub_0000000143C7BDF0(&tLocal6);
    }
    Object_143C8A490_4 tLocal8;
    sub_0000000143C992F0(&tLocal8);
    sub_0000000143DC49B0(&tLocal8);
    sub_0000000143DC6550();
    sub_0000000143DC8460();
    Object_143C8A490_5 tLocal9;
    sub_0000000143C99670(&tLocal9);
    sub_0000000143DC9C20(&tLocal9);
    Object_143C8A490_6 tLocal10;
    sub_0000000143C99330(&tLocal10);
    sub_0000000143DCA000(&tLocal10);
    Object_143C8A490_7 tLocal11;
    sub_0000000143C996B0(&tLocal11);
    sub_0000000143DCA1C0(&tLocal11);
    Object_143C8A490_8 tLocal12;
    sub_0000000143C99070(&tLocal12);
    sub_0000000143DCA3F0(&tLocal12);
    sub_0000000143C9A210(&tLocal12);
    sub_0000000143C9A290(&tLocal11);
    sub_0000000143C9A250(&tLocal10);
    sub_0000000143C9A270(&tLocal9);
    sub_0000000143C9A230(&tLocal8);
}
