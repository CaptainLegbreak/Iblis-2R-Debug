// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_143EF1AD0;
struct Object_143EF1AD0_1;
struct Object_143EF1AD0_2;
struct Object_143EF1AD0_3;
struct Object_143EF1AD0_4;
struct Object_143EF3760;
struct Object_143EF1AD0_4
{
    char _unk0x00[0x90];
};
struct Object_143EF1AD0_3
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143EF1AD0_2
{
    char _unk0x00[0x90];
};
struct Object_143EF1AD0_1
{
    char _unk0x00[0x90];
};
struct Object_143EF1AD0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct D2UIWidgetStrc
{
    char _unk0x00[0x588];
    Object_143EF3760* p588;                 // 0x588
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140699530(void*);   // 0x0000000140699530
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
void sub_00000001415E6740(void*, void*);   // 0x00000001415E6740
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0
bool sub_00000001416A17F0(void*);   // 0x00000001416A17F0
bool sub_0000000143EF3760(Object_143EF3760*);   // 0x0000000143EF3760

// 0x0000000143EF1AD0
void sub_0000000143EF1AD0(D2UIWidgetStrc* pArg1, Object_143EF1AD0* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_143EF1AD0* pLocal2 = pArg2;
    Object_143EF1AD0_1 tLocal3;
    Object_143EF1AD0_2 tLocal4;
    Object_143EF1AD0_3* pLocal5;
    void* pLocal6;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680(&tLocal4, (void*)"InputMessage", (void*)12)) && (pLocal6 = &pArg2->n88, sub_00000001403670A0(pLocal6, sub_000000014035B680(&tLocal3, (void*)"ControllerActionBegin", (void*)21))) && !sub_000000014158EA50() && (pLocal5 = (Object_143EF1AD0_3*)sub_0000000140699530(pArg2))->n10 == 0 && pArg1->p588 && sub_0000000143EF3760(pArg1->p588) && sub_00000001415E72F0(pArg1))
        sub_00000001416A17F0(pArg1->p588);
    Object_143EF1AD0_4 tLocal7;
    Object_143EF1AD0* pLocal8;
    if (nLocal1 && (pLocal8 = pArg2, sub_00000001403670A0(pLocal8, sub_000000014035B680(&tLocal7, (void*)"InputMessage", (void*)12))))
    {
        sub_000000014158F900();
        return;
    }
    if (!nLocal1)
        sub_00000001415E6740(pArg1, pArg2);
}
