// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F74AB0;
struct Object_143F74AB0_1;
struct Object_143F74AB0_2;
struct Object_143F74AB0_3;
struct Object_143F74AB0_4;
struct Object_143F74AB0_5;
struct Object_143F75A00;
struct Widget;
struct Object_143F74AB0_5
{
    char _unk0x00[0x90];
};
struct Object_143F74AB0_4
{
    char _unk0x00[0x90];
};
struct Object_143F74AB0_3
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x24];
};
struct Object_143F74AB0_2
{
    char _unk0x00[0x90];
};
struct Object_143F74AB0_1
{
    char _unk0x00[0x90];
};
struct Object_143F74AB0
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
void sub_0000000140411190();   // 0x0000000140411190
void sub_00000001404111B0();   // 0x00000001404111B0
void sub_00000001404111D0();   // 0x00000001404111D0
void sub_00000001404111F0();   // 0x00000001404111F0
void sub_0000000140411210();   // 0x0000000140411210
void* sub_0000000140699530(void*);   // 0x0000000140699530
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
void sub_0000000143F75A00(Object_143F75A00*, unsigned char);   // 0x0000000143F75A00

// 0x0000000143F74AB0
void sub_0000000143F74AB0(Object_143F75A00* pArg1, Object_143F74AB0* pArg2)
{
    Object_143F74AB0* pLocal1 = pArg2;
    Object_143F74AB0_1 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680(&tLocal2, (void*)"InputMessage", (void*)12)))
    {
        Object_143F74AB0_2 tLocal3;
        void* pLocal4;
        if ((pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680(&tLocal3, (void*)"KeyDown", (void*)7))) && !sub_000000014158EA50())
        {
            Object_143F74AB0_3 tLocal5;
            tLocal5 = *(Object_143F74AB0_3*)sub_0000000140699530(pArg2);
            switch (tLocal5.n10)
            {
            case 37:
                sub_00000001404111D0();
                sub_000000014158F900();
                break;
            case 39:
                sub_00000001404111F0();
                sub_000000014158F900();
                break;
            case 38:
                sub_00000001404111B0();
                sub_000000014158F900();
                break;
            case 40:
                sub_0000000140411190();
                sub_000000014158F900();
                break;
            case 35:
                sub_0000000140411210();
                sub_000000014158F900();
            }
        }
    }
    else
    {
        Object_143F74AB0* pLocal6 = pArg2;
        Object_143F74AB0_4 tLocal7;
        Object_143F74AB0_5 tLocal8;
        void* pLocal9;
        if (sub_00000001403670A0(pLocal6, sub_000000014035B680(&tLocal8, (void*)"SystemMessage", (void*)13)) && (pLocal9 = &pArg2->n88, sub_00000001403670A0(pLocal9, sub_000000014035B680(&tLocal7, (void*)"ResolutionChanged", (void*)17))))
            sub_0000000143F75A00(pArg1, 1);
    }
    ((Widget*)pArg1)->OnMessage(pArg2);
}
