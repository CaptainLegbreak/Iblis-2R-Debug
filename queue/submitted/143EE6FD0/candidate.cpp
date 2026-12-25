// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_143EDCC90;
struct Object_143EE6FD0;
struct UISystem;
struct Widget;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_143EE6FD0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_143EDCC90
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
void sub_0000000143EDCC90(Widget*, Object_143EDCC90*);   // 0x0000000143EDCC90
void sub_0000000143EE77F0(void*, void*);   // 0x0000000143EE77F0

// 0x0000000143EE6FD0
void sub_0000000143EE6FD0(Widget* pArg1, Object_143EDCC90* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_143EE6FD0* pLocal2 = (Object_143EE6FD0*)sub_0000000140699530(pArg2);
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case 0xC6C9A21286AF9D8ULL:
        if (pLocal2->n10 == 13 && !sub_000000014158EA50())
            nLocal1 = 1;
        break;
    case 0x1E439768F7DD4594ULL:
        if (!sub_000000014158EA50())
        {
            if (pLocal2->n10 == 23)
            {
                sub_0000000143EE77F0(pArg1, (void*)"Close");
                nLocal1 = 1;
                break;
            }
            if (pLocal2->n10 == 1)
            {
                Object_140356B90 tLocal3;
                ((UISystem*)sub_0000000140355A80(&tLocal3, sub_000000014035B680_Arg((void*)"OptionsPanelMessage", (void*)19), sub_000000014035B680_Arg((void*)"AcceptChanges", (void*)13)))->Broadcast();
                sub_0000000140356B90(&tLocal3);
                nLocal1 = 1;
                break;
            }
            if (pLocal2->n10 == 2)
            {
                Object_140356B90 tLocal4;
                ((UISystem*)sub_0000000140355A80(&tLocal4, sub_000000014035B680_Arg((void*)"OptionsPanelMessage", (void*)19), sub_000000014035B680_Arg((void*)"ResetToDefaults", (void*)15)))->Broadcast();
                sub_0000000140356B90(&tLocal4);
                nLocal1 = 1;
            }
        }
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    sub_0000000143EDCC90(pArg1, pArg2);
}
