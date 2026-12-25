// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_141634650)(void*, void*);
struct Object_140356B90;
struct Object_141634650;
struct Object_141634650_1;
struct Object_141634650_2;
struct Object_141634650_3;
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
struct Object_141634650_3
{
    char _unk0x00[0x40];
    Fn_141634650 p40;                       // 0x40
};
struct Object_141634650_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_141634650_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_141634650
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void* sub_0000000140355A80(void*, sub_000000014035B680_Base, sub_000000014035B680_Base);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
void sub_00000001415F1B70(void*, void*);   // 0x00000001415F1B70

// 0x0000000141634650
void sub_0000000141634650(Object_141634650_3** pArg1, Object_141634650_1* pArg2)
{
    Object_141634650* pLocal1 = (Object_141634650*)sub_0000000140699530(pArg2);
    bool bLocal2 = false;
    Fn_141634650 pLocal3;
    Object_141634650_2 tLocal4;
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case 0xC6C9A21286AF9D8ULL:
        bLocal2 = pLocal1->n10 == 27;
        break;
    case 0x2D5172CAC7C938CULL:
    case 0xBDF8DAFF2E44666FULL:
        pLocal3 = (*pArg1)->p40;
        tLocal4.n00 = pLocal1->n04;
        tLocal4.n04 = pLocal1->n08;
        bLocal2 = !pLocal3(pArg1, (void*)*(long long*)&tLocal4);
        break;
    case 0x1E439768F7DD4594ULL:
        bLocal2 = !sub_000000014158EA50() && pLocal1->n10 == 23;
    }
    if (bLocal2)
    {
        Object_140356B90 tLocal5;
        void* pLocal6 = sub_0000000140355A80(&tLocal5, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
        ((UISystem*)sub_0000000140390D80(pLocal6, (void*)"ContextMenu"))->Broadcast();
        sub_0000000140356B90(&tLocal5);
        sub_000000014158F900();
        return;
    }
    sub_00000001415F1B70(pArg1, pArg2);
}
