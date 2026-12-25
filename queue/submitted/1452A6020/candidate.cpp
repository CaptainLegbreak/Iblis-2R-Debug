// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1452A6020)(void*, void*, void*, void*);
struct Object_1452A6020;
struct Object_1452A6020_1;
struct Object_1452A6020_2;
struct Object_1452A6020_3;
struct Object_1452A6020_3
{
    char _unk0x00[0x28];
};
struct Object_1452A6020_2
{
    char _unk0x00[0x18];
    Fn_1452A6020 p18;                       // 0x18
};
struct Object_1452A6020_1
{
    char _unk0x00[0x28];
};
struct Object_1452A6020
{
    char _unk0x00[0x30];
    Object_1452A6020_2** p30;               // 0x30
    char _unk0x38[0x80];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x27];
    unsigned char nE0;                      // 0xE0
};

void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_000000014067AF40(void*);   // 0x000000014067AF40
void sub_0000000145147630(void*);   // 0x0000000145147630
void* sub_000000014529DC90(void*);   // 0x000000014529DC90
void sub_000000014529E710(void*);   // 0x000000014529E710
void* sub_000000014529E8D0(void*, void*);   // 0x000000014529E8D0
void* sub_00000001452A73A0(void*, void*);   // 0x00000001452A73A0
void* sub_00000001452A8A70(void*, void*);   // 0x00000001452A8A70

// 0x00000001452A6020
void sub_00000001452A6020(Object_1452A6020* pArg1, void* pArg2)
{
    if (sub_000000014067AF40(&pArg1->nE0))
        sub_000000014038C0B0(&pArg1->nE0);
    Object_1452A6020_1 tLocal1 = {};
    sub_000000014529E8D0(&pArg1->nE0, sub_000000014529DC90(&tLocal1));
    sub_000000014529E710(&tLocal1);
    sub_00000001403965F0(&pArg1->nB8);
    Object_1452A6020_2** pLocal2 = pArg1->p30;
    Fn_1452A6020 pLocal3 = (*pArg1->p30)->p18;
    Object_1452A6020_3 tLocal4;
    void* pLocal5;
    sub_00000001452A73A0(&tLocal4, *(void**)sub_00000001452A8A70(&pLocal5, pArg1));
    pLocal3(pLocal2, pArg2, &tLocal4, &pArg1->nE0);
    sub_0000000145147630(&tLocal4);
}
