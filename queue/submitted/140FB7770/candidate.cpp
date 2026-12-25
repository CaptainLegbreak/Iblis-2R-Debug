// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    char _unk0x00[0x88];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void sub_0000000140FB7920(void*, int);   // 0x0000000140FB7920
void* sub_0000000140FB85B0(void*);   // 0x0000000140FB85B0
unsigned char sub_00000001419C59B0(int);   // 0x00000001419C59B0
bool sub_00000001419C66D0(void*, void*);   // 0x00000001419C66D0
bool sub_00000001419C67D0(void*, int);   // 0x00000001419C67D0

// 0x0000000140FB7770
void sub_0000000140FB7770(int nArg1, unsigned char nArg2)
{
    int nLocal1 = 0;
    sub_00000001419C66D0((void*)"Tutorial", &nLocal1);
    if (!(nLocal1 & nArg1))
    {
        if (nArg2)
        {
            Object_140356B90 tLocal2;
            void* pLocal3 = sub_0000000140355A80(&tLocal2, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
            ((UISystem*)sub_0000000140390D80(pLocal3, (void*)"TutorialTooltip"))->Broadcast();
            sub_0000000140356B90(&tLocal2);
            void* pLocal4 = sub_0000000140FB85B0((void*)"TutorialTooltip");
            sub_0000000140FB7920(pLocal4, nArg1);
        }
        sub_00000001419C67D0((void*)"Tutorial", nLocal1 | nArg1);
        sub_00000001419C59B0(1);
    }
}
