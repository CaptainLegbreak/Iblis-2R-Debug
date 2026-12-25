// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408EDDF0;
struct Object_1408EDDF0_1;
struct Object_1408EDDF0_2;
struct Object_1408EDDF0_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1408EDDF0_1
{
    void* _unk0x00[5];
};
struct Object_1408EDDF0
{
    char _unk0x00[0x88];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    char _unk0x90[0x28];
    unsigned char nB8;                      // 0xB8
};

void sub_0000000140678DF0(void*);   // 0x0000000140678DF0
void* sub_000000014086B1F0(void*);   // 0x000000014086B1F0
bool sub_000000014086BF50(void*, void*);   // 0x000000014086BF50
void sub_00000001408EDF20(void*, void*);   // 0x00000001408EDF20
void sub_00000001408EE180(void*, void*);   // 0x00000001408EE180
void sub_00000001408EE420(void*, void*);   // 0x00000001408EE420
void* sub_00000001408F1020(void*);   // 0x00000001408F1020
void* sub_00000001408F1100(void*);   // 0x00000001408F1100
void* sub_00000001408F1570(void*, void*);   // 0x00000001408F1570
void sub_00000001408F1670(void*);   // 0x00000001408F1670
void* sub_00000001408F1710(void*, void*);   // 0x00000001408F1710
void sub_00000001408F1A10(void*, void*);   // 0x00000001408F1A10

// 0x00000001408EDDF0
void sub_00000001408EDDF0(Object_1408EDDF0* pArg1)
{
    sub_00000001408F1670(&pArg1->nB8);
    Object_1408EDDF0_1 tLocal1;
    sub_000000014086B1F0(&tLocal1);
    if (pArg1->n88 == 1)
        sub_00000001408EDF20(pArg1, &tLocal1);
    else if (pArg1->n88 == 2 || pArg1->n8C == 3)
        sub_00000001408EE180(pArg1, &tLocal1);
    else
        sub_00000001408EE420(pArg1, &tLocal1);
    Object_1408EDDF0_1* pLocal2 = &tLocal1;
    void* pLocal3;
    sub_00000001408F1570(pLocal2, &pLocal3);
    void* pLocal4;
    sub_00000001408F1710(pLocal2, &pLocal4);
    for (; sub_000000014086BF50(&pLocal3, &pLocal4); sub_00000001408F1100(&pLocal3))
    {
        Object_1408EDDF0_2* pLocal5 = (Object_1408EDDF0_2*)sub_00000001408F1020(&pLocal3);
        void* pLocal6 = &pArg1->nB8;
        sub_00000001408F1A10(pLocal6, &pLocal5->n28);
    }
    sub_0000000140678DF0(&tLocal1);
}
