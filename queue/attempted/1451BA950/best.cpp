// iblis: std:c++17

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_143CC3240;
struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_1451B7270;
struct Object_1451B7F40;
struct Object_1451B84D0;
struct Object_1451BA950;
struct Object_1451BA950_1;
struct Object_1451BA950_2;
struct Object_1451BA950_3;
struct Object_1451BA950_4;
struct Object_1451BA950_5;
struct Object_1451BA950_6;
struct Object_1451BA950_7;
struct Object_1451BA950_8;
struct Object_1451BA950_9;
struct Object_1451BA950_10;
struct Object_1451BA950_11;
struct Object_1451BA950_12;
struct Object_1451BA950_13;
struct Object_1451BA950_14;
struct Object_1451BA950_15;
struct Object_1451BA950_16;
struct Object_1451BA950_17;
struct Object_1451BA950_18;
struct Object_1451BA950_19;
struct Object_1451BA950_20;
struct Object_1451BA950_21;
struct Object_1451BA950_22;
struct Value_1403353E0
{
    Value_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Value_1403353E0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Value_1451B5580
{
    Value_1451B5580(void*, void*, void*);   // 0x00000001451B5580
    // iblis: differs a constructor
    ~Value_1451B5580();   // 0x00000001451B60F0
    // iblis: differs a destructor
    void* _unk0x00[6];
};
struct Object_1451BA950
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x4];
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x3F];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x7F];
    unsigned char n110;                 // 0x110
};
struct Object_1451BA950_1
{
    void* _unk0x00[2];
};
struct Object_1451BA950_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1451BA950_3
{
    int _unk0x00[3];
};
struct Object_1451BA950_4
{
    void* _unk0x00[3];
};
struct Object_1451BA950_5
{
    void* _unk0x00[3];
};
struct Object_1451BA950_6
{
    void* _unk0x00[2];
};
struct Object_1451BA950_7
{
    unsigned char n00;                  // 0x00
};
struct alignas(8) Object_1451BA950_8
{
    long long _unk0x00[13];
};
struct alignas(8) Object_1451BA950_9
{
    Object_1451BA950_9() = default;
    Object_1451BA950_9(int, int, int);
    long long _unk0x00[19];
};
struct Object_1451BA950_10
{
    long long _unk0x00[5];
};
struct Object_1451BA950_11
{
    long long _unk0x00[5];
};
struct Object_1451BA950_12
{
    void* _unk0x00[3];
};
struct Object_1451BA950_13
{
    long long _unk0x00[5];
};
struct Object_1451BA950_14
{
    void* p00;                          // 0x00
};
struct Object_1451BA950_15
{
    long long _unk0x00[5];
};
struct Object_1451BA950_16
{
    void* _unk0x00[3];
};
struct alignas(8) Object_1451BA950_17
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x67];
};
struct Object_1451BA950_18
{
    Object_1451BA950_18() = default;
    Object_1451BA950_18(int, int, int);
    long long _unk0x00[25];
};
struct Object_1451BA950_19
{
    long long _unk0x00[5];
};
struct Object_1451BA950_20
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7F];
    unsigned char n88;                  // 0x88
};
struct Object_1451BA950_21
{
    char _unk0x00[0xD0];
    unsigned char nD0;                  // 0xD0
};
struct Object_1451BA950_22
{
    void* _unk0x00[2];
};
struct Interface_1451BA950
{
    virtual void vf0();
    virtual void vf1(const Value_1403353E0&, void*, void*, void*, void*);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void*, const Value_1403353E0&, void*, void*);
};
struct Interface_1451BA950_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(int, int, void*, void*, int);
    virtual void vf6(int, int, void*, unsigned char, unsigned char);
};
struct Interface_1451BA950_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(const Value_1451B5580&);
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
    virtual bool vf19(void*, unsigned char);
};
struct Interface_1451BA950_3
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, int, int);
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
extern char g_000000014B89BDF0[];   // 0x000000014B89BDF0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
Object_1451BA950_18 sub_00000001403BD140(void*);   // 0x00000001403BD140
// iblis: differs it hands back a struct
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240
void* sub_0000000144A359F0(void*, int);   // 0x0000000144A359F0
void Trap();   // 0x00000001450398C0
void* sub_00000001450D7350(void*, unsigned char);   // 0x00000001450D7350
// iblis: differs the result is used here
void* sub_000000014511DF30(void*);   // 0x000000014511DF30
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_00000001451B1B30(void*, void*);   // 0x00000001451B1B30
void sub_00000001451B2C90(void*, void*);   // 0x00000001451B2C90
void* sub_00000001451B2E40(void*, void*, void*);   // 0x00000001451B2E40
void sub_00000001451B2E80(void*, void*);   // 0x00000001451B2E80
void sub_00000001451B2F20(void*, void*, void*, void*);   // 0x00000001451B2F20
void* sub_00000001451B3110(void*, void*, void*);   // 0x00000001451B3110
void* sub_00000001451B5070(void*, int, int);   // 0x00000001451B5070
void sub_00000001451B5EA0(void*);   // 0x00000001451B5EA0
bool sub_00000001451B6660(void*, void*);   // 0x00000001451B6660
bool sub_00000001451B6840(void*, void*);   // 0x00000001451B6840
void* sub_00000001451B7270(Object_1451B7270*, void*);   // 0x00000001451B7270
void* sub_00000001451B75F0(void*);   // 0x00000001451B75F0
void* sub_00000001451B7670(void*);   // 0x00000001451B7670
void* sub_00000001451B7760(void*);   // 0x00000001451B7760
bool sub_00000001451B7F40(Object_1451B7F40**);   // 0x00000001451B7F40
int sub_00000001451B84D0(Object_1451B84D0*);   // 0x00000001451B84D0
bool sub_00000001451B8740(void*);   // 0x00000001451B8740
int sub_00000001451B8C50(void*);   // 0x00000001451B8C50
void sub_00000001451B90D0(void*, void*);   // 0x00000001451B90D0
void sub_00000001451B9250(void*, void*, void*);   // 0x00000001451B9250
void* sub_00000001451BA8F0(void*, void*);   // 0x00000001451BA8F0
void* sub_00000001451BDF90(int, int);   // 0x00000001451BDF90
void* sub_00000001451C7000(void*);   // 0x00000001451C7000
void* sub_00000001451C7790(void*, void*);   // 0x00000001451C7790
void sub_00000001451C9770(void*, void*, void*);   // 0x00000001451C9770
int sub_00000001451CA570(void*);   // 0x00000001451CA570
int sub_00000001451CC660(void*);   // 0x00000001451CC660
int sub_00000001451CCAF0(void*);   // 0x00000001451CCAF0
int sub_00000001451CCCD0(void*);   // 0x00000001451CCCD0
int sub_00000001451CCCF0(void*);   // 0x00000001451CCCF0
bool sub_00000001456913A0(void*, void*, int);   // 0x00000001456913A0

