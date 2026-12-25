// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408F26B0;
struct Object_1408F26B0_1;
struct Object_1408F26B0_2;
struct Object_1408F26B0_3;
struct Object_1408F26B0_4;
struct Object_1408F26B0_5;
struct Object_1408F26B0_6;
struct Object_1408F26B0_7;
struct Object_1408F26B0_8;
struct Object_1408F26B0_9;
struct Widget;
struct Object_1408F26B0_9
{
    char _unk0x00[0x90];
};
struct Object_1408F26B0_8
{
    char _unk0x00[0x90];
};
struct Object_1408F26B0_7
{
    char _unk0x00[0x90];
};
struct Object_1408F26B0_6
{
    char _unk0x00[0x90];
};
struct Object_1408F26B0_5
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_1408F26B0_4
{
    char _unk0x00[0x90];
};
struct Object_1408F26B0_3
{
    char _unk0x00[0x90];
};
struct Object_1408F26B0_2
{
    char _unk0x00[0x90];
};
struct Object_1408F26B0_1
{
    char _unk0x00[0x90];
};
struct Object_1408F26B0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void sub_00000001408F30D0(void*, void*);   // 0x00000001408F30D0
void sub_00000001408F38A0(void*);   // 0x00000001408F38A0
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900

// 0x00000001408F26B0
void sub_00000001408F26B0(Widget* pArg1, Object_1408F26B0* pArg2)
{
    unsigned char nLocal1 = 1;
    Object_1408F26B0* pLocal2 = pArg2;
    Object_1408F26B0_1 tLocal3;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680(&tLocal3, (void*)"InputMessage", (void*)12)))
    {
        Object_1408F26B0_2 tLocal4;
        Object_1408F26B0_3 tLocal5;
        void* pLocal6;
        void* pLocal7;
        if ((pLocal7 = &pArg2->n88, sub_00000001403670A0(pLocal7, sub_000000014035B680(&tLocal5, (void*)"CharacterTyped", (void*)14))) || (pLocal6 = &pArg2->n88, sub_00000001403670A0(pLocal6, sub_000000014035B680(&tLocal4, (void*)"KeyDown", (void*)7))))
        {
            sub_00000001408F30D0(pArg1, pArg2);
            nLocal1 = 0;
        }
        else
        {
            void* pLocal8 = &pArg2->n88;
            Object_1408F26B0_4 tLocal9;
            if (sub_00000001403670A0(pLocal8, sub_000000014035B680(&tLocal9, (void*)"ControllerActionBegin", (void*)21)) && !sub_000000014158EA50())
            {
                Object_1408F26B0_5* pLocal10 = (Object_1408F26B0_5*)sub_0000000140699530(pArg2);
                switch (pLocal10->n10)
                {
                case 23:
                    sub_00000001404035E0(5, 0);
                    sub_000000014158F900();
                    nLocal1 = 0;
                    break;
                case 19:
                case 20:
                    sub_000000014158F900();
                    nLocal1 = 0;
                }
            }
        }
    }
    else
    {
        Object_1408F26B0* pLocal11 = pArg2;
        Object_1408F26B0_6 tLocal12;
        Object_1408F26B0_7 tLocal13;
        void* pLocal14;
        if (sub_00000001403670A0(pLocal11, sub_000000014035B680(&tLocal13, (void*)"SystemMessage", (void*)13)) && (pLocal14 = &pArg2->n88, sub_00000001403670A0(pLocal14, sub_000000014035B680(&tLocal12, (void*)"RenderingToHDChanged", (void*)20))))
            sub_00000001404035E0(5, 0);
        else
        {
            Object_1408F26B0* pLocal15 = pArg2;
            Object_1408F26B0_8 tLocal16;
            Object_1408F26B0_9 tLocal17;
            void* pLocal18;
            if (sub_00000001403670A0(pLocal15, sub_000000014035B680(&tLocal17, (void*)"ChatChannelsMessage", (void*)19)) && (pLocal18 = &pArg2->n88, sub_00000001403670A0(pLocal18, sub_000000014035B680(&tLocal16, (void*)"ChannelChanged", (void*)14))))
                sub_00000001408F38A0(pArg1);
        }
    }
    if (nLocal1)
        pArg1->OnMessage(pArg2);
}
