// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F93190;
struct Object_143F93190_1;
struct Object_143F93190_2;
struct Object_143F93190_3;
struct Object_143F93190_4;
struct Object_143F93190_5;
struct Object_143F93190_6;
struct Widget;
struct Object_143F93190_6
{
    char _unk0x00[0x90];
};
struct Object_143F93190_5
{
    char _unk0x00[0x90];
};
struct Object_143F93190_4
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x1];
    unsigned char n15;                      // 0x15
    char _unk0x16[0x4];
    unsigned char n1A;                      // 0x1A
};
struct Object_143F93190_3
{
    char _unk0x00[0x90];
};
struct Object_143F93190_2
{
    char _unk0x00[0x90];
};
struct Object_143F93190_1
{
    char _unk0x00[0x90];
};
struct Object_143F93190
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
void sub_0000000140368E80();   // 0x0000000140368E80
void* sub_0000000140699530(void*);   // 0x0000000140699530
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900

// 0x0000000143F93190
void sub_0000000143F93190(Widget* pArg1, Object_143F93190* pArg2)
{
    Object_143F93190* pLocal1 = pArg2;
    Object_143F93190_1 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680(&tLocal2, (void*)"FrontEndNavigation", (void*)18)))
    {
        Object_143F93190_2 tLocal3;
        void* pLocal4;
        if ((pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680(&tLocal3, (void*)"ToMainMenu", (void*)10))))
            sub_0000000140368E80();
    }
    else
    {
        Object_143F93190* pLocal5 = pArg2;
        Object_143F93190_3 tLocal6;
        if (sub_00000001403670A0(pLocal5, sub_000000014035B680(&tLocal6, (void*)"InputMessage", (void*)12)) && !sub_000000014158EA50())
        {
            Object_143F93190_4* pLocal7 = (Object_143F93190_4*)sub_0000000140699530(pArg2);
            void* pLocal8 = &pArg2->n88;
            Object_143F93190_5 tLocal9;
            if (sub_00000001403670A0(pLocal8, sub_000000014035B680(&tLocal9, (void*)"ControllerActionBegin", (void*)21)))
            {
                if (!pLocal7->n1A && pLocal7->n10 == 0)
                {
                    sub_0000000140368E80();
                    sub_000000014158F900();
                }
            }
            else
            {
                void* pLocal10 = &pArg2->n88;
                Object_143F93190_6 tLocal11;
                if (sub_00000001403670A0(pLocal10, sub_000000014035B680(&tLocal11, (void*)"KeyDown", (void*)7)) && !pLocal7->n15 && pLocal7->n10 == 27)
                {
                    sub_0000000140368E80();
                    sub_000000014158F900();
                }
            }
        }
    }
    pArg1->OnMessage(pArg2);
}
