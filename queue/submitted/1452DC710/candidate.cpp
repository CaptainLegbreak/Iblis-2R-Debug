// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_1452D4050;
struct Object_1452DC710;
struct Object_1452DC710_1;
struct Object_1452DC710_2;
struct Object_1452DC710_3;
struct Object_1452DC710_4;
struct Object_1452DC710_5;
struct Object_1452DC710_6;
struct Object_1452DC710_7;
struct Object_1452DC710_8;
struct Object_1452DC710_9;
struct Object_1452DC710_10;
struct Object_1452DC710_11;
struct Object_1452DC710_12;
struct Object_1452DC710_13;
struct Object_1452DC710_14;
struct Object_1452DC710_15;
struct Object_1452DC710_16;
struct Object_1452DC710_17;
struct Object_1452DC710_18;
struct Object_1452DC710_19;
struct Object_1452DC710
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0xBC];
    int nDC;                            // 0xDC
    char _unk0xE0[0x80];
    unsigned char n160;                 // 0x160
    char _unk0x161[0x47];
    unsigned char n1A8;                 // 0x1A8
    char _unk0x1A9[0x1F];
    void* p1C8;                         // 0x1C8
    char _unk0x1D0[0x8];
    unsigned char n1D8;                 // 0x1D8
};
struct Object_1452DC710_1
{
    Object_1452DC710* p00;              // 0x00
};
struct Object_1452DC710_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1452DC710_3
{
    void* p00;                          // 0x00
};
struct alignas(8) Object_1452DC710_4
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[2];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[2];
    unsigned char n38;                  // 0x38
    unsigned char _unk0x39;
    unsigned short _unk0x3A;
    int _unk0x3C;
    void* _unk0x40[2];
    unsigned char n50;                  // 0x50
    unsigned char _unk0x51;
    unsigned short _unk0x52;
    int _unk0x54;
    void* _unk0x58[2];
    unsigned char n68;                  // 0x68
    unsigned char _unk0x69;
    unsigned short _unk0x6A;
    int _unk0x6C;
    void* _unk0x70[3];
    unsigned char n88;                  // 0x88
    unsigned char _unk0x89;
    unsigned short _unk0x8A;
    int _unk0x8C;
    void* _unk0x90[3];
    unsigned char nA8;                  // 0xA8
    unsigned char _unk0xA9;
    unsigned short _unk0xAA;
    int _unk0xAC;
    void* _unk0xB0[2];
    unsigned char nC0;                  // 0xC0
    unsigned char _unk0xC1;
    unsigned short _unk0xC2;
    int _unk0xC4;
    void* _unk0xC8[2];
    unsigned char nD8;                  // 0xD8
    unsigned char _unk0xD9;
    unsigned short _unk0xDA;
    int _unk0xDC;
    void* _unk0xE0[3];
};
struct Object_1452DC710_5
{
    long long _unk0x00[3];
};
struct Object_1452DC710_6
{
    void* _unk0x00[3];
};
struct Object_1452DC710_7
{
    void* _unk0x00[3];
};
struct Object_1452DC710_8
{
    void* _unk0x00[3];
};
struct Object_1452DC710_9
{
    void* _unk0x00[3];
};
struct Object_1452DC710_10
{
    long long _unk0x00[5];
};
struct Object_1452DC710_11
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_1452DC710_12
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
};
struct Object_1452DC710_13
{
    void* _unk0x00[3];
};
struct Object_1452DC710_14
{
    void* _unk0x00[3];
};
struct Object_1452DC710_15
{
    void* _unk0x00[2];
};
struct Object_1452DC710_16
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_1452DC710_17
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_1452DC710_18
{
    void* _unk0x00[3];
};
struct Object_1452DC710_19
{
    void* _unk0x00[2];
};
struct Interface_1452DC710
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Interface_1452DC710_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Interface_1452DC710_2
{
    virtual void vf0();
    virtual void vf1();
};

