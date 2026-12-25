// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C5C10;
struct Object_1403C5C50;
struct Object_1403DDC50;
struct Object_1403DDC50_1;
struct Object_1403DDC50_2;
struct Object_1403DDC50_3;
struct Object_1403E4750_1;
struct Object_1403DDC50_3
{
    char _unk0x00[0x10];
};
struct Object_1403DDC50_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};
struct Object_1403DDC50_1
{
    void* _unk0x00[2];
};
struct Object_1403DDC50
{
    char _unk0x00[0x10];
};
struct Object_1403C5C10
{
    void* _unk0x00[2];
};
struct Object_1403C5C50
{
    void* _unk0x00[2];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140350EC0(void*, void*);   // 0x0000000140350EC0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140354340(void*);   // 0x0000000140354340
void sub_0000000140355DA0(void*);   // 0x0000000140355DA0
void* sub_0000000140357490(void*);   // 0x0000000140357490
void* sub_00000001403C5C10(Object_1403C5C10*, void*);   // 0x00000001403C5C10
void* sub_00000001403C5C50(Object_1403C5C50*, void*);   // 0x00000001403C5C50
void* sub_00000001403D32B0(void*, void*, void*);   // 0x00000001403D32B0
void* sub_00000001403D9910(void*, void*, void*, void*);   // 0x00000001403D9910
void sub_00000001403DDB40(void*, Object_1403E4750_1*, void*);   // 0x00000001403DDB40
void* sub_00000001403DF8E0(void*);   // 0x00000001403DF8E0

// 0x00000001403DDC50
void sub_00000001403DDC50(void* pArg1, Object_1403DDC50_2* pArg2, void* pArg3)
{
    sub_00000001403DF8E0(pArg1);
    Object_1403DDC50 tLocal1;
    Object_1403DDC50_1 tLocal2;
    sub_00000001403D32B0(&tLocal1, sub_0000000140357490(sub_0000000140350EC0(&tLocal2, sub_000000014033DC20(&pArg2->n00))), pArg3);
    Object_1403C5C10 tLocal3;
    Object_1403C5C10* pLocal4 = &tLocal3;
    sub_00000001403D9910(pArg1, sub_00000001403C5C10(pLocal4, (void*)"name"), &tLocal1, pArg3);
    Object_1403DDC50_3 tLocal5;
    sub_0000000140354340(&tLocal5);
    sub_00000001403DDB40(&tLocal5, (Object_1403E4750_1*)(&pArg2->n28), pArg3);
    Object_1403C5C50 tLocal6;
    Object_1403C5C50* pLocal7 = &tLocal6;
    sub_00000001403D9910(pArg1, sub_00000001403C5C50(pLocal7, (void*)"commands"), &tLocal5, pArg3);
    sub_0000000140355DA0(&tLocal5);
    sub_0000000140355DA0(&tLocal1);
}
