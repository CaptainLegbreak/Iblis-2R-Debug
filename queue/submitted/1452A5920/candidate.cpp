// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452A5920;
struct Object_1452A5920_1;
struct Object_1452A5920_2;
struct Object_1452A5920_3;
struct Object_1452A5920_4;
struct Object_1452A5920_4
{
    void* _unk0x00[5];
};
struct Object_1452A5920_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1452A5920_2
{
    char _unk0x00[0x30];
    Object_1452A5920_3 t30;                 // 0x30
    char _unk0x38[0x30];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x47];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x27];
    unsigned char nD8;                      // 0xD8
};
struct Object_1452A5920_1
{
    void* _unk0x00[9];
};
struct Object_1452A5920
{
    char _unk0x00[0x38];
};

void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_000000014067AF40(void*);   // 0x000000014067AF40
void* sub_0000000143CB8920(void*);   // 0x0000000143CB8920
void sub_0000000143CB8AE0(void*, void*, void*);   // 0x0000000143CB8AE0
void* sub_000000014529DC90(void*);   // 0x000000014529DC90
void sub_000000014529E710(void*);   // 0x000000014529E710
void* sub_000000014529E8D0(void*, void*);   // 0x000000014529E8D0
void* sub_00000001452A9070(void*);   // 0x00000001452A9070
void sub_00000001452A93B0(void*);   // 0x00000001452A93B0
void* sub_00000001452A9420(void*, void*);   // 0x00000001452A9420
void* sub_00000001453C7260(void*);   // 0x00000001453C7260
void sub_00000001453C72B0(void*);   // 0x00000001453C72B0

// 0x00000001452A5920
void sub_00000001452A5920(Object_1452A5920_2* pArg1, void* pArg2, void* pArg3)
{
    Object_1452A5920 tLocal1;
    sub_00000001453C7260(&tLocal1);
    void* pLocal2;
    sub_0000000143CB8920(&pLocal2);
    sub_0000000143CB8AE0(pArg3, &pLocal2, &tLocal1);
    sub_00000001453C72B0(&tLocal1);
    Object_1452A5920_1 tLocal3 = {};
    sub_00000001452A9070(&tLocal3);
    sub_00000001452A9420(&pArg1->n68, &tLocal3);
    sub_00000001452A93B0(&tLocal3);
    (&pArg1->t30)->Slot2();
    sub_00000001403965F0(&pArg1->nB0);
    if (sub_000000014067AF40(&pArg1->nD8))
        sub_000000014038C0B0(&pArg1->nD8);
    Object_1452A5920_4 tLocal4 = {};
    sub_000000014529E8D0(&pArg1->nD8, sub_000000014529DC90(&tLocal4));
    sub_000000014529E710(&tLocal4);
}