// 0x00000001451BA950
void sub_00000001451BA950(Object_1451BA950* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    ((Interface_1451BA950*)pArg1->p10)->vf1({ (void const*)"ws", (unsigned long long)Allocator_143E5C680(&nLocal1) }, sub_00000001451C7000(pArg2), (void*)(unsigned long long)(unsigned int)sub_00000001451CCCD0(pArg2), (void*)(unsigned long long)(unsigned int)sub_00000001451CC660(pArg2), (void*)(unsigned long long)(unsigned int)sub_00000001451CA570(pArg2));
    int nLocal2 = sub_00000001451CC660(pArg2);
    int nLocal3 = sub_00000001451CA570(pArg2);
    void* pLocal4 = sub_00000001451BDF90(nLocal2, nLocal3);
    Object_1451BA950_1 tLocal6;
    int nLocal5 = sub_00000001451B84D0((Object_1451B84D0*)sub_00000001451B2E40(&tLocal6, &pArg1->n110, &pLocal4));
    Object_1451BA950_2 tLocal7;
    tLocal7.n00 = nLocal2;
    tLocal7.n04 = nLocal3;
    tLocal7.n08 = nLocal5;
    void* pLocal8 = &pArg1->n90;
    void* pLocal9 = (void*)(unsigned long long)(unsigned int)sub_00000001451CCCD0(pArg2);
    *(Object_1451BA950_3*)sub_00000001451B7270((Object_1451B7270*)pLocal8, &pLocal9) = *(Object_1451BA950_3*)(&tLocal6);
    void* pLocal10 = &pArg1->n50;
    Object_1451BA950_4 tLocal11;
    sub_00000001451C9770(pLocal10, &tLocal11, &pLocal4);
    void* pLocal12 = &pArg1->n50;
    Object_1451BA950_5 tLocal14;
    unsigned char nLocal13 = (unsigned char)sub_00000001451B6840(&tLocal11, sub_00000001451C7790(pLocal12, &tLocal14));
    Object_1451BA950_6 tLocal16;
    int nLocal15 = sub_00000001451B8C50(sub_00000001451B3110(&tLocal16, &pLocal4, &pArg1->n110));
    ((Interface_1451BA950_1*)pArg1->p18)->vf5(nLocal2, nLocal3, sub_00000001451BA8F0(pArg1, (void*)(unsigned long long)(unsigned int)sub_00000001451CCCD0(pArg2)), (void*)(unsigned long long)(unsigned int)sub_00000001451CCAF0(pArg2), nLocal15);
    if (((Object_1451BA950_7*)sub_000000014511DF30(&pArg1->n28))->n00 && pArg1->n24 != sub_00000001451CCCF0(pArg2))
    {
        nLocal13 = 0;
    }
    if (!((Interface_1451BA950_2*)pArg1)->vf19(pArg2, nLocal13))
    {
        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 2 && sub_00000001451276A0(2))
        {
            Object_1451BA950_8 tLocal17;
            sub_0000000145127D70((Object_145127D70*)(&tLocal17), g_000000014B89BC88, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Rpc\\src\\websocket_rpc_transport.cpp", 656);
            Object_1451BA950_10 tLocal19;
            void* pLocal18 = sub_00000001403BD1A0((void*)&(const Object_1451BA950_9&)sub_00000001403BD140(sub_00000001451B1B30(&tLocal19, pArg1)), (void*)" Dropped request due to pre filter (");
            void* pLocal20 = sub_00000001403BD1A0(sub_00000001450D7350(pLocal18, nLocal13), (void*)") [S: ");
            void* pLocal21 = sub_00000001403BD1A0(sub_0000000144A359F0(pLocal20, nLocal2), (void*)", M: ");
            sub_00000001403BD1A0(sub_0000000144A359F0(pLocal21, nLocal3), (void*)"]");
            FreeBuffer(*(Buffer*)(&tLocal19));
            sub_0000000145127F90((Object_145127F90*)(&tLocal17));
        }
        unsigned char nLocal23;
        void* pLocal24;
        Object_1451BA950_11 tLocal22;
        ((Interface_1451BA950*)pArg1->p10)->vf6(&tLocal22, { (void const*)"ws", (unsigned long long)Allocator_143E5C680(&nLocal23) }, (void*)(unsigned long long)(unsigned int)sub_00000001451CCCD0(pArg2), sub_0000000143CC3240((Object_143CC3240*)sub_00000001451B5070(&pLocal24, 6, 14)));
        FreeBuffer(*(Buffer*)(&tLocal22));
        ((Interface_1451BA950_1*)pArg1->p18)->vf6(nLocal2, nLocal3, sub_00000001451BA8F0(pArg1, (void*)(unsigned long long)(unsigned int)sub_00000001451CCCD0(pArg2)), 1, 0);
        return;
    }
    unsigned short nLocal25;
    ((Interface_1451BA950_3*)pArg1->p08)->vf2(&nLocal25, nLocal2, nLocal3);
    void* pLocal26 = &nLocal25;
    void* pLocal27;
    sub_00000001451B2E80(&pLocal27, pLocal26);
    void* pLocal28 = &pLocal27;
    void* pLocal29;
    sub_00000001451B2C90(&pLocal29, pLocal26);
    void* pLocal30 = &pLocal29;
    Object_1451BA950_12 tLocal31;
    sub_00000001451B2F20(&tLocal31, pArg1, pLocal30, pLocal28);
    void* pLocal32 = &tLocal31;
    if (sub_00000001451B8740(pLocal32))
    {
        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
        {
            char aLocal33[104];
            sub_0000000145127D70((Object_145127D70*)aLocal33, g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Rpc\\src\\websocket_rpc_transport.cpp", 681);
            Object_1451BA950_13 tLocal35;
            void* pLocal34 = sub_00000001403BD1A0((void*)&(const Object_1451BA950_9&)sub_00000001403BD140(sub_00000001451B1B30(&tLocal35, pArg1)), (void*)" Dropped request due to rate limiting. token=");
            int nLocal36 = sub_00000001451CCCD0(pArg2);
            void* pLocal37 = sub_00000001403BD1A0(sub_0000000144A359F0(pLocal34, nLocal36), (void*)" service=");
            void* pLocal38 = sub_00000001403BD1A0(sub_0000000144A359F0(pLocal37, nLocal2), (void*)" method=");
            sub_0000000144A359F0(pLocal38, nLocal3);
            FreeBuffer(*(Buffer*)(&tLocal35));
            sub_0000000145127F90((Object_145127F90*)aLocal33);
        }
        void* pLocal39;
        void* pTemp0;
        ((Interface_1451BA950_2*)pArg1)->vf2(Value_1451B5580(((Object_1451BA950_14*)sub_00000001451B5070(pTemp0 = &pLocal39, 6, 8))->p00, (void*)(unsigned long long)(unsigned int)sub_00000001451CCCD0(pArg2), g_000000014B89BDF0));
        return;
    }
    if (sub_00000001451B7F40((Object_1451B7F40**)pLocal30) && sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
    {
        char aLocal40[104];
        sub_0000000145127D70((Object_145127D70*)aLocal40, g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Rpc\\src\\websocket_rpc_transport.cpp", 688);
        Object_1451BA950_15 tLocal42;
        void* pLocal41 = sub_00000001403BD1A0((void*)&(const Object_1451BA950_9&)sub_00000001403BD140(sub_00000001451B1B30(&tLocal42, pArg1)), (void*)" Request would have been dropped due to rate limiting. token=");
        int nLocal43 = sub_00000001451CCCD0(pArg2);
        void* pLocal44 = sub_00000001403BD1A0(sub_0000000144A359F0(pLocal41, nLocal43), (void*)" service=");
        void* pLocal45 = sub_00000001403BD1A0(sub_0000000144A359F0(pLocal44, nLocal2), (void*)" method=");
        sub_0000000144A359F0(pLocal45, nLocal3);
        FreeBuffer(*(Buffer*)(&tLocal42));
        sub_0000000145127F90((Object_145127F90*)aLocal40);
    }
    void* pLocal46 = &pArg1->n50;
    Object_1451BA950_16 tLocal47;
    if (sub_00000001451B6660(&tLocal11, sub_00000001451C7790(pLocal46, &tLocal47)))
    {
        if (true)
        {
            Trap();
        }
        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            Object_1451BA950_17 tLocal48;
            sub_0000000145127D70((Object_145127D70*)(&tLocal48.n98), g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Rpc\\src\\websocket_rpc_transport.cpp", 694);
            Object_1451BA950_19 tLocal50;
            void* pLocal49 = sub_00000001403BD1A0((void*)&(const Object_1451BA950_18&)sub_00000001403BD140(sub_00000001451B1B30(&tLocal50, pArg1)), (void*)" Dropped request due to unknown service and method. token=");
            int nLocal51 = sub_00000001451CCCD0(pArg2);
            void* pLocal52 = sub_00000001403BD1A0(sub_0000000144A359F0(pLocal49, nLocal51), (void*)" service=");
            void* pLocal53 = sub_00000001403BD1A0(sub_0000000144A359F0(pLocal52, nLocal2), (void*)" method=");
            sub_0000000144A359F0(pLocal53, nLocal3);
            FreeBuffer(*(Buffer*)(&tLocal50));
            sub_0000000145127F90((Object_145127F90*)(&tLocal48.n98));
        }
        void* pLocal54;
        void* pTemp1;
        ((Interface_1451BA950_2*)pArg1)->vf2(Value_1451B5580(((Object_1451BA950_14*)sub_00000001451B5070(pTemp1 = &pLocal54, 6, 3))->p00, (void*)(unsigned long long)(unsigned int)sub_00000001451CCCD0(pArg2), g_000000014B89BDF0));
        return;
    }
    Object_1451BA950_21* pLocal55 = (Object_1451BA950_21*)(&((Object_1451BA950_20*)sub_00000001451B7670(&tLocal11))->n08);
    void* pLocal56 = &pLocal55->nD0;
    Object_1451BA950_22 tLocal57;
    sub_00000001451B90D0(pLocal56, &tLocal57);
    if (pArg3)
    {
        void* pLocal58 = sub_00000001451B75F0(&tLocal57);
        int nLocal59 = sub_00000001451CCAF0(pArg2);
        unsigned char nLocal60 = (unsigned char)sub_00000001456913A0(pLocal58, pArg3, nLocal59);
        if (!nLocal60)
        {
            Trap();
        }
    }
    else
    {
        if (sub_00000001451CCAF0(pArg2))
        {
            Trap();
        }
    }
    void* pLocal61 = &((Object_1451BA950_20*)sub_00000001451B7670(&tLocal11))->n88;
    void* pLocal62 = sub_00000001451B7760(&tLocal57);
    void* pLocal63 = (void*)(unsigned long long)(unsigned int)sub_00000001451CCCD0(pArg2);
    sub_00000001451B9250(pLocal61, pLocal63, pLocal62);
    sub_00000001451B5EA0(&tLocal57);
}
