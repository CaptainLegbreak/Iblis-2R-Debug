// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_1451B50B0;
struct Object_1451BD450;
struct Object_1451BD450_1;
struct Object_1451BD450_2;
struct Object_1451BD450_3;
struct Object_1451BD450_4;
struct Object_1451BD450_5;
struct Object_1451BD450_6;
struct Object_1451BD450_7;
struct Object_1451BD450_8;
struct Object_1451BD450_9;
struct Object_1451BD450_10;
struct Object_1451BD450_11;
struct Object_1451BD450_12;
struct Object_1451BD450
{
    char _unk0x00[0x10];
    Object_1451BD450_2* p10;            // 0x10
    Object_1451BD450_6* p18;            // 0x18
    char _unk0x20[0x50];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x3F];
    unsigned char nB0;                  // 0xB0
};
struct Object_1451BD450_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1451BD450_2
{
    Object_1451BD450_1* p00;            // 0x00
};
struct alignas(8) Object_1451BD450_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x1F];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x17];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x17];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x17];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0xF];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x27];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x2F];
    unsigned char n108;                 // 0x108
    char _unk0x109[0x67];
    unsigned char n170;                 // 0x170
    char _unk0x171[0x97];
    unsigned char n208;                 // 0x208
    char _unk0x209[0x67];
    unsigned char n270;                 // 0x270
    char _unk0x271[0x97];
};
struct Object_1451BD450_4
{
    void* _unk0x00[3];
};
struct Object_1451BD450_5
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_1451BD450_6
{
    Object_1451BD450_5* p00;            // 0x00
};
struct Object_1451BD450_7
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1451BD450_8
{
    long long _unk0x00[3];
};
struct Object_1451BD450_9
{
    void* p00;                          // 0x00
};
struct Object_1451BD450_10
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
};
struct Object_1451BD450_11
{
    void* _unk0x00[2];
};
struct Object_1451BD450_12
{
    void* p00;                          // 0x00
};
struct Interface_1451BD450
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
    virtual void vf20(void*);
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
extern char g_000000014B89BDF0[];   // 0x000000014B89BDF0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000144A359F0(void*, int);   // 0x0000000144A359F0
void Trap();   // 0x00000001450398C0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_00000001451B5070(void*, int, int);   // 0x00000001451B5070
void* sub_00000001451B50B0(Object_1451B50B0*, unsigned long long);   // 0x00000001451B50B0
void sub_00000001451B54C0(void*, void*);   // 0x00000001451B54C0
void sub_00000001451B5EA0(void*);   // 0x00000001451B5EA0
void sub_00000001451B60C0(void*);   // 0x00000001451B60C0
bool sub_00000001451B6660(void*, void*);   // 0x00000001451B6660
bool sub_00000001451B6700(void*, void*);   // 0x00000001451B6700
bool sub_00000001451B75C0(void*);   // 0x00000001451B75C0
void* sub_00000001451B75F0(void*);   // 0x00000001451B75F0
void* sub_00000001451B7670(void*);   // 0x00000001451B7670
void* sub_00000001451B76D0(void*);   // 0x00000001451B76D0
void* sub_00000001451B7760(void*);   // 0x00000001451B7760
void sub_00000001451B90D0(void*, void*);   // 0x00000001451B90D0
void sub_00000001451B9180(void*, void*, void*);   // 0x00000001451B9180
void* sub_00000001451BA920(void*, void*);   // 0x00000001451BA920
void* sub_00000001451BDF90(int, int);   // 0x00000001451BDF90
void* sub_00000001451C7790(void*, void*);   // 0x00000001451C7790
struct Op_sub_00000001451C7870
{
    void* operator[](void*);   // 0x00000001451C7870
};
void sub_00000001451C8BE0(void*, void*, void*);   // 0x00000001451C8BE0
void sub_00000001451C9770(void*, void*, void*);   // 0x00000001451C9770
void sub_00000001451C9A30(void*, void*, void*);   // 0x00000001451C9A30
int sub_00000001451CA570(void*);   // 0x00000001451CA570
int sub_00000001451CC660(void*);   // 0x00000001451CC660
int sub_00000001451CCAF0(void*);   // 0x00000001451CCAF0
void* sub_00000001451CCB10(void*);   // 0x00000001451CCB10
int sub_00000001451CCCD0(void*);   // 0x00000001451CCCD0
bool sub_00000001456913A0(void*, void*, int);   // 0x00000001456913A0

struct Virt2_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, void*, void*);
};

struct Virt2_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(int, int, void*, void*, unsigned char);
};

