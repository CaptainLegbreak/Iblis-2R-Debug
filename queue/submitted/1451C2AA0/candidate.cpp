// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_140886B70;
struct Object_14384B210;
struct Object_143CC2F30;
struct Object_1451B6CD0;
struct Object_1451C2AA0;
struct Object_1451C2AA0_1;
struct Object_1451C2AA0_2;
struct Object_1451C2AA0_3;
struct Object_1451C2AA0_4;
struct Object_1451C2AA0_5;
struct Object_1451C2AA0_6;
struct Object_1451C2AA0_7;
struct Object_1451C2AA0_8;
struct Object_1451C2AA0_9;
struct Object_1451C2AA0_10;
struct Object_1451C2AA0_11;
struct Object_1451C2AA0_12;
struct Object_1451C2AA0_13;
struct Object_1451C2AA0_14;
struct Object_1451C2AA0
{
    long long _unk0x00[5];
};
struct Object_1451C2AA0_1
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x1F];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x5F];
    unsigned char nD0;                  // 0xD0
};
struct Object_1451C2AA0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1451C2AA0_3
{
    long long _unk0x00[5];
};
struct Object_1451C2AA0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_1451C2AA0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1451C2AA0_6
{
    long long _unk0x00[5];
};
struct Object_1451C2AA0_7
{
    unsigned char n00;                  // 0x00
};
struct Object_1451C2AA0_8
{
    void* _unk0x00[3];
};
struct Object_1451C2AA0_9
{
    void* _unk0x00[3];
};
struct Object_1451C2AA0_10
{
    void* _unk0x00[3];
};
struct Object_1451C2AA0_11
{
    void* _unk0x00[3];
};
struct Object_1451C2AA0_12
{
    void* _unk0x00[4];
};
struct Object_1451C2AA0_13
{
    void* _unk0x00[30];
};
struct Object_1451C2AA0_14
{
    long long _unk0x00[5];
};
struct Interface_1451C2AA0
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
    virtual void vf18(void*, void*);
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_0000000140583050(void*, void*);   // 0x0000000140583050
void sub_0000000140886B70(Object_140886B70*);   // 0x0000000140886B70
void* sub_000000014088C800(void*);   // 0x000000014088C800
void* sub_00000001408F06E0(void*, void*);   // 0x00000001408F06E0
void* sub_000000014144B080(void*, void*, void*);   // 0x000000014144B080
void sub_000000014384B210(Object_14384B210*);   // 0x000000014384B210
void* sub_0000000143851C90(void*, void*);   // 0x0000000143851C90
void* sub_000000014385A5B0(void*, int);   // 0x000000014385A5B0
bool sub_0000000143CC2F30(Object_143CC2F30*);   // 0x0000000143CC2F30
void* sub_0000000144B2B8C0(void*, void*);   // 0x0000000144B2B8C0
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
void* sub_00000001451B6CD0(Object_1451B6CD0*, void*);   // 0x00000001451B6CD0
void* sub_00000001451BDF90(int, int);   // 0x00000001451BDF90
void* sub_00000001451C7220(void*);   // 0x00000001451C7220
void sub_000000014530B5E0(void*, void*, unsigned char);   // 0x000000014530B5E0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000145A41B30(void*, int);   // 0x0000000145A41B30
void* sub_0000000145A41CE0(void*, int);   // 0x0000000145A41CE0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000145A41D80(void*, void*);   // 0x0000000145A41D80
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000145A42340(void*);   // 0x0000000145A42340
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000145A424A0(void*, void*);   // 0x0000000145A424A0
void* sub_0000000145A44360(void*, void*);   // 0x0000000145A44360
void sub_0000000145A5BD20(void*, void*);   // 0x0000000145A5BD20

