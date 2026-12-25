// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14122CCE0;
struct Object_14122CCE0_1;
struct Object_14122CCE0_2;
struct Object_14122CCE0_3;
struct Object_14122CCE0_4;
struct Object_14122CCE0_4
{
    void* _unk0x00[2];
};
struct Object_14122CCE0_3
{
    void* _unk0x00[2];
};
struct Object_14122CCE0_2
{
    void* _unk0x00[2];
};
struct Object_14122CCE0_1
{
    void* _unk0x00[2];
};
struct Object_14122CCE0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    void* p28;                              // 0x28
};

void* sub_000000014124E3F0(void*);   // 0x000000014124E3F0
void* sub_000000014124E460(void*);   // 0x000000014124E460
void* sub_000000014124E480(void*);   // 0x000000014124E480
void* sub_000000014124E4C0(void*);   // 0x000000014124E4C0
void* sub_0000000141265940(void*);   // 0x0000000141265940
void sub_0000000141278340(void*, void*);   // 0x0000000141278340
void sub_0000000141278F20(void*, void*);   // 0x0000000141278F20
void sub_000000014127A820(void*, void*);   // 0x000000014127A820
void sub_000000014127B8D0(void*, void*);   // 0x000000014127B8D0

// 0x000000014122CCE0
void sub_000000014122CCE0(Object_14122CCE0* pArg1, void* pArg2)
{
    if (*(void**)sub_000000014124E480(&pArg1->n00) == pArg1->p28)
    {
        Object_14122CCE0_1 tLocal1;
        tLocal1 = *(Object_14122CCE0_1*)sub_0000000141265940(pArg2);
        sub_000000014127A820(pArg1, &tLocal1);
    }
    if (*(void**)sub_000000014124E460(&pArg1->n00) == pArg1->p28)
    {
        Object_14122CCE0_2 tLocal2;
        tLocal2 = *(Object_14122CCE0_2*)sub_0000000141265940(pArg2);
        sub_0000000141278F20(pArg1, &tLocal2);
    }
    if (*(void**)sub_000000014124E3F0(&pArg1->n00) == pArg1->p28)
    {
        Object_14122CCE0_3 tLocal3;
        tLocal3 = *(Object_14122CCE0_3*)sub_0000000141265940(pArg2);
        sub_0000000141278340(pArg1, &tLocal3);
    }
    if (*(void**)sub_000000014124E4C0(&pArg1->n00) == pArg1->p28)
    {
        Object_14122CCE0_4 tLocal4;
        tLocal4 = *(Object_14122CCE0_4*)sub_0000000141265940(pArg2);
        sub_000000014127B8D0(pArg1, &tLocal4);
    }
}
