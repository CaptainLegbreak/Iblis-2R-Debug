// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430294C0;
struct Object_1430294C0_1;
struct Object_1430294C0_2;
struct Object_1430294C0_3;
struct Object_1430294C0_4;
struct Object_1430294C0_5;
struct Object_1430294C0_6;
struct Object_1430294C0_7;
struct Object_1430294C0_7
{
    void* _unk0x00[8];
};
struct Object_1430294C0_6
{
    void* _unk0x00[8];
};
struct Object_1430294C0_5
{
    void* _unk0x00[8];
};
struct Object_1430294C0_4
{
    void* _unk0x00[8];
};
struct Object_1430294C0_3
{
    void* _unk0x00[8];
};
struct Object_1430294C0_2
{
    void* _unk0x00[8];
};
struct Object_1430294C0_1
{
    void* _unk0x00[8];
};
struct Object_1430294C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x47];
    void* p48;                              // 0x48
};

void* sub_0000000143029C00(void*);   // 0x0000000143029C00
void* sub_0000000143029C20(void*);   // 0x0000000143029C20
void* sub_0000000143029C40(void*);   // 0x0000000143029C40
void* sub_0000000143029C60(void*);   // 0x0000000143029C60
void* sub_0000000143029C80(void*);   // 0x0000000143029C80
void* sub_0000000143029CC0(void*);   // 0x0000000143029CC0
void* sub_0000000143029CE0(void*);   // 0x0000000143029CE0
void* sub_0000000143029E80(void*);   // 0x0000000143029E80
void sub_0000000143029EA0(void*, void*);   // 0x0000000143029EA0
void sub_000000014302A4D0(void*, void*);   // 0x000000014302A4D0
void sub_000000014302AB00(void*, void*);   // 0x000000014302AB00
void sub_000000014302B130(void*, void*);   // 0x000000014302B130
void sub_000000014302B760(void*, void*);   // 0x000000014302B760
void sub_000000014302BD90(void*, void*);   // 0x000000014302BD90
void sub_000000014302C3C0(void*, void*);   // 0x000000014302C3C0

// 0x00000001430294C0
void sub_00000001430294C0(Object_1430294C0* pArg1, void* pArg2)
{
    if (*(void**)sub_0000000143029CC0(&pArg1->n00) == pArg1->p48)
    {
        Object_1430294C0_1 tLocal1;
        tLocal1 = *(Object_1430294C0_1*)sub_0000000143029E80(pArg2);
        sub_000000014302BD90(pArg1, &tLocal1);
    }
    if (*(void**)sub_0000000143029C60(&pArg1->n00) == pArg1->p48)
    {
        Object_1430294C0_2 tLocal2;
        tLocal2 = *(Object_1430294C0_2*)sub_0000000143029E80(pArg2);
        sub_000000014302B130(pArg1, &tLocal2);
    }
    if (*(void**)sub_0000000143029C00(&pArg1->n00) == pArg1->p48)
    {
        Object_1430294C0_3 tLocal3;
        tLocal3 = *(Object_1430294C0_3*)sub_0000000143029E80(pArg2);
        sub_0000000143029EA0(pArg1, &tLocal3);
    }
    if (*(void**)sub_0000000143029C20(&pArg1->n00) == pArg1->p48)
    {
        Object_1430294C0_4 tLocal4;
        tLocal4 = *(Object_1430294C0_4*)sub_0000000143029E80(pArg2);
        sub_000000014302A4D0(pArg1, &tLocal4);
    }
    if (*(void**)sub_0000000143029C80(&pArg1->n00) == pArg1->p48)
    {
        Object_1430294C0_5 tLocal5;
        tLocal5 = *(Object_1430294C0_5*)sub_0000000143029E80(pArg2);
        sub_000000014302B760(pArg1, &tLocal5);
    }
    if (*(void**)sub_0000000143029C40(&pArg1->n00) == pArg1->p48)
    {
        Object_1430294C0_6 tLocal6;
        tLocal6 = *(Object_1430294C0_6*)sub_0000000143029E80(pArg2);
        sub_000000014302AB00(pArg1, &tLocal6);
    }
    if (*(void**)sub_0000000143029CE0(&pArg1->n00) == pArg1->p48)
    {
        Object_1430294C0_7 tLocal7;
        tLocal7 = *(Object_1430294C0_7*)sub_0000000143029E80(pArg2);
        sub_000000014302C3C0(pArg1, &tLocal7);
    }
}
