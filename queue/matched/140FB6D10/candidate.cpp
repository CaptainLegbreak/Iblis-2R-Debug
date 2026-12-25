// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FB6D10;
struct Object_140FB6D10_1;
struct Object_140FB6D10_2;
struct Object_140FB6D10_3;
struct Object_140FB6D10_4;
struct Object_140FB6D10_5;
struct Object_140FB6D10_6;
struct Object_140FB6D10_6
{
    char _unk0x00[0x2B4];
    int n2B4;                               // 0x2B4
};
struct Object_140FB6D10_5
{
    char _unk0x00[0x90];
};
struct Object_140FB6D10_4
{
    char _unk0x00[0x90];
};
struct Object_140FB6D10_3
{
    char _unk0x00[0x90];
};
struct Object_140FB6D10_2
{
    char _unk0x00[0x90];
};
struct Object_140FB6D10_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_140FB6D10
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void sub_0000000140FB7240(void*);   // 0x0000000140FB7240
void sub_000000014158F900();   // 0x000000014158F900
void sub_00000001415F1B70(void*, void*);   // 0x00000001415F1B70

// 0x0000000140FB6D10
void sub_0000000140FB6D10(Object_140FB6D10_6* pArg1, Object_140FB6D10_1* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_140FB6D10* pLocal2 = (Object_140FB6D10*)sub_0000000140699530(pArg2);
    Object_140FB6D10_1* pLocal3 = pArg2;
    Object_140FB6D10_2 tLocal4;
    Object_140FB6D10_3 tLocal5;
    Object_140FB6D10_4 tLocal6;
    Object_140FB6D10_5 tLocal7;
    void* pLocal8;
    Object_140FB6D10_1* pLocal9;
    void* pLocal10;
    if (sub_00000001403670A0(pLocal3, sub_000000014035B680(&tLocal7, (void*)"InputMessage", (void*)12)) && (pLocal10 = &pArg2->n88, sub_00000001403670A0(pLocal10, sub_000000014035B680(&tLocal6, (void*)"ControllerActionBegin", (void*)21))) && pLocal2->n10 == 0 || (pLocal9 = pArg2, sub_00000001403670A0(pLocal9, sub_000000014035B680(&tLocal5, (void*)"TutorialTip", (void*)11))) && (pLocal8 = &pArg2->n88, sub_00000001403670A0(pLocal8, sub_000000014035B680(&tLocal4, (void*)"NextTooltip", (void*)11))))
    {
        ++pArg1->n2B4;
        sub_0000000140FB7240(pArg1);
        nLocal1 = 1;
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    sub_00000001415F1B70(pArg1, pArg2);
}
