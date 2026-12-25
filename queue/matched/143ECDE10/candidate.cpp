// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014035B680_Arg;
struct Object_140356B90;
struct Object_143ECD620;
struct Object_143ECDE10;
struct UISystem;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    char _unk0x00[0x88];
};
struct Object_143ECDE10
{
    char _unk0x00[0x50];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_143ECD620
{
    char _unk0x00[0x1A0];
    int n1A0;                               // 0x1A0
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
float sub_00000001415A0560(void*);   // 0x00000001415A0560
void* sub_0000000143ECD620(Object_143ECD620*, void*, int);   // 0x0000000143ECD620

// 0x0000000143ECDE10
void sub_0000000143ECDE10(Object_143ECD620* pArg1)
{
    if (pArg1->n1A0 != 3)
    {
        Object_140356B90 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
        Object_143ECDE10 tLocal3;
        void* pLocal4 = sub_000000014033DC20(sub_0000000143ECD620(pArg1, &tLocal3, pArg1->n1A0));
        ((UISystem*)sub_0000000140390D80(pLocal2, pLocal4))->Broadcast();
        sub_00000001415A0560(&tLocal3);
        sub_0000000140356B90(&tLocal1);
    }
    pArg1->n1A0 = 3;
}
