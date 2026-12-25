// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_143F2E850;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    char _unk0x00[0x88];
};
struct Object_143F2E850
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

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
bool sub_00000001415B5DE0(void*);   // 0x00000001415B5DE0
void* sub_0000000143F2E570(void*, int);   // 0x0000000143F2E570
void sub_0000000143F2EA10(void*);   // 0x0000000143F2EA10
void sub_0000000143F2EB70(void*);   // 0x0000000143F2EB70

// 0x0000000143F2E850
void sub_0000000143F2E850(Object_143F2E850* pArg1, int nArg2)
{
    int nLocal1 = pArg1->n3FC;
    if (nLocal1 == nArg2 || nArg2 == 2)
        return;
    sub_0000000143F2EA10(pArg1);
    pArg1->n3FC = nArg2;
    Object_140356B90 tLocal2;
    void* pLocal3 = sub_0000000140355A80(&tLocal2, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
    void* pLocal4 = sub_0000000143F2E570(pArg1, nArg2);
    ((UISystem*)sub_0000000140390D80(pLocal3, pLocal4))->Broadcast();
    sub_0000000140356B90(&tLocal2);
    if (sub_0000000140336790() && !sub_00000001415B5DE0(pArg1))
        sub_0000000143F2EB70(pArg1);
}
