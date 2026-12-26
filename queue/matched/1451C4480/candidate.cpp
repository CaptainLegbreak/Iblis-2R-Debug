// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143CC2F30;
struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_1451BDF40;
struct Object_1451C4480;
struct Object_1451C4480_1;
struct Object_1451C4480_2;
struct Object_1451C4480_3;
struct Object_1451C4480_4;
struct Object_1451C4480_5;
struct Object_1451C4480_6;
struct Object_1451C4480_7;
struct Object_1451C4480_8;
struct Object_1451C4480_9;
struct Object_1451C4480_9;
struct Object_1451C4480_9;
struct Object_1451C4480
{
    char _unk0x00[0x18];
    Object_1451C4480_8* p18;            // 0x18
    char _unk0x20[0x70];
    unsigned char n90;                  // 0x90
};
struct Object_1451C4480_1
{
    void* _unk0x00[3];
};
struct Object_1451C4480_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_1451C4480_3
{
    void* _unk0x00[3];
};
struct alignas(8) Object_1451C4480_4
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
struct Object_1451C4480_5
{
    int _unk0x00[3];
};
struct Object_1451C4480_6
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1451C4480_7
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_1451C4480_8
{
    Object_1451C4480_7* p00;            // 0x00
};
struct Object_1451C4480_9
{
    void* _unk0x00[3];
};
struct Interface_1451C4480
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
    virtual bool vf15();
    virtual void vf16();
    virtual void vf17(int, int, void*, void*, void*, unsigned char);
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
bool sub_00000001451B6750(void*, void*);   // 0x00000001451B6750
void* sub_00000001451B7700(void*);   // 0x00000001451B7700
void* sub_00000001451BA8F0(void*, void*);   // 0x00000001451BA8F0
bool sub_00000001451BDF40(Object_1451BDF40*);   // 0x00000001451BDF40
void* sub_00000001451C78E0(void*, void*);   // 0x00000001451C78E0
void sub_00000001451C90B0(void*, void*, void*);   // 0x00000001451C90B0
void sub_00000001451C9B90(void*, void*, void*);   // 0x00000001451C9B90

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

struct Frame_1451C4480_1
{
    void* pLocal11;
    Object_1451C4480_1 tLocal2;
    Object_1451C4480_9 tLocal12;
    Object_1451C4480_9 tLocal13;
    char _unk4[8];
    Object_1451C4480_3 tLocal4;
    Object_1451C4480_4 tLocal5;
};

// 0x00000001451C4480
void sub_00000001451C4480(Object_1451C4480* pArg1, Object_1451C4480_2* pArg2)
{
    Frame_1451C4480_1 tFrame1;
    if (!((Interface_1451C4480*)pArg1)->vf15())
    {
        if (true)
        {
            Trap();
        }
        return;
    }
    void* pLocal1 = &pArg1->n90;
    sub_00000001451C9B90(pLocal1, &tFrame1.tLocal2, &pArg2->p08);
    void* pLocal3 = &pArg1->n90;
    if (sub_00000001451B6750(&tFrame1.tLocal2, sub_00000001451C78E0(pLocal3, &tFrame1.tLocal4)))
    {
        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 2 && sub_00000001451276A0(2))
        {
            sub_0000000145127D70((Object_145127D70*)(&tFrame1.tLocal5.n28), g_000000014B89BC88, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Rpc\\src\\websocket_rpc_transport.cpp", 141);
            sub_00000001403BD1A0(&tFrame1.tLocal5.n90, (void*)"Websocket client dropped response as request id wasnt found");
            sub_0000000145127F90((Object_145127F90*)(&tFrame1.tLocal5.n28));
        }
        return;
    }
    *(Object_1451C4480_5*)(&tFrame1.tLocal5.n18) = *(Object_1451C4480_5*)(&((Object_1451C4480_6*)sub_00000001451B7700(&tFrame1.tLocal2))->n08);
    ((Interface_1451C4480*)pArg1)->vf17(tFrame1.tLocal5.n18, tFrame1.tLocal5.n1C, pArg2->p00, pArg2->p08, pArg2->p10, 0);
    ((Virt2_1*)(pArg1->p18))->vf6(tFrame1.tLocal5.n18, tFrame1.tLocal5.n1C, ((void*)(sub_00000001451BA8F0(pArg1, pArg2->p08))), ((unsigned char)(!sub_0000000143CC2F30((Object_143CC2F30*)(&pArg2->p00)) ? true : false)), ((unsigned char)((unsigned char)sub_00000001451BDF40((Object_1451BDF40*)(&pArg2->p00)))));
    tFrame1.pLocal11 = &pArg1->n90;
    tFrame1.tLocal12 = *(Object_1451C4480_9*)(&tFrame1.tLocal2);
    tFrame1.tLocal13 = tFrame1.tLocal12;
    sub_00000001451C90B0(tFrame1.pLocal11, &tFrame1.tLocal5, &tFrame1.tLocal13);
}
