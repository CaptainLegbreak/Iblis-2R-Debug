// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143CC2F30;
struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_1451BDF40;
struct Object_1451C4840;
struct Object_1451C4840_1;
struct Object_1451C4840_2;
struct Object_1451C4840_3;
struct Object_1451C4840_4;
struct Object_1451C4840_5;
struct Object_1451C4840_6;
struct Object_1451C4840_7;
struct Object_1451C4840_8;
struct Object_1451C4840_9;
struct Object_1451C4840_9;
struct Object_1451C4840_9;
struct Object_1451C4840
{
    char _unk0x00[0x18];
    Object_1451C4840_8* p18;            // 0x18
    char _unk0x20[0x70];
    unsigned char n90;                  // 0x90
};
struct Object_1451C4840_1
{
    void* _unk0x00[3];
};
struct Object_1451C4840_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_1451C4840_3
{
    void* _unk0x00[3];
};
struct alignas(8) Object_1451C4840_4
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x8];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x67];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x97];
};
struct Object_1451C4840_5
{
    int _unk0x00[3];
};
struct Object_1451C4840_6
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1451C4840_7
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_1451C4840_8
{
    Object_1451C4840_7* p00;            // 0x00
};
struct Object_1451C4840_9
{
    void* _unk0x00[3];
};
struct Interface_1451C4840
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
    virtual bool vf17();
    virtual void vf18();
    virtual void vf19(int, int, void*, void*, void*, unsigned char);
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
bool sub_0000000143CC2F30(Object_143CC2F30*);   // 0x0000000143CC2F30
void Trap();   // 0x00000001450398C0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
bool sub_00000001451B67A0(void*, void*);   // 0x00000001451B67A0
void* sub_00000001451B7730(void*);   // 0x00000001451B7730
void* sub_00000001451BA920(void*, void*);   // 0x00000001451BA920
bool sub_00000001451BDF40(Object_1451BDF40*);   // 0x00000001451BDF40
void* sub_00000001451C7950(void*, void*);   // 0x00000001451C7950
void sub_00000001451C92B0(void*, void*, void*);   // 0x00000001451C92B0
void sub_00000001451C9CF0(void*, void*, void*);   // 0x00000001451C9CF0

struct Virt2_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(int, int, void*, unsigned char, unsigned char);
};

struct Frame_1451C4840_1
{
    void* pLocal11;
    Object_1451C4840_1 tLocal2;
    Object_1451C4840_9 tLocal12;
    Object_1451C4840_9 tLocal13;
    char _unk4[8];
    Object_1451C4840_3 tLocal4;
    Object_1451C4840_4 tLocal5;
};

// 0x00000001451C4840
void sub_00000001451C4840(Object_1451C4840* pArg1, Object_1451C4840_2* pArg2)
{
    Frame_1451C4840_1 tFrame1;
    if (!((Interface_1451C4840*)pArg1)->vf17())
    {
        if (true)
        {
            Trap();
        }
        return;
    }
    void* pLocal1 = &pArg1->n90;
    sub_00000001451C9CF0(pLocal1, &tFrame1.tLocal2, &pArg2->p08);
    void* pLocal3 = &pArg1->n90;
    if (sub_00000001451B67A0(&tFrame1.tLocal2, sub_00000001451C7950(pLocal3, &tFrame1.tLocal4)))
    {
        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 2 && sub_00000001451276A0(2))
        {
            sub_0000000145127D70((Object_145127D70*)(&tFrame1.tLocal5.n28), g_000000014B89BC88, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Rpc\\src\\websocket_rpc_transport.cpp", 141);
            sub_00000001403BD1A0(&tFrame1.tLocal5.n90, (void*)"Websocket client dropped response as request id wasnt found");
            sub_0000000145127F90((Object_145127F90*)(&tFrame1.tLocal5.n28));
        }
        return;
    }
    *(Object_1451C4840_5*)(&tFrame1.tLocal5.n18) = *(Object_1451C4840_5*)(&((Object_1451C4840_6*)sub_00000001451B7730(&tFrame1.tLocal2))->n08);
    ((Interface_1451C4840*)pArg1)->vf19(tFrame1.tLocal5.n18, tFrame1.tLocal5.n1C, pArg2->p00, pArg2->p08, pArg2->p10, 0);
    ((Virt2_1*)(pArg1->p18))->vf6(tFrame1.tLocal5.n18, tFrame1.tLocal5.n1C, ((void*)(sub_00000001451BA920(pArg1, pArg2->p08))), ((unsigned char)(!sub_0000000143CC2F30((Object_143CC2F30*)(&pArg2->p00)) ? true : false)), ((unsigned char)((unsigned char)sub_00000001451BDF40((Object_1451BDF40*)(&pArg2->p00)))));
    tFrame1.pLocal11 = &pArg1->n90;
    tFrame1.tLocal12 = *(Object_1451C4840_9*)(&tFrame1.tLocal2);
    tFrame1.tLocal13 = tFrame1.tLocal12;
    sub_00000001451C92B0(tFrame1.pLocal11, &tFrame1.tLocal5, &tFrame1.tLocal13);
}
