// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_141614900;
struct Object_141633CF0;
struct Object_141633CF0_1;
struct Object_141633CF0_2;
struct Object_141634650_1;
struct Object_141634650_3;
struct Object_141636C20;
struct UISystem;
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
struct Object_141633CF0_2
{
    char _unk0x00[0x2A0];
    Object_141614900* p2A0;                 // 0x2A0
    unsigned char n2A8;                     // 0x2A8
};
struct Object_141633CF0_1
{
    char _unk0x00[0x90];
};
struct Object_141633CF0
{
    char _unk0x00[0x90];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_141634650_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x87];
    unsigned char n88;                      // 0x88
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void* sub_0000000140355A80(void*, sub_000000014035B680_Base, sub_000000014035B680_Base);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_00000001415F1B70(void*, void*);   // 0x00000001415F1B70
int sub_0000000141614900(Object_141614900*);   // 0x0000000141614900
void sub_0000000141634650(Object_141634650_3**, Object_141634650_1*);   // 0x0000000141634650
void* sub_0000000141636C20(Object_141636C20*, int);   // 0x0000000141636C20
int sub_0000000141636EC0(void*);   // 0x0000000141636EC0

// 0x0000000141633CF0
void sub_0000000141633CF0(Object_141633CF0_2* pArg1, Object_141634650_1* pArg2)
{
    Object_141633CF0 tLocal1;
    Object_141633CF0_1 tLocal2;
    void* pLocal3;
    void* pLocal4;
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n00))
    {
    case 0x4AE067C6248B6042ULL:
        sub_0000000141634650((Object_141634650_3**)pArg1, pArg2);
        break;
    case 0x200ADF0B56BBA69AULL:
        pLocal4 = &pArg2->n88;
        if (sub_00000001403670A0(pLocal4, sub_000000014035B680(&tLocal2, (void*)"SelectMenuItem", (void*)14)))
        {
            int nLocal5 = pArg1->p2A0 ? sub_0000000141614900(pArg1->p2A0) : -1;
            if (nLocal5 >= 0 && nLocal5 < sub_0000000141636EC0(&pArg1->n2A8))
            {
                Object_140356B90 tLocal6;
                void* pLocal7 = sub_0000000140355A80(&tLocal6, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
                ((UISystem*)sub_0000000140390D80(pLocal7, (void*)"ContextMenu"))->Broadcast();
                sub_0000000140356B90(&tLocal6);
                Object_141636C20* pLocal8 = (Object_141636C20*)(&pArg1->n2A8);
                ((UISystem*)sub_0000000141636C20(pLocal8, nLocal5))->Broadcast();
            }
        }
        break;
    case 0xDE12ED29786F15BULL:
        pLocal3 = &pArg2->n88;
        if (sub_00000001403670A0(pLocal3, sub_000000014035B680(&tLocal1, (void*)"RenderingToHDChanged", (void*)20)))
        {
            Object_140356B90 tLocal9;
            void* pLocal10 = sub_0000000140355A80(&tLocal9, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
            ((UISystem*)sub_0000000140390D80(pLocal10, (void*)"ContextMenu"))->Broadcast();
            sub_0000000140356B90(&tLocal9);
        }
        break;
    default:
        sub_00000001415F1B70(pArg1, pArg2);
    }
}
