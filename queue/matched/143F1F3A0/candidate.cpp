// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_143F1F3A0;
struct Object_143F1F3A0_1;
struct Object_143F1F3A0_2;
struct Object_143F1F3A0_3;
struct Object_143F1FF60;
struct Object_143F1F3A0_3
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143F1F3A0_2
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143F1F3A0_1
{
    char _unk0x00[0x90];
};
struct Object_143F1F3A0
{
    char _unk0x00[0x90];
};
struct D2UIWidgetStrc
{
    char _unk0x00[0x850];
    void* p850;                             // 0x850
    char _unk0x858[0x8];
    void* p860;                             // 0x860
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_00000001406B7C60(void*);   // 0x00000001406B7C60
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0
void sub_00000001416846F0(void*, void*);   // 0x00000001416846F0
bool sub_00000001416A17F0(void*);   // 0x00000001416A17F0
void sub_0000000143F1FF60(Object_143F1FF60*);   // 0x0000000143F1FF60

// 0x0000000143F1F3A0
void sub_0000000143F1F3A0(D2UIWidgetStrc* pArg1, Object_143F1F3A0_2* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_143F1F3A0 tLocal2;
    Object_143F1F3A0_1 tLocal3;
    void* pLocal4;
    Object_143F1F3A0_2* pLocal5;
    if (sub_00000001415E72F0(pArg1) && (pLocal5 = pArg2, sub_00000001403670A0(pLocal5, sub_000000014035B680(&tLocal3, (void*)"InputMessage", (void*)12))) && (pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680(&tLocal2, (void*)"ControllerActionBegin", (void*)21))) && !sub_000000014158EA50())
    {
        Object_143F1F3A0_3* pLocal6 = (Object_143F1F3A0_3*)sub_0000000140699530(pArg2);
        if (pLocal6->n10 == 2 && pArg1->p860)
        {
            sub_00000001416A17F0(pArg1->p860);
            sub_0000000143F1FF60((Object_143F1FF60*)pArg1);
            nLocal1 = 1;
        }
        else if (pLocal6->n10 == *(int*)sub_00000001406B7C60(pArg1) && pArg1->p850)
        {
            sub_00000001416A17F0(pArg1->p850);
            nLocal1 = 1;
        }
        if (nLocal1)
            sub_000000014158F900();
    }
    if (!nLocal1)
        sub_00000001416846F0(pArg1, pArg2);
}
