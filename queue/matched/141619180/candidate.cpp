// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_14041E4B0;
struct Object_14041E610;
struct Object_14069E330;
struct Object_1406BDEC0;
struct Object_140728670;
struct Object_1408F4AD0;
struct Object_1416054C0_1;
struct Object_1416194B0;
struct Object_14161A2D0;
struct Object_141619180;
struct Object_141619180_1;
struct Object_141619180_2;
struct Object_141619180_3;
struct Object_141619180_4;
struct Object_141619180_5;
struct Object_141619180_6;
struct Object_141619180_7;
struct Object_141619180_8;
struct Object_141619180
{
    void* _unk0x00[2];
};
struct Object_141619180_1
{
    long long _unk0x00[5];
};
struct Object_141619180_2
{
    void* _unk0x00[2];
};
struct Object_141619180_3
{
    void* _unk0x00[2];
};
struct Object_141619180_4
{
    void* _unk0x00[2];
};
struct Object_141619180_5
{
    void* _unk0x00[3];
};
struct Object_141619180_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_141619180_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_141619180_8
{
    long long _unk0x00[2];
};
struct Interface_141619180
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25(void*);
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140363840(void*);   // 0x0000000140363840
int sub_000000014041E4B0(Object_14041E4B0*);   // 0x000000014041E4B0
int sub_000000014041E520(void*);   // 0x000000014041E520
int sub_000000014041E610(Object_14041E610*);   // 0x000000014041E610
int sub_000000014041E670(void*);   // 0x000000014041E670
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
void sub_00000001406BDEC0(Object_1406BDEC0*, int, int);   // 0x00000001406BDEC0
void sub_0000000140728670(Object_140728670*, void*);   // 0x0000000140728670
void* sub_00000001408F4AD0(Object_1408F4AD0*);   // 0x00000001408F4AD0
void* sub_0000000140F4DA90(void*, unsigned long long);   // 0x0000000140F4DA90
void sub_00000001415A07D0(void*);   // 0x00000001415A07D0
void* sub_00000001415F5240(void*, void*);   // 0x00000001415F5240
void* sub_00000001416054C0(Object_1416054C0_1*, void*);   // 0x00000001416054C0
void sub_00000001416194B0(Object_1416194B0*, unsigned int*, unsigned int*);   // 0x00000001416194B0
int sub_000000014161A2D0(Object_14161A2D0*);   // 0x000000014161A2D0
void* sub_00000001416D2CF0(void*, void*, void*, void*, float, int);   // 0x00000001416D2CF0

// 0x0000000141619180
void* sub_0000000141619180(void* pArg1, void* pArg2)
{
    Object_141619180 tLocal1;
    sub_00000001416054C0((Object_1416054C0_1*)pArg1, &tLocal1);
    unsigned int nLocal2 = 0;
    unsigned int nLocal3 = 0;
    sub_00000001416194B0((Object_1416194B0*)pArg1, &nLocal2, &nLocal3);
    Object_141619180_1 tLocal4;
    ((Interface_141619180*)pArg1)->vf25(&tLocal4);
    void* pLocal5 = &tLocal4;
    unsigned long long nLocal6 = (unsigned long long)nLocal2;
    Object_141619180_2 tLocal8;
    void* pLocal7 = &tLocal8;
    void* pLocal9 = ((sub_00000001403C03E0_Pair*)pLocal5)->Make(pLocal7);
    void* pLocal10 = sub_0000000140F4DA90(pLocal9, nLocal6);
    unsigned long long nLocal11 = (unsigned long long)nLocal3;
    Object_141619180_3 tLocal13;
    void* pLocal12 = &tLocal13;
    void* pLocal14 = ((sub_00000001403C03E0_Pair*)pLocal5)->Make(pLocal12);
    void* pLocal15 = sub_0000000140F4DA90(pLocal14, nLocal11);
    if (sub_0000000140363840(pLocal5) > (void*)0 && pLocal10 < pLocal15)
    {
        int nLocal16 = sub_000000014161A2D0((Object_14161A2D0*)pArg1);
        float fLocal17 = sub_000000014069E380((Object_14069E330*)pArg1);
        void* pLocal18 = sub_00000001408F4AD0((Object_1408F4AD0*)pArg1);
        Object_141619180_4 tLocal20;
        void* pLocal19 = sub_00000001416054C0((Object_1416054C0_1*)pArg1, &tLocal20);
        void* pLocal21 = c_str(pLocal5);
        Object_141619180_5 tLocal22;
        sub_00000001416D2CF0(&tLocal22, pLocal21, pLocal19, pLocal18, fLocal17, nLocal16);
        Object_141619180_6 tLocal23;
        tLocal23.n00 = ((Object_141619180_7*)sub_00000001415F5240(&tLocal22, pLocal10))->n00;
        tLocal23.n04 = ((Object_141619180_7*)sub_00000001415F5240(&tLocal22, pLocal10))->n04;
        sub_0000000140728670((Object_140728670*)(&tLocal1), (void*)(*(long long*)((char*)&tLocal23 + 0)));
        int nLocal24 = sub_000000014041E610((Object_14041E610*)sub_00000001415F5240(&tLocal22, pLocal15));
        int nLocal25 = nLocal24 - sub_000000014041E520(sub_00000001415F5240(&tLocal22, pLocal10));
        int nLocal26 = sub_000000014041E4B0((Object_14041E4B0*)sub_00000001415F5240(&tLocal22, pLocal10));
        int nLocal27 = nLocal26 - sub_000000014041E670(sub_00000001415F5240(&tLocal22, pLocal10));
        sub_00000001406BDEC0((Object_1406BDEC0*)(&tLocal1), nLocal25, nLocal27);
        sub_00000001415A07D0(&tLocal22);
    }
    *(Object_141619180_8*)pArg2 = *(Object_141619180_8*)(&tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal4));
    return pArg2;
}
