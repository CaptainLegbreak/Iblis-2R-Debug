// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_1416A0F50;
struct Object_1416A0F50_1;
struct Object_1416A0F50_2;
struct Object_1416A0F50_3;
struct Object_1416A0F50_4;
struct Object_1416A0F50_4
{
    char _unk0x00[0x90];
};
struct Object_1416A0F50_3
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_1416A0F50_2
{
    char _unk0x00[0x90];
};
struct Object_1416A0F50_1
{
    char _unk0x00[0x90];
};
struct Object_1416A0F50
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct D2UIWidgetStrc
{
    char _unk0x00[0x830];
    void* p830;                             // 0x830
    void* p838;                             // 0x838
    void* p840;                             // 0x840
    int n848;                               // 0x848
    int n84C;                               // 0x84C
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
bool sub_000000014040F370(void*);   // 0x000000014040F370
void* sub_0000000140699530(void*);   // 0x0000000140699530
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0
void sub_00000001416846F0(void*, void*);   // 0x00000001416846F0
bool sub_00000001416A17F0(void*);   // 0x00000001416A17F0

// 0x00000001416A0F50
void sub_00000001416A0F50(D2UIWidgetStrc* pArg1, Object_1416A0F50* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_1416A0F50* pLocal2 = pArg2;
    Object_1416A0F50_1 tLocal3;
    Object_1416A0F50_2 tLocal4;
    void* pLocal5;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680(&tLocal4, (void*)"InputMessage", (void*)12)) && (pLocal5 = &pArg2->n88, sub_00000001403670A0(pLocal5, sub_000000014035B680(&tLocal3, (void*)"ControllerActionBegin", (void*)21))) && !sub_000000014158EA50())
    {
        Object_1416A0F50_3* pLocal6 = (Object_1416A0F50_3*)sub_0000000140699530(pArg2);
        if (pLocal6->n10 == 0 && pArg1->p830 && sub_000000014040F370(pArg1->p830) && sub_00000001415E72F0(pArg1))
        {
            sub_00000001416A17F0(pArg1->p830);
            nLocal1 = 1;
        }
        else if (pLocal6->n10 == pArg1->n848 && pArg1->p838 && sub_000000014040F370(pArg1->p838) && sub_00000001415E72F0(pArg1))
        {
            sub_00000001416A17F0(pArg1->p838);
            nLocal1 = 1;
        }
        else if (pLocal6->n10 == pArg1->n84C && pArg1->p840 && sub_000000014040F370(pArg1->p840) && sub_00000001415E72F0(pArg1))
        {
            sub_00000001416A17F0(pArg1->p840);
            nLocal1 = 1;
        }
    }
    Object_1416A0F50_4 tLocal7;
    Object_1416A0F50* pLocal8;
    if (nLocal1 && (pLocal8 = pArg2, sub_00000001403670A0(pLocal8, sub_000000014035B680(&tLocal7, (void*)"InputMessage", (void*)12))))
    {
        sub_000000014158F900();
        return;
    }
    if (!nLocal1)
        sub_00000001416846F0(pArg1, pArg2);
}
