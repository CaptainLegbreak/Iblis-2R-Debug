// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_143EF8290;
struct Object_143EF8290_1;
struct Object_143EF8290_2;
struct Object_143EF8290_3;
struct Object_143EF8290_3
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143EF8290_2
{
    char _unk0x00[0x90];
};
struct Object_143EF8290_1
{
    char _unk0x00[0x90];
};
struct Object_143EF8290
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct D2UIWidgetStrc
{
    char _unk0x00[0x544];
    int n544;                               // 0x544
    char _unk0x548[0x328];
    unsigned char n870;                     // 0x870
};

void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140699530(void*);   // 0x0000000140699530
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0
void sub_00000001416846F0(void*, void*);   // 0x00000001416846F0
bool sub_00000001416A17F0(void*);   // 0x00000001416A17F0
void* sub_0000000143EF9260(void*, void*);   // 0x0000000143EF9260

// 0x0000000143EF8290
void sub_0000000143EF8290(D2UIWidgetStrc* pArg1, Object_143EF8290* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_143EF8290* pLocal2 = pArg2;
    Object_143EF8290_1 tLocal3;
    Object_143EF8290_2 tLocal4;
    Object_143EF8290_3* pLocal5;
    void* pLocal6;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680_Arg(&tLocal4, (void*)"InputMessage", (void*)12)) && (pLocal6 = &pArg2->n88, sub_00000001403670A0(pLocal6, sub_000000014035B680_Arg(&tLocal3, (void*)"ControllerActionBegin", (void*)21))) && !sub_000000014158EA50() && (pLocal5 = (Object_143EF8290_3*)sub_0000000140699530(pArg2))->n10 == 0 && sub_00000001415E72F0(pArg1))
    {
        void* pLocal7 = &pArg1->n870;
        void* pLocal8 = *(void**)sub_0000000143EF9260(pLocal7, (void*)(long long)pArg1->n544);
        if (pLocal8)
        {
            sub_00000001416A17F0(pLocal8);
            nLocal1 = 1;
        }
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    sub_00000001416846F0(pArg1, pArg2);
}
