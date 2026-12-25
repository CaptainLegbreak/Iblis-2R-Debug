// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014035B680_Arg;
struct Object_140356B90;
struct Object_143F2EA10;
struct UISystem;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    char _unk0x00[0x88];
};
struct Object_143F2EA10
{
    char _unk0x00[0x3FC];
    int n3FC;                               // 0x3FC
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
void* sub_0000000143F2E570(void*, int);   // 0x0000000143F2E570

// 0x0000000143F2EA10
void sub_0000000143F2EA10(Object_143F2EA10* pArg1)
{
    if (pArg1->n3FC != 2)
    {
        Object_140356B90 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
        void* pLocal3 = sub_0000000143F2E570(pArg1, pArg1->n3FC);
        ((UISystem*)sub_0000000140390D80(pLocal2, pLocal3))->Broadcast();
        sub_0000000140356B90(&tLocal1);
    }
    pArg1->n3FC = 2;
}
