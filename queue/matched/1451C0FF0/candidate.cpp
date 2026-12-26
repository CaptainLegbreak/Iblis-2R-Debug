// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_1451B6360;
struct Object_1451B6360_1;
struct Object_1451B6E50;
struct Object_1451C0FF0;
struct Object_1451C0FF0_1;
struct Object_1451C0FF0_2;
struct Object_1451C0FF0_3;
struct Object_1451C0FF0_4;
struct Object_1451C0FF0_5;
struct Object_1451C0FF0_6;
struct Object_1451C0FF0_7;
struct Object_1451C0FF0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_1451C0FF0_1
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x97];
};
struct Object_1451C0FF0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0x2F];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x7F];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x1F];
    unsigned char nF0;                  // 0xF0
};
struct Object_1451C0FF0_3
{
    void* _unk0x00[3];
};
struct Object_1451C0FF0_4
{
    void* _unk0x00[3];
};
struct Object_1451C0FF0_5
{
    long long _unk0x00[5];
};
struct Object_1451C0FF0_6
{
    void* p00;                          // 0x00
};
struct Object_1451C0FF0_7
{
    long long _unk0x00[5];
};
struct Interface_1451C0FF0
{
    virtual void vf0();
    virtual void vf1(void*, void*, int, int);
};
struct Interface_1451C0FF0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(int, int, void*);
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_00000001408F06E0(void*, void*);   // 0x00000001408F06E0
void* sub_000000014144B080(void*, void*, void*);   // 0x000000014144B080
struct Class_1451C0FF0_144B2B8C0
{
    void* sub_0000000144B2B8C0(void*);   // 0x0000000144B2B8C0
};
void Trap();   // 0x00000001450398C0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_00000001451B6360(Object_1451B6360*, Object_1451B6360_1*);   // 0x00000001451B6360
bool sub_00000001451B6840(void*, void*);   // 0x00000001451B6840
void* sub_00000001451B69D0(void*, void*);   // 0x00000001451B69D0
void* sub_00000001451B6E50(Object_1451B6E50*, void*);   // 0x00000001451B6E50
void* sub_00000001451BDF90(int, int);   // 0x00000001451BDF90
void* sub_00000001451C7790(void*, void*);   // 0x00000001451C7790
void* sub_00000001451C9770(void*, void*, void*);   // 0x00000001451C9770
// iblis: differs the result is used here

// 0x00000001451C0FF0
void sub_00000001451C0FF0(Object_1451C0FF0_2* pArg1, Object_1451C0FF0* pArg2)
{
    void* pLocal1 = sub_00000001451BDF90(pArg2->n00, pArg2->n04);
    if (!pLocal1)
    {
        if (true)
        {
            Trap();
        }
        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            Object_1451C0FF0_1 tLocal2;
            sub_0000000145127D70((Object_145127D70*)(&tLocal2), g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Rpc\\src\\websocket_rpc_transport.cpp", 291);
            sub_00000001403BD1A0(&tLocal2.n68, (void*)"Attempted to register method with same key as Unknown Key (0).");
            sub_0000000145127F90((Object_145127F90*)(&tLocal2));
        }
        return;
    }
    void* pLocal3 = &pArg1->n50;
    Object_1451C0FF0_3 tLocal5;
    void* pLocal4 = sub_00000001451C9770(pLocal3, &tLocal5, &pLocal1);
    void* pLocal6 = &pArg1->n50;
    Object_1451C0FF0_4 tLocal8;
    void* pLocal7 = sub_00000001451C7790(pLocal6, &tLocal8);
    if (sub_00000001451B6840(pLocal4, pLocal7) && true)
    {
        Trap();
    }
    void* pLocal9 = &pArg1->n50;
    sub_00000001451B6360((Object_1451B6360*)sub_00000001451B6E50((Object_1451B6E50*)pLocal9, &pLocal1), (Object_1451B6360_1*)pArg2);
    ((Interface_1451C0FF0*)pArg1->p08)->vf1(((Class_1451C0FF0_144B2B8C0*)(&pArg1->nD0))->sub_0000000144B2B8C0(&pArg2->n00), &pArg2->n08, pArg2->n00, pArg2->n04);
    Object_1451C0FF0_5 tLocal10;
    ((Interface_1451C0FF0_1*)pArg1->p18)->vf2(pArg2->n00, pArg2->n04, sub_00000001408F06E0(sub_000000014144B080(&tLocal10, ((Class_1451C0FF0_144B2B8C0*)(&pArg1->nD0))->sub_0000000144B2B8C0(&pArg2->n00), (void*)".Inbound."), &pArg2->n08));
    FreeBuffer(*(Buffer*)(&tLocal10));
    if (pArg1->n20)
    {
        void* pLocal11 = pLocal1;
        void* pLocal12 = &pArg1->nF0;
        Object_1451C0FF0_7 tLocal14;
        ((Object_1451C0FF0_6*)sub_00000001451B69D0(pLocal12, sub_00000001408F06E0(sub_000000014144B080(&tLocal14, ((Class_1451C0FF0_144B2B8C0*)(&pArg1->nD0))->sub_0000000144B2B8C0(&pArg2->n00), (void*)"."), &pArg2->n08)))->p00 = pLocal11;
        FreeBuffer(*(Buffer*)(&tLocal14));
    }
}
