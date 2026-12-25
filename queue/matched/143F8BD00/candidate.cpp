// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F8BD00;
struct Object_143F8BD00_1;
struct Object_143F8BD00_2;
struct Object_143F8BD00_3;
struct Object_143F8BD00_4;
struct Object_143F8BD00_5;
struct Object_143F8BD00_6;
struct Object_143F8BD00_7;
struct Widget;
struct Object_143F8BD00_7
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143F8BD00_6
{
    char _unk0x00[0x90];
};
struct Object_143F8BD00_5
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143F8BD00_4
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0xE];
    unsigned char n10;                      // 0x10
};
struct Object_143F8BD00_3
{
    char _unk0x00[0x90];
};
struct Object_143F8BD00_2
{
    char _unk0x00[0x90];
};
struct Object_143F8BD00_1
{
    char _unk0x00[0x90];
};
struct Object_143F8BD00
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
    char _unk0x00[0x168];
    void* p168;                             // 0x168
    Object_143F8BD00_4* p170;               // 0x170
    char _unk0x178[0x4];
    unsigned char n17C;                     // 0x17C
    unsigned char n17D;                     // 0x17D
    char _unk0x17E[0x2];
    int n180;                               // 0x180
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void sub_00000001405F7FF0(int);   // 0x00000001405F7FF0
void sub_00000001405F8090();   // 0x00000001405F8090
void sub_00000001405F8100();   // 0x00000001405F8100
void* sub_0000000140699530(void*);   // 0x0000000140699530
void sub_00000001408DB1C0(void*, int, int);   // 0x00000001408DB1C0
void sub_00000001408DB240(void*);   // 0x00000001408DB240
void sub_000000014158F900();   // 0x000000014158F900

// 0x0000000143F8BD00
void sub_0000000143F8BD00(Widget* pArg1, Object_143F8BD00* pArg2)
{
    pArg1->OnMessage(pArg2);
    unsigned char nLocal1 = 0;
    void* pLocal2 = &pArg2->n88;
    Object_143F8BD00_1 tLocal3;
    Object_143F8BD00_2 tLocal4;
    void* pLocal5;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680(&tLocal4, (void*)"LeftMouseButtonDown", (void*)19)) || (pLocal5 = &pArg2->n88, sub_00000001403670A0(pLocal5, sub_000000014035B680(&tLocal3, (void*)"RightMouseButtonDown", (void*)20))))
    {
        pArg1->n17C = 1;
        pArg1->n17D = 1;
    }
    else
    {
        void* pLocal6 = &pArg2->n88;
        Object_143F8BD00_3 tLocal7;
        if (sub_00000001403670A0(pLocal6, sub_000000014035B680(&tLocal7, (void*)"KeyDown", (void*)7)) && pArg1->p170 && pArg1->p170->n10)
        {
            Object_143F8BD00_5* pLocal8 = (Object_143F8BD00_5*)sub_0000000140699530(pArg2);
            if (pArg1->p168)
            {
                void* pLocal9;
                void* pLocal10;
                switch (pLocal8->n10)
                {
                case 38:
                    ++pArg1->n180;
                    pLocal10 = pArg1->p168;
                    sub_00000001408DB1C0(pLocal10, pArg1->p170->n00, pArg1->n180);
                    nLocal1 = 1;
                    break;
                case 40:
                    --pArg1->n180;
                    pLocal9 = pArg1->p168;
                    sub_00000001408DB1C0(pLocal9, pArg1->p170->n00, pArg1->n180);
                    nLocal1 = 1;
                    break;
                case 37:
                    sub_00000001408DB240(pArg1->p168);
                    sub_00000001405F7FF0(1);
                    nLocal1 = 1;
                    break;
                case 39:
                    sub_00000001408DB240(pArg1->p168);
                    sub_00000001405F7FF0(0);
                    nLocal1 = 1;
                    break;
                case 90:
                    pArg1->n17D = 1;
                    sub_00000001408DB240(pArg1->p168);
                    sub_00000001405F8100();
                    nLocal1 = 1;
                    break;
                default:
                    pArg1->n17D = 1;
                    sub_00000001408DB240(pArg1->p168);
                    nLocal1 = 1;
                }
            }
        }
        else
        {
            void* pLocal11 = &pArg2->n88;
            Object_143F8BD00_6 tLocal12;
            if (sub_00000001403670A0(pLocal11, sub_000000014035B680(&tLocal12, (void*)"ControllerActionBegin", (void*)21)) && pArg1->p170 && pArg1->p170->n10)
            {
                Object_143F8BD00_7* pLocal13 = (Object_143F8BD00_7*)sub_0000000140699530(pArg2);
                switch (pLocal13->n10)
                {
                case 23:
                    pArg1->n17D = 1;
                    sub_00000001408DB240(pArg1->p168);
                    nLocal1 = 1;
                    break;
                case 17:
                    sub_00000001408DB240(pArg1->p168);
                    sub_00000001405F7FF0(1);
                    nLocal1 = 1;
                    break;
                case 18:
                    sub_00000001408DB240(pArg1->p168);
                    sub_00000001405F7FF0(0);
                    nLocal1 = 1;
                }
            }
        }
    }
    if (nLocal1)
        sub_000000014158F900();
    if (pArg1->n17D)
        sub_00000001405F8090();
}