struct Class_14517BF50
{
    void* operator->();   // 0x000000014517BF50
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001403622E0(void*);   // 0x00000001403622E0
void* sub_00000001406C2E60(void*);   // 0x00000001406C2E60
void* sub_00000001406C2F30(void*);   // 0x00000001406C2F30
void* sub_00000001419A0DB0(void*, void*);   // 0x00000001419A0DB0
unsigned long long sub_0000000143794CB0();   // 0x0000000143794CB0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_0000000143D09470(void*, void*);   // 0x0000000143D09470
void sub_00000001452D4050(Object_1452D4050*);   // 0x00000001452D4050
void sub_00000001452D8520(void*, void*, void*, void*);   // 0x00000001452D8520
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_00000001452D94D0(void*, void*);   // 0x00000001452D94D0
void sub_00000001452DA550(void*, void*);   // 0x00000001452DA550
void sub_00000001452DA590(void*, void*);   // 0x00000001452DA590
void sub_00000001452DB6D0(void*);   // 0x00000001452DB6D0
void sub_00000001452DBA10(void*, void*);   // 0x00000001452DBA10
bool sub_00000001452DBB00(void*, void*);   // 0x00000001452DBB00
bool sub_00000001452DBB50(void*, void*);   // 0x00000001452DBB50
void* sub_00000001452DC220(void*);   // 0x00000001452DC220
void* sub_00000001452DC310(void*);   // 0x00000001452DC310
void* sub_00000001452DC330(void*);   // 0x00000001452DC330
void* sub_00000001452E15B0(void*, void*);   // 0x00000001452E15B0
void* sub_00000001452E2120(void*, void*);   // 0x00000001452E2120
void* sub_00000001452E2190(void*, void*);   // 0x00000001452E2190
void sub_00000001452E26F0(void*, void*, void*);   // 0x00000001452E26F0
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_00000001452E3480(void*, void*);   // 0x00000001452E3480
void* sub_00000001452E36A0(void*, void*, void*);   // 0x00000001452E36A0

// 0x00000001452DC710
void sub_00000001452DC710(Object_1452DC710_1* pArg1)
{
    pArg1->p00->p1C8 = 0;
    void* pLocal1 = (void*)sub_0000000143794CB0();
    Object_1452DC710_2* pLocal2 = (Object_1452DC710_2*)sub_00000001406C2E60(&pArg1->p00->n1D8);
    while (pLocal2 != sub_00000001406C2F30(&pArg1->p00->n1D8))
    {
        void* pLocal3 = pLocal2->p00;
        Object_1452DC710_4 tLocal5;
        void* pLocal4 = ((Object_1452DC710_3*)sub_00000001452D94D0(&tLocal5, &pLocal3))->p00;
        void* pLocal6 = pLocal4;
        void* pLocal7 = &pArg1->p00->n160;
        Object_1452DC710_6 tLocal8;
        *(Object_1452DC710_5*)(&tLocal5.n08) = *(Object_1452DC710_5*)sub_00000001452E2120(pLocal7, &tLocal8);
        *(Object_1452DC710_5*)(&tLocal5.n38) = *(Object_1452DC710_5*)(&tLocal5.n08);
        void* pLocal9 = &pArg1->p00->n160;
        Object_1452DC710_7 tLocal10;
        *(Object_1452DC710_5*)(&tLocal5.n20) = *(Object_1452DC710_5*)sub_00000001452E15B0(pLocal9, &tLocal10);
        *(Object_1452DC710_5*)(&tLocal5.n50) = *(Object_1452DC710_5*)(&tLocal5.n20);
        *(Object_1452DC710_5*)(&tLocal5.n68) = *(Object_1452DC710_5*)(&tLocal5.n38);
        *(Object_1452DC710_5*)(&tLocal5.n88) = *(Object_1452DC710_5*)(&tLocal5.n50);
        Object_1452DC710_8 tLocal11;
        sub_00000001452D8520(&tLocal11, &tLocal5.n88, &tLocal5.n68, pLocal6);
        void* pLocal12 = &pArg1->p00->n160;
        Object_1452DC710_9 tLocal13;
        if (sub_00000001452DBB00(&tLocal11, sub_00000001452E2120(pLocal12, &tLocal13)))
        {
            LogWrite("PingClientImpl", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\ping_client_impl.cpp", 224, "ScheduleTimeoutTask, task id %u was running but had no target data for it, possibly it was cleaned up.", *(int*)((char*)&pLocal3 + 0));
            pLocal2 = (Object_1452DC710_2*)(&pLocal2->n08);
            continue;
        }
        Object_1452DC710_10 tLocal14;
        D2Value1414FAA90Strc(&tLocal14, sub_00000001452DC310(&tLocal11));
        Object_1452DC710_12* pLocal15 = (Object_1452DC710_12*)(&((Object_1452DC710_11*)sub_00000001452DC310(&tLocal11))->n28);
        void* pLocal16 = sub_00000001403622E0((void*)(long long)pArg1->p00->nDC);
        void* pLocal17 = sub_00000001419A0DB0(pLocal15->p48, pLocal16);
        if (sub_0000000143D09470(pLocal17, pLocal1))
        {
            pLocal2 = (Object_1452DC710_2*)(&pLocal2->n08);
            FreeBuffer(*(Buffer*)(&tLocal14));
            continue;
        }
        void* pLocal18 = &pArg1->p00->n1A8;
        Object_1452DC710_13 tLocal19;
        sub_00000001452E36A0(pLocal18, &tLocal19, &tLocal14);
        void* pLocal20 = &pArg1->p00->n1A8;
        Object_1452DC710_14 tLocal21;
        if (sub_00000001452DBB50(&tLocal19, sub_00000001452E2190(pLocal20, &tLocal21)))
        {
            pLocal2 = (Object_1452DC710_2*)(&pLocal2->n08);
            FreeBuffer(*(Buffer*)(&tLocal14));
            continue;
        }
        void* pLocal22 = &pArg1->p00->n1D8;
        pLocal2 = (Object_1452DC710_2*)sub_00000001452E3480(pLocal22, pLocal2);
        ((Interface_1452DC710*)pArg1->p00->p18)->vf4(pLocal3);
        Object_1452DC710_15 tLocal23;
        sub_00000001452DA590(&tLocal23, &((Object_1452DC710_16*)sub_00000001452DC330(&tLocal19))->n28);
        void* pLocal24 = sub_00000001452DC220(&tLocal23);
        ((Interface_1452DC710_1*)pLocal24)->vf5();
        void* pLocal25 = ((Class_14517BF50*)(&((Object_1452DC710_17*)sub_00000001452DC220(&tLocal23))->n48))->operator->();
        ((Interface_1452DC710_2*)pLocal25)->vf1();
        void* pLocal26 = &pArg1->p00->n1A8;
        *(Object_1452DC710_5*)(&tLocal5.nA8) = *(Object_1452DC710_5*)(&tLocal19);
        *(Object_1452DC710_5*)(&tLocal5.nC0) = *(Object_1452DC710_5*)(&tLocal5.nA8);
        *(Object_1452DC710_5*)(&tLocal5.nD8) = *(Object_1452DC710_5*)(&tLocal5.nC0);
        Object_1452DC710_18 tLocal27;
        sub_00000001452E26F0(pLocal26, &tLocal27, &tLocal5.nD8);
        Object_1452DC710_19 tLocal28;
        sub_00000001452DA550(&tLocal28, 0);
        sub_00000001452DBA10(&tLocal23, &tLocal28);
        sub_00000001452DB6D0(&tLocal28);
        sub_00000001452DB6D0(&tLocal23);
        FreeBuffer(*(Buffer*)(&tLocal14));
    }
    sub_00000001452D4050((Object_1452D4050*)pArg1->p00);
}
