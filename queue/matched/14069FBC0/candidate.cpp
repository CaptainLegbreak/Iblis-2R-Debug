// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_14069FBC0)(void*, void*);
struct Object_14069FBC0;
struct Object_14069FBC0_1;
struct Object_14069FBC0_2;
struct Object_14069FBC0_3;
struct Object_14069FBC0_4;
struct Object_14069FBC0_5;
struct Object_14069FBC0_6;
struct Object_14069FBC0_7;
struct Object_14069FBC0_8;
struct Object_14069FBC0_9;
struct Widget;
struct Object_14069FBC0_9
{
    char _unk0x00[0x90];
};
struct Object_14069FBC0_8
{
    char _unk0x00[0x90];
};
struct Object_14069FBC0_7
{
    char _unk0x00[0x90];
};
struct Object_14069FBC0_6
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14069FBC0_5
{
    char _unk0x00[0x40];
    Fn_14069FBC0 p40;                       // 0x40
};
struct Object_14069FBC0_4
{
    char _unk0x00[0x90];
};
struct Object_14069FBC0_3
{
    char _unk0x00[0x90];
};
struct Object_14069FBC0_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x24];
};
struct Object_14069FBC0_1
{
    char _unk0x00[0x90];
};
struct Object_14069FBC0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
    Object_14069FBC0_5* p00;                // 0x00
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
bool sub_00000001404D5100(int);   // 0x00000001404D5100
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699560(void*);   // 0x0000000140699560
void sub_00000001406A07B0(void*, void*);   // 0x00000001406A07B0
void sub_000000014158F900();   // 0x000000014158F900

// 0x000000014069FBC0
void sub_000000014069FBC0(Widget* pArg1, Object_14069FBC0* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_14069FBC0* pLocal2 = pArg2;
    Object_14069FBC0_1 tLocal3;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680(&tLocal3, (void*)"InputMessage", (void*)12)))
    {
        Object_14069FBC0_2 tLocal4;
        tLocal4 = *(Object_14069FBC0_2*)sub_0000000140699530(pArg2);
        void* pLocal5 = &pArg2->n88;
        Object_14069FBC0_3 tLocal6;
        Object_14069FBC0_4 tLocal7;
        void* pLocal8;
        if (sub_00000001403670A0(pLocal5, sub_000000014035B680(&tLocal7, (void*)"LeftMouseButtonDown", (void*)19)) || (pLocal8 = &pArg2->n88, sub_00000001403670A0(pLocal8, sub_000000014035B680(&tLocal6, (void*)"RightMouseButtonDown", (void*)20))))
        {
            Fn_14069FBC0 pLocal9 = pArg1->p00->p40;
            Object_14069FBC0_6 tLocal10;
            tLocal10.n00 = tLocal4.n04;
            tLocal10.n04 = tLocal4.n08;
            if (!pLocal9(pArg1, (void*)*(long long*)&tLocal10))
                sub_00000001404035E0(19, 1);
        }
        else
        {
            void* pLocal11 = &pArg2->n88;
            Object_14069FBC0_7 tLocal12;
            if (sub_00000001403670A0(pLocal11, sub_000000014035B680(&tLocal12, (void*)"BindingDown", (void*)11)))
            {
                int nLocal13 = *(int*)sub_0000000140699560(pArg2);
                if (nLocal13 == 59 || sub_00000001404D5100(nLocal13))
                    sub_00000001404035E0(19, 1);
            }
            else
            {
                void* pLocal14 = &pArg2->n88;
                Object_14069FBC0_8 tLocal15;
                if (sub_00000001403670A0(pLocal14, sub_000000014035B680(&tLocal15, (void*)"ControllerActionBegin", (void*)21)) && tLocal4.n10 == 23)
                    sub_00000001404035E0(19, 0);
            }
        }
    }
    Object_14069FBC0* pLocal16 = pArg2;
    Object_14069FBC0_9 tLocal17;
    if (sub_00000001403670A0(pLocal16, sub_000000014035B680(&tLocal17, (void*)"Waypoints", (void*)9)))
    {
        sub_00000001406A07B0(pArg1, pArg2);
        nLocal1 = 1;
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    pArg1->OnMessage(pArg2);
}
