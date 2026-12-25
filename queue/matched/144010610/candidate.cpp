// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1415B8980;
struct Object_1415FD260;
struct Object_1415FD2C0;
struct Object_1415FD330;
struct Object_143F5C3D0;
struct Object_144011490;
struct Object_144011490_1;
struct Object_144011870_1;
struct Object_144011AA0;
struct Object_144011AC0;
struct Object_144010610;
struct Object_144010610_1;
struct Object_144010610_2;
struct Object_144010610
{
    char _unk0x00[0x558];
    int n558;                           // 0x558
    char _unk0x55C[0x4];
    unsigned char n560;                 // 0x560
    char _unk0x561[0x57];
    unsigned char n5B8;                 // 0x5B8
    char _unk0x5B9[0x57];
    unsigned char n610;                 // 0x610
    char _unk0x611[0x57];
    unsigned char n668;                 // 0x668
    char _unk0x669[0x57];
    unsigned char n6C0;                 // 0x6C0
    char _unk0x6C1[0x57];
    void* p718;                         // 0x718
    void* p720;                         // 0x720
};
struct Object_144010610_1
{
    void* _unk0x00[5];
};
struct Object_144010610_2
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    float f2C;                          // 0x2C
    char _unk0x30[0x8];
};
struct Interface_144010610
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};

struct Object_144011870_3
{
    Object_144011870_3(Object_144011870_1*);   // 0x0000000144011870
    void* _unk0x00[1];
};
extern unsigned char g_000000014B84D634;   // 0x000000014B84D634
void* sub_0000000140363840(void*);   // 0x0000000140363840
void sub_00000001415B8980(Object_1415B8980*, void*);   // 0x00000001415B8980
void sub_00000001415FD260(Object_1415FD260*, unsigned char);   // 0x00000001415FD260
float sub_00000001415FD2C0(Object_1415FD2C0*);   // 0x00000001415FD2C0
void sub_00000001415FD330(Object_1415FD330*, float);   // 0x00000001415FD330
void sub_0000000143F5C3D0(Object_143F5C3D0*, unsigned char);   // 0x0000000143F5C3D0
void* sub_0000000144011490(Object_144011490*, Object_144011490_1*);   // 0x0000000144011490
float sub_0000000144011740(void*);   // 0x0000000144011740
void sub_0000000144011AA0(Object_144011AA0*, int);   // 0x0000000144011AA0
void sub_0000000144011AC0(Object_144011AC0*, float);   // 0x0000000144011AC0

// 0x0000000144010610
void sub_0000000144010610(Object_144010610* pArg1, int nArg2)
{
    if (pArg1->n558 == 2 && nArg2 != 2)
    {
        g_000000014B84D634 = 0;
    }
    if (nArg2 == 2)
    {
        g_000000014B84D634 = 1;
    }
    Object_144010610_1 tLocal1;
    sub_0000000144011490((Object_144011490*)(&tLocal1), (Object_144011490_1*)(&pArg1->n560));
    switch (nArg2)
    {
    case 1:
        ((Object_144011870_3*)(&tLocal1))->Object_144011870_3::Object_144011870_3((Object_144011870_1*)(&pArg1->n5B8));
        break;
    case 2:
        ((Object_144011870_3*)(&tLocal1))->Object_144011870_3::Object_144011870_3((Object_144011870_1*)(&pArg1->n610));
        break;
    case 3:
        ((Object_144011870_3*)(&tLocal1))->Object_144011870_3::Object_144011870_3((Object_144011870_1*)(&pArg1->n668));
        break;
    case 4:
        ((Object_144011870_3*)(&tLocal1))->Object_144011870_3::Object_144011870_3((Object_144011870_1*)(&pArg1->n6C0));
    }
    float fLocal2 = 0.0f;
    void* pLocal3 = pArg1->p718;
    Object_144010610_2 tLocal4;
    sub_0000000144011AC0((Object_144011AC0*)pLocal3, 25.0f / tLocal4.f2C);
    void* pLocal5 = pArg1->p720;
    sub_0000000144011AC0((Object_144011AC0*)pLocal5, 25.0f / tLocal4.f2C);
    void* pLocal6 = pArg1->p718;
    sub_00000001415B8980((Object_1415B8980*)pLocal6, &tLocal1);
    void* pLocal7 = pArg1->p720;
    sub_00000001415FD260((Object_1415FD260*)pLocal7, 0);
    ((Interface_144010610*)pArg1->p720)->vf10(0);
    ((Interface_144010610*)pArg1->p720)->vf9(0);
    void* pLocal8 = pArg1->p718;
    sub_00000001415FD260((Object_1415FD260*)pLocal8, 1);
    void* pLocal9 = pArg1->p718;
    sub_0000000143F5C3D0((Object_143F5C3D0*)pLocal9, nArg2 != 4 && nArg2 != 2 ? true : false);
    if (sub_0000000140363840(&tLocal4))
    {
        void* pLocal10 = pArg1->p720;
        sub_00000001415B8980((Object_1415B8980*)pLocal10, &tLocal4);
        ((Interface_144010610*)pArg1->p720)->vf10(1);
        ((Interface_144010610*)pArg1->p720)->vf9(1);
        void* pLocal11 = pArg1->p720;
        sub_00000001415FD260((Object_1415FD260*)pLocal11, 1);
        void* pLocal12 = pArg1->p720;
        sub_0000000143F5C3D0((Object_143F5C3D0*)pLocal12, nArg2 != 4 && nArg2 != 2 ? true : false);
        void* pLocal13 = pArg1->p720;
        sub_0000000144011AA0((Object_144011AA0*)pLocal13, tLocal4.n28);
    }
    if ((nArg2 == 1 && !pArg1->n558) || (!nArg2 && pArg1->n558 == 1))
    {
        fLocal2 = sub_00000001415FD2C0((Object_1415FD2C0*)pArg1->p718);
    }
    void* pLocal14 = pArg1->p718;
    sub_00000001415FD330((Object_1415FD330*)pLocal14, fLocal2);
    void* pLocal15 = pArg1->p720;
    sub_00000001415FD330((Object_1415FD330*)pLocal15, fLocal2);
    pArg1->n558 = nArg2;
    sub_0000000144011740(&tLocal1);
}
