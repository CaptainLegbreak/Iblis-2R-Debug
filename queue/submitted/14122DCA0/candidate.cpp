// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14122DCA0;
struct Object_14122DCA0_1;
struct Object_14122DCA0_2;
struct Object_14122DCA0_3;
struct Object_14122DCA0_3
{
    void* _unk0x00[2];
};
struct Object_14122DCA0_2
{
    void* _unk0x00[2];
};
struct Object_14122DCA0_1
{
    void* _unk0x00[2];
};
struct Object_14122DCA0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    void* p28;                              // 0x28
};

void* sub_000000014124E440(void*);   // 0x000000014124E440
void* sub_000000014124E4A0(void*);   // 0x000000014124E4A0
void* sub_000000014124E4D0(void*);   // 0x000000014124E4D0
void* sub_00000001412659F0(void*);   // 0x00000001412659F0
void sub_00000001412797C0(void*, void*);   // 0x00000001412797C0
void sub_000000014127AE90(void*, void*);   // 0x000000014127AE90
void sub_000000014127C560(void*, void*);   // 0x000000014127C560

// 0x000000014122DCA0
void sub_000000014122DCA0(Object_14122DCA0* pArg1, void* pArg2)
{
    if (*(void**)sub_000000014124E440(&pArg1->n00) == pArg1->p28)
    {
        Object_14122DCA0_1 tLocal1;
        tLocal1 = *(Object_14122DCA0_1*)sub_00000001412659F0(pArg2);
        sub_00000001412797C0(pArg1, &tLocal1);
    }
    if (*(void**)sub_000000014124E4D0(&pArg1->n00) == pArg1->p28)
    {
        Object_14122DCA0_2 tLocal2;
        tLocal2 = *(Object_14122DCA0_2*)sub_00000001412659F0(pArg2);
        sub_000000014127C560(pArg1, &tLocal2);
    }
    if (*(void**)sub_000000014124E4A0(&pArg1->n00) == pArg1->p28)
    {
        Object_14122DCA0_3 tLocal3;
        tLocal3 = *(Object_14122DCA0_3*)sub_00000001412659F0(pArg2);
        sub_000000014127AE90(pArg1, &tLocal3);
    }
}
