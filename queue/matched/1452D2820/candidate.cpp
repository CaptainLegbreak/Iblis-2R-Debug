// iblis: std:c++17


// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451DE230;
struct Object_1452D2AC0;
struct Object_1452D2820;
struct Object_1452D2820_1;
struct Object_1452D2820_1;
struct Object_1452D2820_3;
struct Object_1452D2820_3;
struct Object_1452D2820_3;
struct Object_1452D2820_1;
struct Object_1452D2820_3;
struct Object_1452D2820
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
    char _unk0x40[0x90];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x17];
    unsigned char nE8;                  // 0xE8
    char _unk0xE9[0x77];
    unsigned char n160;                 // 0x160
    char _unk0x161[0x77];
    unsigned char n1D8;                 // 0x1D8
};
struct Object_1452D2820_1
{
    void* _unk0x00[2];
};
struct Object_1452D2820_3
{
    void* _unk0x00[3];
};
struct Interface_1452D2820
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
    virtual int vf10();
};

struct Class_1452E2120
{
    Object_1452D2820_3 sub_00000001452E2120();   // 0x00000001452E2120
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
struct Class_1452E15B0
{
    Object_1452D2820_3 sub_00000001452E15B0();   // 0x00000001452E15B0
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
void* sub_00000001415A58A0(void*);   // 0x00000001415A58A0
unsigned long long sub_0000000143794CB0();   // 0x0000000143794CB0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_00000001451DE230(Object_1451DE230*);   // 0x00000001451DE230
bool sub_00000001452D2AC0(Object_1452D2AC0*, void*);   // 0x00000001452D2AC0
void* sub_00000001452D8340(Object_1452D2820_3, Object_1452D2820_3, Object_1452D2820_1);   // 0x00000001452D8340
// iblis: differs a struct is passed by value
// iblis: differs it hands back a struct

struct Made_1452D9070 : Object_1452D2820_1
{
    Made_1452D9070(void*, void*);   // 0x00000001452D9070
};

// 0x00000001452D2820
void sub_00000001452D2820(Object_1452D2820* pArg1)
{
    if (sub_00000001451DE230((Object_1451DE230*)pArg1->p38))
    {
        return;
    }
    void* pLocal1 = (void*)sub_0000000143794CB0();
    unsigned long long nLocal2 = (long long)((Interface_1452D2820*)pArg1)->vf10() - (long long)sub_00000001415A58A0(&pArg1->n1D8);
    unsigned long long nLocal3 = 0;
    for (; nLocal3 < nLocal2; ++nLocal3)
    {
        if (!sub_00000001452D2AC0((Object_1452D2AC0*)pArg1, pLocal1))
        {
            break;
        }
    }
    Object_1452D2820_1 tLocal4;
    Object_1452D2820_1 tElapsed;
    tElapsed = Made_1452D9070{ &pArg1->nE8, &pArg1->nD0 };
    tLocal4 = tElapsed;
    void* pLocal5 = &pArg1->n160;
    Object_1452D2820_3 tLocal6;
    Object_1452D2820_3 tNow_tLocal6;
    tNow_tLocal6 = ((Class_1452E2120*)pLocal5)->sub_00000001452E2120();
    tLocal6 = tNow_tLocal6;
    void* pLocal7 = &pArg1->n160;
    Object_1452D2820_3 tLocal8;
    Object_1452D2820_3 tNow_tLocal8;
    tNow_tLocal8 = ((Class_1452E15B0*)pLocal7)->sub_00000001452E15B0();
    tLocal8 = tNow_tLocal8;
    void* pLocal11 = sub_00000001452D8340(tLocal8, tLocal6, tLocal4);
    if (!sub_00000001415A58A0(&pArg1->n1D8) && pLocal11)
    {
        LogWrite("PingClientImpl", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\ping_client_impl.cpp", 520, "SchedulePings, Ping client has no tasks, but it has pings to try");
    }
}
