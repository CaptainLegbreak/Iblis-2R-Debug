// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FF40B0;
struct Object_140FF40B0_1;
struct Object_140FF40B0_2;
struct Object_140FF40B0_3;
struct Object_140FF40B0_4;
struct Object_140FF40B0_5;
struct Object_140FF40B0_6;
struct Object_140FF40B0_7;
struct Object_140FF40B0_8;
struct Object_140FF40B0_9;
struct Object_140FF40B0_9
{
    void* _unk0x00[2];
};
struct Object_140FF40B0_8
{
    void* _unk0x00[2];
};
struct Object_140FF40B0_7
{
    void* _unk0x00[2];
};
struct Object_140FF40B0_6
{
    void* _unk0x00[2];
};
struct Object_140FF40B0_5
{
    void* _unk0x00[2];
};
struct Object_140FF40B0_4
{
    void* _unk0x00[2];
};
struct Object_140FF40B0_3
{
    void* _unk0x00[2];
};
struct Object_140FF40B0_2
{
    void* _unk0x00[2];
};
struct Object_140FF40B0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};
struct Object_140FF40B0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

bool sub_0000000140FCBC80(void*, void*);   // 0x0000000140FCBC80
void* sub_0000000140FE2120(void*, void*, void*);   // 0x0000000140FE2120
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140FE7BB0(void*, void*);   // 0x0000000140FE7BB0
void sub_0000000140FF5320(void*);   // 0x0000000140FF5320
void* sub_0000000140FF5CC0(void*, void*);   // 0x0000000140FF5CC0
void* sub_0000000140FF71E0(void*, void*);   // 0x0000000140FF71E0

// 0x0000000140FF40B0
void sub_0000000140FF40B0(Object_140FF40B0* pArg1, Object_140FF40B0_1* x)
{
    if (sub_0000000140FCBC80(pArg1, x))
    {
        sub_0000000140FF5320(pArg1);
        Object_140FF40B0_2 tLocal1;
        Object_140FF40B0_3 tLocal2;
        tLocal2 = *(Object_140FF40B0_3*)sub_0000000140FF71E0(x, &tLocal1);
        Object_140FF40B0_4 tLocal3;
        Object_140FF40B0_5 tLocal4;
        tLocal4 = *(Object_140FF40B0_5*)sub_0000000140FE7BB0(&tLocal3, &tLocal2);
        Object_140FF40B0_6 tLocal5;
        Object_140FF40B0_7 tLocal6;
        tLocal6 = *(Object_140FF40B0_7*)sub_0000000140FF5CC0(x, &tLocal5);
        Object_140FF40B0_8 tLocal7;
        Object_140FF40B0_9 tLocal8;
        tLocal8 = *(Object_140FF40B0_9*)sub_0000000140FE7BB0(&tLocal7, &tLocal6);
        Object_140FF40B0_5 tLocal9;
        tLocal9 = tLocal4;
        Object_140FF40B0_9 tLocal10;
        tLocal10 = tLocal8;
        sub_0000000140FE2120(pArg1, &tLocal10, &tLocal9);
        return;
    }
    pArg1->p00 = x->p00;
    pArg1->p08 = x->p08;
    pArg1->p10 = x->p10;
    pArg1->p18 = x->p18;
    x->p00 = nullptr;
    x->p08 = nullptr;
    x->p10 = nullptr;
    x->p18 = nullptr;
}
