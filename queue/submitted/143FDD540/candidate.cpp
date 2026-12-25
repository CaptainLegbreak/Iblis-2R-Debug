// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140356B90;
struct Object_1406A3D20;
struct Object_1415EBAC0;
struct Object_1415EC9C0;
struct Object_143FDD540;
struct Object_143FDD540_1;
struct Object_143FDD540_10;
struct Object_143FDD540_11;
struct Object_143FDD540_12;
struct Object_143FDD540_13;
struct Object_143FDD540_2;
struct Object_143FDD540_3;
struct Object_143FDD540_4;
struct Object_143FDD540_5;
struct Object_143FDD540_6;
struct Object_143FDD540_7;
struct Object_143FDD540_8;
struct Object_143FDD540_9;
struct Object_143FDE140;
struct UISystem;
struct Widget;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Base;
struct sub_000000014035B680_Base
{
    void* _unk0x00[17];
};
struct sub_000000014035B680_Arg : sub_000000014035B680_Base
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x88[0x8];
};
struct Object_143FDD540_13
{
    char _unk0x00[0x90];
};
struct Object_143FDD540_12
{
    char _unk0x00[0x90];
};
struct Object_143FDD540_11
{
    char _unk0x00[0x90];
};
struct Object_143FDD540_10
{
    char _unk0x00[0x28];
};
struct Object_143FDD540_9
{
    char _unk0x00[0x90];
};
struct Object_143FDD540_8
{
    char _unk0x00[0x90];
};
struct Object_143FDD540_7
{
    char _unk0x00[0x90];
};
struct Object_143FDD540_6
{
    char _unk0x00[0x90];
};
struct Object_143FDD540_5
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143FDD540_4
{
    char _unk0x00[0x90];
};
struct Object_143FDD540_3
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143FDD540_2
{
    char _unk0x00[0x90];
};
struct Object_143FDD540_1
{
    char _unk0x00[0x90];
};
struct Object_143FDD540
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Buffer
{
    char _unk0x00[0x30];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};
struct Object_143FDE140
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
    char _unk0x16C[0x4];
    Object_143FDD540_10 at170[1];           // 0x170
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(void*, sub_000000014035B680_Base, sub_000000014035B680_Base);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
bool sub_00000001406085D0(void*, void*);   // 0x00000001406085D0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699950(void*);   // 0x0000000140699950
int sub_00000001406A3D20(Object_1406A3D20*);   // 0x00000001406A3D20
void* sub_00000001406B5E40(void*, void*);   // 0x00000001406B5E40
void* sub_0000000140F86460(void*);   // 0x0000000140F86460
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
void sub_00000001415EB2B0(Object_1415EC9C0*, int, unsigned char);   // 0x00000001415EB2B0
void sub_00000001415EB530(Object_1415EBAC0*, int, unsigned char);   // 0x00000001415EB530
void sub_0000000143FD90B0();   // 0x0000000143FD90B0
void sub_0000000143FDE140(Object_143FDE140*);   // 0x0000000143FDE140
void sub_0000000143FDE420(void*, void*);   // 0x0000000143FDE420
void* sub_0000000143FDE580(void*, void*, int);   // 0x0000000143FDE580

