// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_140356B90;
struct Object_143F81E30;
struct Object_143F81E30_1;
struct Object_143F81E30_2;
struct Object_143F81E30_3;
struct Object_143F81E30_4;
struct Object_143F81E30_5;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_143F81E30_5
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143F81E30_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143F81E30_3
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x5];
    unsigned char n19;                      // 0x19
};
struct Object_143F81E30_2
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143F81E30_1
{
    void* _unk0x00[18];
};
struct Object_143F81E30
{
    void* _unk0x00[18];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct D2UIWidgetStrc
{
    char _unk0x00[0x67A];
    unsigned char n67A;                     // 0x67A
    char _unk0x67B[0x2];
    unsigned char n67D;                     // 0x67D
    char _unk0x67E[0x50A];
    int nB88;                               // 0xB88
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140699530(void*);   // 0x0000000140699530
bool sub_000000014158EA50();   // 0x000000014158EA50
bool GetRenderingToHD();   // 0x000000014158F0B0
void sub_00000001415DA800(void*, void*);   // 0x00000001415DA800
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0
void sub_0000000143F82650(void*);   // 0x0000000143F82650
void* sub_0000000143F82E20(void*, void*);   // 0x0000000143F82E20

// 0x0000000143F81E30
void sub_0000000143F81E30(D2UIWidgetStrc* pArg1, Object_143F81E30_2* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_143F81E30 tLocal2;
    Object_143F81E30_1 tLocal3;
    void* pLocal4;
    Object_143F81E30_2* pLocal5;
    if (!pArg1->n67A && !sub_000000014158EA50() && sub_00000001415E72F0(pArg1) && (pLocal5 = pArg2, sub_00000001403670A0(pLocal5, sub_000000014035B680(&tLocal3, (void*)"InputMessage", (void*)12))) && (pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680(&tLocal2, (void*)"ControllerActionBegin", (void*)21))))
    {
        Object_143F81E30_3* pLocal6 = (Object_143F81E30_3*)sub_0000000140699530(pArg2);
        if (!pArg1->n67D || pLocal6->n19)
        {
            if (pLocal6->n10 == 4 && GetRenderingToHD())
            {
                sub_0000000143F82650(pArg1);
                nLocal1 = 1;
            }
            else if (pLocal6->n10 == 1)
            {
                Object_143F81E30_4 tLocal7;
                tLocal7.n00 = pArg1->nB88;
                tLocal7.n04 = 3;
                Object_140356B90 tLocal8;
                void* pLocal9 = sub_0000000140355A80(&tLocal8, sub_000000014035B680_Arg((void*)"CharacterStatsPanelMessage", (void*)26), sub_000000014035B680_Arg((void*)"UseSkillPoint", (void*)13));
                ((UISystem*)sub_0000000143F82E20(pLocal9, &tLocal7))->Broadcast();
                sub_0000000140356B90(&tLocal8);
                nLocal1 = 1;
            }
            else if (pLocal6->n10 == 0)
            {
                Object_143F81E30_5 tLocal10;
                tLocal10.n00 = pArg1->nB88;
                tLocal10.n04 = 2;
                Object_140356B90 tLocal11;
                void* pLocal12 = sub_0000000140355A80(&tLocal11, sub_000000014035B680_Arg((void*)"CharacterStatsPanelMessage", (void*)26), sub_000000014035B680_Arg((void*)"UseSkillPoint", (void*)13));
                ((UISystem*)sub_0000000143F82E20(pLocal12, &tLocal10))->Broadcast();
                sub_0000000140356B90(&tLocal11);
                nLocal1 = 1;
            }
        }
    }
    if (!nLocal1)
        sub_00000001415DA800(pArg1, pArg2);
}