// 0x00000001451BD450
void sub_00000001451BD450(Object_1451BD450* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal6;
    Object_1451BD450_3 tLocal5;
    ((Virt2_1*)(pArg1->p10))->vf3((String_143E5C680(&tLocal5.nD8, (void const*)"ws", (unsigned long long)Allocator_143E5C680(&nLocal6)), &tLocal5.nD8), ((void*)((void*)(unsigned long long)(unsigned int)sub_00000001451CCCD0(pArg2))), ((void*)(sub_00000001451CCB10(pArg2))));
    FreeBuffer(*(Buffer*)(&tLocal5.nD8));
    int nLocal7 = sub_00000001451CA570(pArg2);
    int nLocal8 = sub_00000001451CC660(pArg2);
    void* pLocal9 = sub_00000001451BDF90(nLocal8, nLocal7);
    void* pLocal10 = &pArg1->nB0;
    void* pLocal11 = (void*)(unsigned long long)(unsigned int)sub_00000001451CCCD0(pArg2);
    Object_1451BD450_4 tLocal12;
    sub_00000001451C9A30(pLocal10, &tLocal12, &pLocal11);
    if (sub_00000001451B6700(&tLocal12, (*(Op_sub_00000001451C7870*)(&pArg1->nB0))[&tLocal5.n58]))
    {
        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            sub_0000000145127D70((Object_145127D70*)(&tLocal5.n108), g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Rpc\\src\\websocket_rpc_transport.cpp", 561);
            void* pLocal14 = sub_00000001403BD1A0(&tLocal5.n170, (void*)"Unmatched request id [");
            int nLocal15 = sub_00000001451CCCD0(pArg2);
            sub_00000001403BD1A0(sub_0000000144A359F0(pLocal14, nLocal15), (void*)"]. Dropping message.");
            sub_0000000145127F90((Object_145127F90*)(&tLocal5.n108));
        }
        return;
    }
    ((Virt2_2*)(pArg1->p18))->vf4(((int)(sub_00000001451CC660(pArg2))), ((int)(sub_00000001451CA570(pArg2))), ((void*)(sub_00000001451BA920(pArg1, (void*)(unsigned long long)(unsigned int)sub_00000001451CCCD0(pArg2)))), ((void*)((void*)(unsigned long long)(unsigned int)sub_00000001451CCAF0(pArg2))), ((unsigned char)(!sub_00000001451CCB10(pArg2) ? true : false)));
    sub_00000001451B54C0(&tLocal5.nA0, &((Object_1451BD450_7*)sub_00000001451B76D0(&tLocal12))->n08);
    void* pLocal23 = &pArg1->nB0;
    *(Object_1451BD450_8*)(&tLocal5.n20) = *(Object_1451BD450_8*)(&tLocal12);
    *(Object_1451BD450_8*)(&tLocal5.n38) = *(Object_1451BD450_8*)(&tLocal5.n20);
    sub_00000001451C8BE0(pLocal23, &tLocal5.n70, &tLocal5.n38);
    if (sub_00000001451CCB10(pArg2))
    {
        ((Interface_1451BD450*)pArg1)->vf20(pArg2);
    }
    if (!sub_00000001451B75C0(&tLocal5.nB0))
    {
        sub_00000001451B60C0(&tLocal5.nA0);
        return;
    }
    void* pLocal24 = &pArg1->n70;
    sub_00000001451C9770(pLocal24, &tLocal5.n08, &pLocal9);
    void* pLocal25 = &pArg1->n70;
    if (sub_00000001451B6660(&tLocal5.n08, sub_00000001451C7790(pLocal25, &tLocal5.n88)))
    {
        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 2 && sub_00000001451276A0(2))
        {
            sub_0000000145127D70((Object_145127D70*)(&tLocal5.n208), g_000000014B89BC88, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Rpc\\src\\websocket_rpc_transport.cpp", 584);
            void* pLocal26 = sub_00000001403BD1A0(&tLocal5.n270, (void*)"Unknown message type for response: serviceId=");
            int nLocal27 = sub_00000001451CC660(pArg2);
            void* pLocal28 = sub_00000001403BD1A0(sub_0000000144A359F0(pLocal26, nLocal27), (void*)", methodId=");
            int nLocal29 = sub_00000001451CA570(pArg2);
            sub_0000000144A359F0(pLocal28, nLocal29);
            sub_0000000145127F90((Object_145127F90*)(&tLocal5.n208));
        }
        void* pLocal30 = &tLocal5;
        sub_00000001451B9180(&tLocal5.nB0, ((Object_1451BD450_9*)sub_00000001451B5070(pLocal30, 6, 4))->p00, g_000000014B89BDF0);
        sub_00000001451B60C0(&tLocal5.nA0);
        return;
    }
    void* pLocal31 = &((Object_1451BD450_10*)sub_00000001451B7670(&tLocal5.n08))->n100;
    Object_1451BD450_11 tLocal32;
    sub_00000001451B90D0(pLocal31, &tLocal32);
    if (pArg3)
    {
        void* pLocal33 = sub_00000001451B75F0(&tLocal32);
        int nLocal34 = sub_00000001451CCAF0(pArg2);
        unsigned char nLocal35 = (unsigned char)sub_00000001456913A0(pLocal33, pArg3, nLocal34);
        if (!nLocal35)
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
    void* pLocal36 = sub_00000001451B7760(&tLocal32);
    void* pLocal38;
    void* pLocal37 = ((Object_1451BD450_12*)sub_00000001451B50B0((Object_1451B50B0*)(&pLocal38), (unsigned long long)sub_00000001451CCB10(pArg2)))->p00;
    sub_00000001451B9180(&tLocal5.nB0, pLocal37, pLocal36);
    sub_00000001451B5EA0(&tLocal32);
    sub_00000001451B60C0(&tLocal5.nA0);
}