// 0x0000000143FDD540
void sub_0000000143FDD540(Object_143FDE140* pArg1, Object_143FDD540* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_143FDD540* pLocal2 = pArg2;
    Object_143FDD540_1 tLocal3;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680(&tLocal3, (void*)"InputMessage", (void*)12)))
    {
        Object_143FDD540_2 tLocal4;
        void* pLocal5;
        if ((pLocal5 = &pArg2->n88, sub_00000001403670A0(pLocal5, sub_000000014035B680(&tLocal4, (void*)"ControllerActionBegin", (void*)21))) && !sub_000000014158EA50())
        {
            Object_143FDD540_3* pLocal6;
            if ((pLocal6 = (Object_143FDD540_3*)sub_0000000140699530(pArg2))->n10 == 23)
            {
                Object_140356B90 tLocal7;
                void* pLocal8 = sub_0000000140355A80(&tLocal7, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
                void* pLocal9 = sub_0000000140699950(pArg1);
                ((UISystem*)sub_0000000140390D80(pLocal8, pLocal9))->Broadcast();
                sub_0000000140356B90(&tLocal7);
                nLocal1 = 1;
            }
        }
        else
        {
            void* pLocal10 = &pArg2->n88;
            Object_143FDD540_4 tLocal11;
            Object_143FDD540_5* pLocal12;
            if (sub_00000001403670A0(pLocal10, sub_000000014035B680(&tLocal11, (void*)"KeyDown", (void*)7)) && !sub_000000014158EA50() && (pLocal12 = (Object_143FDD540_5*)sub_0000000140699530(pArg2))->n10 == 27)
            {
                Object_140356B90 tLocal13;
                void* pLocal14 = sub_0000000140355A80(&tLocal13, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
                void* pLocal15 = sub_0000000140699950(pArg1);
                ((UISystem*)sub_0000000140390D80(pLocal14, pLocal15))->Broadcast();
                sub_0000000140356B90(&tLocal13);
                nLocal1 = 1;
            }
        }
    }
    else
    {
        void* pLocal16 = &pArg2->n88;
        Object_143FDD540_6 tLocal17;
        if (sub_00000001403670A0(pLocal16, sub_000000014035B680(&tLocal17, (void*)"InputMethodChanged", (void*)18)))
        {
            Object_1406A3D20* pLocal18 = (Object_1406A3D20*)sub_00000001406B5E40(pArg1, (void*)"LobbyTabs");
            if (pLocal18)
            {
                int nLocal19 = sub_00000001406A3D20(pLocal18);
                Object_140356B90 tLocal20;
                void* pLocal21 = sub_0000000140355A80(&tLocal20, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
                Buffer tLocal22;
                void* pLocal23 = sub_000000014033DC20(sub_0000000143FDE580(pArg1, &tLocal22, nLocal19));
                ((UISystem*)sub_0000000140390D80(pLocal21, pLocal23))->Broadcast();
                FreeBuffer(tLocal22);
                sub_0000000140356B90(&tLocal20);
                sub_00000001415EB2B0((Object_1415EC9C0*)pLocal18, pArg1->n168, 0);
                sub_0000000143FDE140(pArg1);
            }
        }
        else
        {
            Object_143FDD540* pLocal24 = pArg2;
            Object_143FDD540_7 tLocal25;
            if (sub_00000001403670A0(pLocal24, sub_000000014035B680(&tLocal25, (void*)"ConsoleLobby", (void*)12)))
            {
                Object_143FDD540_8 tLocal26;
                void* pLocal27;
                if ((pLocal27 = &pArg2->n88, sub_00000001403670A0(pLocal27, sub_000000014035B680(&tLocal26, (void*)"SelectTab", (void*)9))))
                    sub_0000000143FDE140(pArg1);
                else
                {
                    void* pLocal28 = &pArg2->n88;
                    Object_143FDD540_9 tLocal29;
                    if (sub_00000001403670A0(pLocal28, sub_000000014035B680(&tLocal29, (void*)"OpenPlaySubPanel", (void*)16)))
                    {
                        Object_1415EBAC0* pLocal30 = (Object_1415EBAC0*)sub_00000001406B5E40(pArg1, (void*)"LobbyTabs");
                        if (pLocal30)
                        {
                            for (int nLocal31 = 0; nLocal31 < 3; ++nLocal31)
                            {
                                if (sub_00000001406085D0(&pArg1->at170[nLocal31], (void*)"PlayPanel"))
                                    sub_00000001415EB530(pLocal30, nLocal31, 0);
                            }
                        }
                        Object_140356B90 tLocal32;
                        void* pLocal33 = sub_0000000140355A80(&tLocal32, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
                        void* pLocal34 = sub_0000000140F86460(pArg2);
                        ((UISystem*)sub_0000000140390D80(pLocal33, pLocal34))->Broadcast();
                        sub_0000000140356B90(&tLocal32);
                    }
                    else
                    {
                        void* pLocal35 = &pArg2->n88;
                        Object_143FDD540_11 tLocal36;
                        if (sub_00000001403670A0(pLocal35, sub_000000014035B680(&tLocal36, (void*)"ClosedPlaySubPanel", (void*)18)))
                        {
                            Object_1415EBAC0* pLocal37 = (Object_1415EBAC0*)sub_00000001406B5E40(pArg1, (void*)"LobbyTabs");
                            if (pLocal37)
                            {
                                for (int nLocal38 = 0; nLocal38 < 3; ++nLocal38)
                                {
                                    if (sub_00000001406085D0(&pArg1->at170[nLocal38], (void*)"PlayPanel"))
                                        sub_00000001415EB530(pLocal37, nLocal38, 1);
                                }
                            }
                        }
                    }
                }
            }
            else
            {
                Object_143FDD540* pLocal39 = pArg2;
                Object_143FDD540_12 tLocal40;
                if (sub_00000001403670A0(pLocal39, sub_000000014035B680(&tLocal40, (void*)"SystemMessage", (void*)13)))
                    sub_0000000143FDE420(pArg1, pArg2);
                else
                {
                    Object_143FDD540* pLocal41 = pArg2;
                    Object_143FDD540_13 tLocal42;
                    if (sub_00000001403670A0(pLocal41, sub_000000014035B680(&tLocal42, (void*)"Lobby", (void*)5)))
                        sub_0000000143FD90B0();
                }
            }
        }
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    ((Widget*)pArg1)->OnMessage(pArg2);
}
