// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_140723420;
struct Object_140723420_1;
struct Object_140723420_2;
struct Object_140723420_3;
struct Object_140723420_3
{
    char _unk0x00[0x90];
};
struct Object_140723420_2
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x5];
    unsigned char n19;                      // 0x19
};
struct Object_140723420_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_140723420
{
    char _unk0x00[0x90];
};

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140699530(void*);   // 0x0000000140699530
bool sub_0000000140726220(void*);   // 0x0000000140726220
void sub_00000001407262E0(void*);   // 0x00000001407262E0
void sub_000000014088D0B0(void*, void*);   // 0x000000014088D0B0
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0

// 0x0000000140723420
void sub_0000000140723420(D2UIWidgetStrc* pArg1, Object_140723420_1* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_140723420 tLocal2;
    Object_140723420_1* pLocal3;
    if (sub_0000000140336790() && (pLocal3 = pArg2, sub_00000001403670A0(pLocal3, sub_000000014035B680_Arg(&tLocal2, (void*)"InputMessage", (void*)12))) && !sub_000000014158EA50())
    {
        Object_140723420_2* pLocal4 = (Object_140723420_2*)sub_0000000140699530(pArg2);
        Object_140723420_3 tLocal5;
        void* pLocal6;
        if (sub_00000001415E72F0(pArg1) && (pLocal6 = &pArg2->n88, sub_00000001403670A0(pLocal6, sub_000000014035B680_Arg(&tLocal5, (void*)"ControllerActionBegin", (void*)21))) && pLocal4->n10 == 4 && pLocal4->n19 && sub_0000000140726220(pArg1))
        {
            sub_00000001407262E0(pArg1);
            nLocal1 = 1;
        }
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    sub_000000014088D0B0(pArg1, pArg2);
}
