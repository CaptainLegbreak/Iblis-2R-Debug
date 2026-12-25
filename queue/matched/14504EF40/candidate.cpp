// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14504EF40;
struct Object_14504EF40_1;
struct Object_14504EF40_10;
struct Object_14504EF40_2;
struct Object_14504EF40_3;
struct Object_14504EF40_4;
struct Object_14504EF40_5;
struct Object_14504EF40_6;
struct Object_14504EF40_7;
struct Object_14504EF40_8;
struct Object_14504EF40_9;
struct Object_14504EF40_10
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_14504EF40_9
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_14504EF40_8
{
    char _unk0x00[0x98];
};
struct Object_14504EF40_7
{
    void* _unk0x00[2];
};
struct Object_14504EF40_6
{
    void* _unk0x00[1];
};
struct Object_14504EF40_5
{
    void* _unk0x00[2];
};
struct Object_14504EF40_4
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_14504EF40_3
{
    void* _unk0x00[3];
};
struct Object_14504EF40_2
{
    void* _unk0x00[3];
};
struct Object_14504EF40_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14504EF40
{
    void* _unk0x00[5];
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000149CE9EB0[];   // 0x0000000149CE9EB0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000144FDBA00(void*, void*, void*);   // 0x0000000144FDBA00
void* sub_0000000145007520(void*, void*);   // 0x0000000145007520
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_00000001450110F0(void*);   // 0x00000001450110F0
void* sub_00000001450149F0(void*);   // 0x00000001450149F0
void* sub_000000014504E6B0(void*, void*);   // 0x000000014504E6B0
// iblis: differs its verified types are not declared in this unit
void sub_000000014504E720(void*);   // 0x000000014504E720
void sub_000000014504E780(void*);   // 0x000000014504E780
void* sub_000000014504FD80(void*, void*);   // 0x000000014504FD80
void* sub_0000000145050A70(void*, void*, void*);   // 0x0000000145050A70
void* sub_0000000145051430(void*);   // 0x0000000145051430
void sub_0000000145051910(void*);   // 0x0000000145051910
bool sub_0000000145051A80(void*, void*);   // 0x0000000145051A80
bool sub_0000000145051AD0(void*, void*);   // 0x0000000145051AD0
void* sub_0000000145051CB0(void*);   // 0x0000000145051CB0
void* sub_0000000145051CD0(void*);   // 0x0000000145051CD0
void* sub_0000000145051CF0(void*);   // 0x0000000145051CF0
void* sub_0000000145051DA0(void*);   // 0x0000000145051DA0
void* sub_0000000145053C20(void*, void*);   // 0x0000000145053C20
void* sub_0000000145053D20(void*, void*);   // 0x0000000145053D20
void* sub_0000000145053F10(void*, void*);   // 0x0000000145053F10
void* sub_0000000145053F80(void*, void*);   // 0x0000000145053F80
void* sub_0000000145054120(void*);   // 0x0000000145054120

// 0x000000014504EF40
void sub_000000014504EF40(Object_14504EF40_1* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001450149F0(pArg2);
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)"Help", (unsigned long long)sub_0000000140335370(&nLocal3));
    sub_0000000144FDBA00(pLocal1, &tLocal2, g_0000000149CE9EB0);
    FreeBuffer(tLocal2);
    Object_14504EF40 tLocal4;
    sub_0000000145051430(&tLocal4);
    void* pLocal5 = &pArg1->n08;
    Object_14504EF40_2 tLocal6;
    sub_0000000145053C20(pLocal5, &tLocal6);
    Object_14504EF40_3 tLocal7;
    sub_0000000145053F10(pLocal5, &tLocal7);
    for (; sub_0000000145051A80(&tLocal6, &tLocal7); sub_0000000145051CF0(&tLocal6))
    {
        Object_14504EF40_4* pLocal8 = (Object_14504EF40_4*)sub_0000000145051CB0(&tLocal6);
        void* pLocal9 = sub_0000000145054120(&pLocal8->n28);
        Object_14504EF40_5 tLocal10;
        sub_0000000145050A70(&tLocal4, &tLocal10, &pLocal9);
    }
    void* pLocal11;
    sub_0000000145053D20(&tLocal4, &pLocal11);
    Object_14504EF40_6 tLocal12;
    for (; sub_0000000145051AD0(&pLocal11, sub_0000000145053F80(&tLocal4, &tLocal12)); sub_0000000145051DA0(&pLocal11))
    {
        Object_14504EF40_7 tLocal13;
        Object_14504EF40_7* pLocal14 = &tLocal13;
        Object_14504EF40_8 tLocal15;
        sub_000000014504E6B0(&tLocal15, sub_0000000145007520(pLocal14, pArg2));
        sub_000000014504FD80(&tLocal15, &(*(Object_14504EF40_9**)sub_0000000145051CD0(&pLocal11))->n28);
        sub_000000014504E780(&tLocal15);
        sub_000000014504FD80(&tLocal15, &(*(Object_14504EF40_10**)sub_0000000145051CD0(&pLocal11))->n50);
        sub_000000014504E780(&tLocal15);
        sub_000000014504E720(&tLocal15);
    }
    sub_0000000145051910(&tLocal4);
    sub_00000001450110F0(pArg2);
}
