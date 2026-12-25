// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14537AE50;
struct Object_14537AE50_1;
struct Object_14537AE50_2;
struct Object_14537AE50_3;
struct Object_14537AE50_4;
struct Object_14537AE50_5;
struct Object_14537AE50_5
{
    char _unk0x00;
};
struct Object_14537AE50_4
{
    char _unk0x00;
};
struct Object_14537AE50_3
{
    char _unk0x00[0x28];
};
struct Object_14537AE50_2
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x4F];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x27];
    unsigned char nF8;                      // 0xF8
};
struct Object_14537AE50_1
{
    char _unk0x00[0x28];
};
struct Object_14537AE50
{
    void* _unk0x00[6];
};

void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
void sub_00000001451B5CC0(void*);   // 0x00000001451B5CC0
void sub_00000001453792D0(void*, void*);   // 0x00000001453792D0
void sub_0000000145379510(void*, void*);   // 0x0000000145379510
void sub_00000001453795F0(void*, void*);   // 0x00000001453795F0
void* sub_000000014537CFD0(void*, void*, void*);   // 0x000000014537CFD0
void sub_000000014537DBF0(void*);   // 0x000000014537DBF0
void* sub_000000014537E450(void*, void*);   // 0x000000014537E450
bool sub_000000014537E530(void*);   // 0x000000014537E530
void* sub_0000000145380830(void*);   // 0x0000000145380830
void* sub_0000000145380880(void*);   // 0x0000000145380880

// 0x000000014537AE50
void sub_000000014537AE50(Object_14537AE50_2* pArg1, void* pArg2, void* pArg3)
{
    if (sub_000000014537E530(pArg3))
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(callback)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Rpc\\include\\Rpc\\Transport.h", 330);
        sub_0000000144FEBC80();
    }
    if (pArg2)
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(transport)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Rpc\\include\\Rpc\\Transport.h", 331);
        sub_0000000144FEBC80();
    }
    Object_14537AE50 tLocal1;
    sub_000000014537CFD0(&tLocal1, pArg3, &pArg2);
    Object_14537AE50_1 tLocal2;
    sub_000000014537E450(&pArg1->n30, sub_0000000145380830(&tLocal2));
    sub_00000001451B5CC0(&tLocal2);
    Object_14537AE50_3 tLocal3;
    sub_000000014537E450(&pArg1->n58, sub_0000000145380880(&tLocal3));
    sub_00000001451B5CC0(&tLocal3);
    sub_00000001453792D0(&pArg1->n80, &tLocal1);
    Object_14537AE50_4 tLocal4 = {};
    sub_00000001453795F0(&pArg1->nD0, &tLocal4);
    Object_14537AE50_5 tLocal5 = {};
    sub_0000000145379510(&pArg1->nF8, &tLocal5);
    sub_000000014537DBF0(&tLocal1);
}
