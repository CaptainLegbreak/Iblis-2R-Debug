// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1452003B0)(void*, void*, int, void*);
typedef void (*Fn_1452003B0_1)(void*, void*, void*, void*, void*);
struct Buffer;
struct Object_145127D70;
struct Object_145127F90;
struct Object_1452003B0;
struct Object_1452003B0_1;
struct Object_1452003B0_2;
struct Object_1452003B0_3;
struct Object_1452003B0_4;
struct Object_1452003B0_5;
struct Object_1452003B0_5
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void* Slot4();
};
struct Object_1452003B0_4
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1452003B0_3
{
    char _unk0x00[0x28];
};
struct Object_1452003B0_2
{
    void* _unk0x00[6];
};
struct Object_1452003B0_1
{
    char _unk0x00[0x10];
    Fn_1452003B0_1 p10;                     // 0x10
};
struct Object_1452003B0
{
    char _unk0x00[0x10];
    Fn_1452003B0** p10;                     // 0x10
    Object_1452003B0_5* p18;                // 0x18
    char _unk0x20[0x8];
    Object_1452003B0_1** p28;               // 0x28
    char _unk0x30[0x10];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x27];
    void* p68;                              // 0x68
    char _unk0x70[0x8];
    void* p78;                              // 0x78
    char _unk0x80[0x8];
    Object_1452003B0_4* p88;                // 0x88
    Object_1452003B0_4* p90;                // 0x90
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x8F];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000143C60060(int, int);   // 0x0000000143C60060
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void sub_0000000145200DA0(void*, void*);   // 0x0000000145200DA0
void* sub_00000001452018E0(void*, void*);   // 0x00000001452018E0
void* sub_00000001452028F0(void*, void*, void*);   // 0x00000001452028F0
void* sub_0000000145202FF0(void*, void*);   // 0x0000000145202FF0
bool sub_0000000145203080(void*);   // 0x0000000145203080
void sub_0000000145203580(void*, void*, void*);   // 0x0000000145203580

// 0x00000001452003B0
void sub_00000001452003B0(Object_1452003B0* pArg1, void* pArg2, void* pArg3)
{
    if (!pArg1->p68 || !pArg1->p28)
    {
        Buffer tLocal1;
        InlineString16(&tLocal1);
        sub_0000000145203580(pArg3, sub_0000000143C60060(5, 24), &tLocal1);
        FreeBuffer(tLocal1);
        return;
    }
    if (sub_0000000145203080(&pArg1->n40))
    {
        Buffer tLocal2;
        InlineString16(&tLocal2);
        sub_0000000145203580(pArg3, sub_0000000143C60060(5, 14), &tLocal2);
        FreeBuffer(tLocal2);
        return;
    }
    sub_0000000145202FF0(&pArg1->n40, pArg3);
    Fn_1452003B0** pLocal3 = pArg1->p10;
    Fn_1452003B0 pLocal4 = **pArg1->p10;
    Object_1452003B0_2 tLocal5;
    Object_1452003B0_2* pLocal6 = &tLocal5;
    Object_1452003B0_3 tLocal7;
    sub_00000001452018E0(&tLocal7, sub_00000001452028F0(pLocal6, pArg1, pArg3));
    Buffer tLocal8;
    unsigned char nLocal9;
    sub_00000001403353E0(&tLocal8, (void const*)"[INTERNAL] IgrHelper::Timeout", (unsigned long long)sub_0000000140335370(&nLocal9));
    pArg1->p78 = pLocal4(pLocal3, &tLocal8, 0x4E20, &tLocal7);
    FreeBuffer(tLocal8);
    sub_0000000140356920(&tLocal7);
    Buffer tLocal10;
    sub_0000000145200DA0(pArg1, &tLocal10);
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
    {
        Object_145127D70 tLocal11;
        sub_0000000145127D70(&tLocal11, g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\igr_helper.cpp", 146);
        sub_00000001403BD1A0(sub_00000001403BD140(sub_00000001403BD1A0(sub_00000001403BD140(sub_00000001403BD1A0(&tLocal11.n68, (void*)"Igr CreateAccount("), &tLocal10), (void*)", "), pArg2), (void*)")");
        sub_0000000145127F90((Object_145127F90*)(&tLocal11));
    }
    Object_1452003B0_4* pLocal12 = (Object_1452003B0_4*)(&pArg1->p88->n01);
    pArg1->p88 = pLocal12;
    pArg1->p90 = pLocal12;
    Object_1452003B0_1** pLocal13 = pArg1->p28;
    Fn_1452003B0_1 pLocal14 = (*pArg1->p28)->p10;
    void* pLocal15 = sub_000000014033DC20(pArg1->p18->Slot4());
    void* pLocal16 = sub_000000014033DC20(pArg2);
    void* pLocal17 = sub_000000014033DC20(&tLocal10);
    Object_1452003B0_4* pLocal18 = pArg1->p90;
    pLocal14(pLocal13, pLocal18, pLocal17, pLocal16, pLocal15);
    FreeBuffer(tLocal10);
}
