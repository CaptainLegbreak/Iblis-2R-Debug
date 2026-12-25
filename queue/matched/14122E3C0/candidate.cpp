// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14122E3C0;
struct Object_14122E3C0_1;
struct Object_14122E3C0_2;
struct Object_14122E3C0_3;
struct Object_14122E3C0_4;
struct Object_14122E3C0_5;
struct Object_14122E3C0_6;
struct Object_14122E3C0_6
{
    void* _unk0x00[2];
};
struct Object_14122E3C0_5
{
    void* _unk0x00[2];
};
struct Object_14122E3C0_4
{
    void* _unk0x00[2];
};
struct Object_14122E3C0_3
{
    void* _unk0x00[2];
};
struct Object_14122E3C0_2
{
    void* _unk0x00[2];
};
struct Object_14122E3C0_1
{
    void* _unk0x00[2];
};
struct Object_14122E3C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x37];
    void* p38;                              // 0x38
};

void* sub_000000014124DD00(void*);   // 0x000000014124DD00
void* sub_000000014124DE10(void*);   // 0x000000014124DE10
void* sub_000000014124DE90(void*);   // 0x000000014124DE90
void* sub_000000014124DF20(void*);   // 0x000000014124DF20
void* sub_000000014124E0C0(void*);   // 0x000000014124E0C0
void* sub_000000014124E330(void*);   // 0x000000014124E330
void* sub_0000000141265A60(void*);   // 0x0000000141265A60
void sub_000000014127E7B0(void*, void*);   // 0x000000014127E7B0
void sub_00000001412807E0(void*, void*);   // 0x00000001412807E0
void sub_0000000141281330(void*, void*);   // 0x0000000141281330
void sub_00000001412836C0(void*, void*);   // 0x00000001412836C0
void sub_0000000141285340(void*, void*);   // 0x0000000141285340
void sub_000000014128A4E0(void*, void*);   // 0x000000014128A4E0

// 0x000000014122E3C0
void sub_000000014122E3C0(Object_14122E3C0* pArg1, void* pArg2)
{
    if (*(void**)sub_000000014124DE90(&pArg1->n00) == pArg1->p38)
    {
        Object_14122E3C0_1 tLocal1;
        tLocal1 = *(Object_14122E3C0_1*)sub_0000000141265A60(pArg2);
        sub_0000000141281330(pArg1, &tLocal1);
    }
    if (*(void**)sub_000000014124DE10(&pArg1->n00) == pArg1->p38)
    {
        Object_14122E3C0_2 tLocal2;
        tLocal2 = *(Object_14122E3C0_2*)sub_0000000141265A60(pArg2);
        sub_00000001412807E0(pArg1, &tLocal2);
    }
    if (*(void**)sub_000000014124E330(&pArg1->n00) == pArg1->p38)
    {
        Object_14122E3C0_3 tLocal3;
        tLocal3 = *(Object_14122E3C0_3*)sub_0000000141265A60(pArg2);
        sub_000000014128A4E0(pArg1, &tLocal3);
    }
    if (*(void**)sub_000000014124DF20(&pArg1->n00) == pArg1->p38)
    {
        Object_14122E3C0_4 tLocal4;
        tLocal4 = *(Object_14122E3C0_4*)sub_0000000141265A60(pArg2);
        sub_00000001412836C0(pArg1, &tLocal4);
    }
    if (*(void**)sub_000000014124DD00(&pArg1->n00) == pArg1->p38)
    {
        Object_14122E3C0_5 tLocal5;
        tLocal5 = *(Object_14122E3C0_5*)sub_0000000141265A60(pArg2);
        sub_000000014127E7B0(pArg1, &tLocal5);
    }
    if (*(void**)sub_000000014124E0C0(&pArg1->n00) == pArg1->p38)
    {
        Object_14122E3C0_6 tLocal6;
        tLocal6 = *(Object_14122E3C0_6*)sub_0000000141265A60(pArg2);
        sub_0000000141285340(pArg1, &tLocal6);
    }
}
