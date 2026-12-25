// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14483C3D0;
struct Object_14483C420;
struct Object_143D1D9D0;
struct Object_143D1D9D0_1;
struct Object_143D1D9D0_2;
struct Object_143D1D9D0_3;
struct Object_143D1D9D0_4;
struct Object_143D1D9D0_5;
struct Object_143D1D9D0_6;
struct Object_143D1D9D0
{
    char _unk0x00[0x507F48];
    void* p507F48;                      // 0x507F48
};
struct Object_143D1D9D0_1
{
    void* _unk0x00[3];
};
struct Object_143D1D9D0_2
{
    long long _unk0x00[5];
};
struct Object_143D1D9D0_3
{
    long long _unk0x00[5];
};
struct Object_143D1D9D0_4
{
    void* _unk0x00[3];
};
struct Object_143D1D9D0_5
{
    long long _unk0x00[5];
};
struct Object_143D1D9D0_6
{
    long long _unk0x00[5];
};

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
extern char g_000000014861332F[];   // 0x000000014861332F
extern char g_0000000148613353[];   // 0x0000000148613353
void* sub_0000000143C940E0(void*);   // 0x0000000143C940E0
void sub_0000000143D22540(void*, void*, void*);   // 0x0000000143D22540
void sub_0000000143D25D30(void*, void*, void*);   // 0x0000000143D25D30
void sub_0000000143D316A0(void*, void*);   // 0x0000000143D316A0
void sub_0000000143D317B0(void*, void*);   // 0x0000000143D317B0
void* sub_0000000143D39650(void*, void*, void*, void*, void*);   // 0x0000000143D39650
void* sub_0000000143D39700(void*, void*, void*, void*, void*);   // 0x0000000143D39700
void sub_0000000143D40FD0(void*);   // 0x0000000143D40FD0
void sub_0000000143D41000(void*);   // 0x0000000143D41000
void* sub_000000014483C3D0(Object_14483C3D0*, void*, void*);   // 0x000000014483C3D0
void* sub_000000014483C420(Object_14483C420*, void*, void*);   // 0x000000014483C420

// 0x0000000143D1D9D0
void sub_0000000143D1D9D0(Object_143D1D9D0* pArg1)
{
    if (pArg1->p507F48)
    {
        void* pLocal1 = sub_0000000143C940E0(pArg1->p507F48);
        Object_143D1D9D0_1 tLocal3;
        void* pLocal2 = &tLocal3;
        void* pLocal4 = pArg1;
        void* pLocal5 = (void*)sub_0000000143D25D30;
        Object_143D1D9D0_2 tLocal6;
        sub_0000000143D316A0(&tLocal6, sub_0000000143D39650(pLocal2, &pLocal5, &pLocal4, g_000000014861332F, g_0000000148613353));
        Object_143D1D9D0_3 tLocal7;
        sub_000000014483C3D0((Object_14483C3D0*)pLocal1, &tLocal7, &tLocal6);
        ((sub_0000000140064930_Slot*)(&tLocal7))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
        sub_0000000143D40FD0(&tLocal6);
        Object_143D1D9D0_4 tLocal9;
        void* pLocal8 = &tLocal9;
        void* pLocal10 = pArg1;
        void* pLocal11 = (void*)sub_0000000143D22540;
        Object_143D1D9D0_5 tLocal12;
        sub_0000000143D317B0(&tLocal12, sub_0000000143D39700(pLocal8, &pLocal11, &pLocal10, g_000000014861332F, g_0000000148613353));
        Object_143D1D9D0_6 tLocal13;
        sub_000000014483C420((Object_14483C420*)pLocal1, &tLocal13, &tLocal12);
        ((sub_0000000140064930_Slot*)(&tLocal13))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
        sub_0000000143D41000(&tLocal12);
    }
}