// 0x00000001451C2AA0
void* sub_00000001451C2AA0(Object_1451C2AA0_1* pArg1, int nArg2, int nArg3, void* pArg4, int nArg5, void* pArg6, unsigned char nArg7)
{
    Object_1451C2AA0 tLocal3;
    InlineString16(&tLocal3);
    if (nArg7)
    {
        void* pLocal4 = &pArg1->n70;
        void* pLocal5 = sub_00000001451BDF90(nArg2, nArg3);
        Object_1451C2AA0_2* pLocal6 = (Object_1451C2AA0_2*)sub_00000001451B6CD0((Object_1451B6CD0*)pLocal4, &pLocal5);
        void* pLocal7 = &pArg1->nD0;
        Object_1451C2AA0_3 tLocal9;
        String_000000014005D040(&tLocal3, sub_0000000140583050(sub_00000001408F06E0(sub_000000014144B080(&tLocal9, sub_0000000144B2B8C0(pLocal7, &nArg2), (void*)"."), &((Object_1451C2AA0_4*)(&pLocal6->n08))->n00), (void*)"Request"));
        FreeBuffer(*(Buffer*)(&tLocal9));
    }
    else
    {
        void* pLocal10 = &pArg1->n50;
        void* pLocal11 = sub_00000001451BDF90(nArg2, nArg3);
        Object_1451C2AA0_5* pLocal12 = (Object_1451C2AA0_5*)sub_00000001451B6CD0((Object_1451B6CD0*)pLocal10, &pLocal11);
        void* pLocal13 = &pArg1->nD0;
        Object_1451C2AA0_6 tLocal15;
        String_000000014005D040(&tLocal3, sub_0000000140583050(sub_00000001408F06E0(sub_000000014144B080(&tLocal15, sub_0000000144B2B8C0(pLocal13, &nArg2), (void*)"."), &((Object_1451C2AA0_7*)(&pLocal12->n08))->n00), (void*)"Response"));
        FreeBuffer(*(Buffer*)(&tLocal15));
    }
    Object_1451C2AA0_8 tLocal16;
    sub_0000000145A41B30(&tLocal16, 7);
    Object_1451C2AA0_9 tLocal17;
    sub_0000000145A41D80(&tLocal17, c_str(&tLocal3));
    sub_0000000145A424A0(sub_0000000145A44360(&tLocal16, (void*)"command"), &tLocal17);
    sub_0000000145A42340(&tLocal17);
    Object_1451C2AA0_10 tLocal18;
    sub_0000000145A41CE0(&tLocal18, nArg5);
    sub_0000000145A424A0(sub_0000000145A44360(&tLocal16, (void*)"request_id"), &tLocal18);
    sub_0000000145A42340(&tLocal18);
    if (!sub_0000000143CC2F30((Object_143CC2F30*)(&pArg4)))
    {
        Object_1451C2AA0_11 tLocal19;
        sub_0000000145A41CE0(&tLocal19, *(int*)&pArg4);
        void* pLocal20 = sub_0000000145A44360(&tLocal16, (void*)"status");
        sub_0000000145A424A0(sub_0000000145A44360(pLocal20, (void*)"area"), &tLocal19);
        sub_0000000145A42340(&tLocal19);
        Object_1451C2AA0_12 tLocal21;
        sub_0000000145A41CE0(&tLocal21, *(int*)((char*)&pArg4 + 4));
        void* pLocal22 = sub_0000000145A44360(&tLocal16, (void*)"status");
        sub_0000000145A424A0(sub_0000000145A44360(pLocal22, (void*)"code"), &tLocal21);
        sub_0000000145A42340(&tLocal21);
    }
    void* pLocal23 = pArg6;
    if (!pLocal23)
    {
        if (false)
        {
        }
        else
        {
            sub_0000000145039870((void*)"ASSERT(false)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Rpc\\src\\websocket_rpc_transport.cpp", 197);
            sub_0000000144FEBC80();
        }
        void* pLocal1 = 0;
        sub_0000000145A42340(&tLocal16);
        FreeBuffer(*(Buffer*)(&tLocal3));
        return pLocal1;
    }
    sub_000000014530B5E0(pLocal23, sub_0000000145A44360(&tLocal16, (void*)"payload"), 0);
    Object_1451C2AA0_13 tLocal24;
    sub_000000014385A5B0(&tLocal24, 1);
    sub_0000000145A5BD20(&tLocal24, &tLocal16);
    Object_1451C2AA0_14 tLocal25;
    sub_0000000143851C90(&tLocal24, &tLocal25);
    ((Interface_1451C2AA0*)pArg1)->vf18(sub_00000001451C7220(&tLocal25), sub_000000014088C800(&tLocal25));
    void* pLocal2 = sub_000000014088C800(&tLocal25);
    sub_0000000140886B70((Object_140886B70*)(&tLocal25));
    sub_000000014384B210((Object_14384B210*)(&tLocal24));
    sub_0000000145A42340(&tLocal16);
    FreeBuffer(*(Buffer*)(&tLocal3));
    return pLocal2;
}
