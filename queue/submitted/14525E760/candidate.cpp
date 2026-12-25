// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14525E760)(void*, void*, void*);
struct Object_143CC3240;
struct Object_14525E760;
struct Object_14525E760_1;
struct Object_14525E760_2;
struct Object_14525E760_3;
struct Object_14525E760_3
{
    char _unk0x00[0x10];
    Fn_14525E760 p10;                       // 0x10
};
struct Object_14525E760_2
{
    char _unk0x00[0x210];
    Object_14525E760_3* p210;               // 0x210
};
struct Object_14525E760_1
{
    char _unk0x00[0x8];
    Object_14525E760_2* p08;                // 0x08
    char _unk0x10[0x28];
    unsigned char n38;                      // 0x38
};
struct Object_14525E760
{
    char _unk0x00[0x28];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
void* sub_00000001403D4050(void*, void*);   // 0x00000001403D4050
bool sub_000000014067AF40(void*);   // 0x000000014067AF40
void* sub_0000000142B00870(void*, void*);   // 0x0000000142B00870
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240
void* sub_00000001451B5070(void*, int, int);   // 0x00000001451B5070

// 0x000000014525E760
void sub_000000014525E760(Object_14525E760_1* pArg1, void* pArg2)
{
    Object_14525E760 tLocal1;
    sub_00000001403D4050(&tLocal1, &pArg1->n38);
    sub_0000000142B00870(&pArg1->n38, nullptr);
    if (sub_000000014067AF40(&tLocal1))
        sub_000000014038C0B0(&tLocal1);
    else
    {
        void* pLocal2 = &pArg1->p08->p210;
        Fn_14525E760 pLocal3 = pArg1->p08->p210->p10;
        void* pLocal4 = sub_000000014033DC20(pArg2);
        void* pLocal5;
        void* pLocal6 = sub_0000000143CC3240((Object_143CC3240*)sub_00000001451B5070(&pLocal5, 6, 1));
        pLocal3(pLocal2, pLocal6, pLocal4);
    }
    sub_0000000140356920(&tLocal1);
}
