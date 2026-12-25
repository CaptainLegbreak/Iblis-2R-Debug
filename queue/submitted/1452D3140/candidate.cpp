// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1452D3140)(void*, void*, void*, void*, void*);
struct Object_1452D3140;
struct Object_1452D3140_1;
struct Object_1452D3140_10;
struct Object_1452D3140_11;
struct Object_1452D3140_2;
struct Object_1452D3140_3;
struct Object_1452D3140_4;
struct Object_1452D3140_5;
struct Object_1452D3140_6;
struct Object_1452D3140_7;
struct Object_1452D3140_8;
struct Object_1452D3140_9;
struct Object_1452D3140_11
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1452D3140_10
{
    void* _unk0x00[2];
};
struct Object_1452D3140_9
{
    void* _unk0x00[7];
};
struct Object_1452D3140_8
{
    void* _unk0x00[2];
};
struct Object_1452D3140_7
{
    char _unk0x00[0x8];
    Fn_1452D3140 p08;                       // 0x08
};
struct Object_1452D3140_6
{
    char _unk0x00[0x38];
};
struct Object_1452D3140_5
{
    char _unk0x00[0x38];
};
struct Object_1452D3140_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual bool Slot4();
};
struct Object_1452D3140_3
{
    void* _unk0x00[3];
};
struct Object_1452D3140_2
{
    void* _unk0x00[3];
};
struct Object_1452D3140_1
{
    char _unk0x00[0x10];
    Object_1452D3140_4* p10;                // 0x10
    char _unk0x18[0x8];
    Object_1452D3140_7** p20;               // 0x20
    char _unk0x28[0x10];
    void* p38;                              // 0x38
    char _unk0x40[0x168];
    unsigned char n1A8;                     // 0x1A8
};
struct Object_1452D3140
{
    void* _unk0x00[2];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000145157200(void*, void*);   // 0x0000000145157200
float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_000000014515E5B0(void*, void*);   // 0x000000014515E5B0
void* sub_0000000145167E40(void*);   // 0x0000000145167E40
void sub_000000014517B5E0(void*);   // 0x000000014517B5E0
void* sub_00000001451941D0(void*, void*);   // 0x00000001451941D0
bool sub_00000001451DE230(void*);   // 0x00000001451DE230
void* sub_00000001452D6340(void*, void*, void*);   // 0x00000001452D6340
void* sub_00000001452D8D80(void*, void*, void*);   // 0x00000001452D8D80
void sub_00000001452DB6D0(void*);   // 0x00000001452DB6D0
void* sub_00000001452DBA70(void*, void*);   // 0x00000001452DBA70
bool sub_00000001452DBC90(void*, void*);   // 0x00000001452DBC90
void* sub_00000001452DBD30(void*, void*);   // 0x00000001452DBD30
void* sub_00000001452DC220(void*);   // 0x00000001452DC220
void* sub_00000001452E2190(void*, void*);   // 0x00000001452E2190
void* sub_00000001452E36A0(void*, void*, void*);   // 0x00000001452E36A0

// 0x00000001452D3140
void sub_00000001452D3140(Object_1452D3140_1* pArg1, void* pArg2)
{
    Object_1452D3140 tLocal1;
    sub_00000001452D8D80(&tLocal1, pArg1, pArg2);
    void* pLocal2 = &pArg1->n1A8;
    Object_1452D3140_2 tLocal3;
    void* pLocal4 = sub_00000001452E36A0(pLocal2, &tLocal3, pArg2);
    void* pLocal5 = &pArg1->n1A8;
    Object_1452D3140_3 tLocal6;
    void* pLocal7 = sub_00000001452E2190(pLocal5, &tLocal6);
    if (sub_00000001452DBC90(pLocal4, pLocal7))
    {
        sub_00000001452DB6D0(&tLocal1);
        return;
    }
    if (!pArg1->p10->Slot4())
    {
        sub_00000001452DB6D0(&tLocal1);
        return;
    }
    if (sub_00000001451DE230(pArg1->p38))
    {
        sub_00000001452DB6D0(&tLocal1);
        return;
    }
    void* pLocal8 = &pArg1->n1A8;
    sub_00000001452DBA70(sub_00000001452DBD30(pLocal8, pArg2), &tLocal1);
    Object_1452D3140_5 tLocal9;
    sub_000000014515E5B0(&tLocal9, pArg2);
    LogWrite((char const*)"PingClientImpl", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\ping_client_impl.cpp", 655, (char const*)"StartTargetPing, target `%s` starting ping", sub_000000014033DC20(pArg2));
    Object_1452D3140_6 tLocal10 = {};
    sub_0000000145167E40(&tLocal10);
    Object_1452D3140_7** pLocal11 = pArg1->p20;
    Fn_1452D3140 pLocal12 = (*pArg1->p20)->p08;
    Object_1452D3140_8 tLocal13;
    Object_1452D3140_8* pLocal14 = &tLocal13;
    void* pLocal15 = sub_00000001452D6340(pLocal14, &tLocal1, nullptr);
    Object_1452D3140_9 tLocal16;
    Object_1452D3140_9* pLocal17 = &tLocal16;
    void* pLocal18 = sub_0000000145157200(pLocal17, &tLocal9);
    Object_1452D3140_10 tLocal19;
    void* pLocal20 = pLocal12(pLocal11, &tLocal19, pLocal18, pLocal15, &tLocal10);
    sub_00000001451941D0(&((Object_1452D3140_11*)sub_00000001452DC220(&tLocal1))->n48, pLocal20);
    sub_000000014517B5E0(&tLocal19);
    sub_0000000145157E50(&tLocal10);
    sub_0000000145157E50(&tLocal9);
    sub_00000001452DB6D0(&tLocal1);
}
