// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415F6AA0;
struct Object_1415F6AA0_1;
struct Object_1415F6AA0_2;
struct Object_1415F6AA0_3;
struct Object_1415F6AA0_4;
struct Widget;
struct Object_1415F6AA0_4
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_1415F6AA0_3
{
    char _unk0x00[0x90];
};
struct Object_1415F6AA0_2
{
    char _unk0x00[0x90];
};
struct Object_1415F6AA0_1
{
    char _unk0x00[0x90];
};
struct Object_1415F6AA0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
    char _unk0x00[0xA38];
    bool bA38;                              // 0xA38
    unsigned char nA39;                     // 0xA39
};

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140699530(void*);   // 0x0000000140699530
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900

// 0x00000001415F6AA0
void sub_00000001415F6AA0(Widget* pArg1, Object_1415F6AA0* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_1415F6AA0* pLocal2 = pArg2;
    Object_1415F6AA0_1 tLocal3;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680(&tLocal3, (void*)"InputMessage", (void*)12)))
    {
        Object_1415F6AA0_2 tLocal4;
        void* pLocal5;
        if (pArg1->nA39 && (pLocal5 = &pArg2->n88, sub_00000001403670A0(pLocal5, sub_000000014035B680(&tLocal4, (void*)"RightMouseButtonDown", (void*)20))))
        {
            pArg1->bA38 = !pArg1->bA38;
            nLocal1 = 1;
        }
        else
        {
            Object_1415F6AA0_3 tLocal6;
            Object_1415F6AA0_4* pLocal7;
            void* pLocal8;
            if (pArg1->nA39 && sub_0000000140336790() && (pLocal8 = &pArg2->n88, sub_00000001403670A0(pLocal8, sub_000000014035B680(&tLocal6, (void*)"ControllerActionBegin", (void*)21))) && !sub_000000014158EA50() && (pLocal7 = (Object_1415F6AA0_4*)sub_0000000140699530(pArg2))->n10 == 7)
            {
                pArg1->bA38 = !pArg1->bA38;
                nLocal1 = 1;
            }
        }
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    pArg1->OnMessage(pArg2);
}
