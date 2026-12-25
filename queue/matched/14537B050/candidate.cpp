// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14537B050;
struct Object_14537B050_1;
struct Object_14537B050_2;
struct Object_14537B050_3;
struct Object_14537B050_4;
struct Object_14537B050_4
{
    char _unk0x00;
};
struct Object_14537B050_3
{
    char _unk0x00;
};
struct Object_14537B050_2
{
    char _unk0x00[0x28];
};
struct Object_14537B050_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x77];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x27];
    unsigned char nF8;                      // 0xF8
};
struct Object_14537B050
{
    char _unk0x00[0x28];
};

void sub_00000001451B5CC0(void*);   // 0x00000001451B5CC0
void sub_0000000145379430(void*, void*);   // 0x0000000145379430
void sub_00000001453796D0(void*, void*);   // 0x00000001453796D0
void* sub_000000014537E450(void*, void*);   // 0x000000014537E450
void* sub_0000000145380830(void*);   // 0x0000000145380830
void* sub_0000000145380880(void*);   // 0x0000000145380880

// 0x000000014537B050
void sub_000000014537B050(Object_14537B050_1* pArg1)
{
    Object_14537B050 tLocal1;
    sub_000000014537E450(&pArg1->n30, sub_0000000145380830(&tLocal1));
    sub_00000001451B5CC0(&tLocal1);
    Object_14537B050_2 tLocal2;
    sub_000000014537E450(&pArg1->n58, sub_0000000145380880(&tLocal2));
    sub_00000001451B5CC0(&tLocal2);
    Object_14537B050_3 tLocal3 = {};
    sub_00000001453796D0(&pArg1->nD0, &tLocal3);
    Object_14537B050_4 tLocal4 = {};
    sub_0000000145379430(&pArg1->nF8, &tLocal4);
}
