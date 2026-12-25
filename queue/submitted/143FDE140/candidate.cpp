// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2UIWidgetStrc;
struct Object_140356B90;
struct Object_1406A3D20;
struct Object_143FDE140;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_143FDE140
{
    char _unk0x00[0x16C];
    int n16C;                               // 0x16C
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
int sub_00000001406A3D20(Object_1406A3D20*);   // 0x00000001406A3D20
void* sub_00000001406B5E40(void*, void*);   // 0x00000001406B5E40
void* sub_000000014158F760(void*);   // 0x000000014158F760
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void* sub_0000000143FDE580(void*, void*, int);   // 0x0000000143FDE580

// 0x0000000143FDE140
void sub_0000000143FDE140(Object_143FDE140* pArg1)
{
    Object_1406A3D20* pLocal1 = (Object_1406A3D20*)sub_00000001406B5E40(pArg1, (void*)"LobbyTabs");
    if (pLocal1)
    {
        Object_140356B90 tLocal2;
        void* pLocal3 = sub_0000000140355A80(&tLocal2, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
        Buffer tLocal4;
        void* pLocal5 = sub_000000014033DC20(sub_0000000143FDE580(pArg1, &tLocal4, pArg1->n16C));
        ((UISystem*)sub_0000000140390D80(pLocal3, pLocal5))->Broadcast();
        FreeBuffer(tLocal4);
        sub_0000000140356B90(&tLocal2);
        pArg1->n16C = sub_00000001406A3D20(pLocal1);
        Buffer tLocal6;
        sub_0000000143FDE580(pArg1, &tLocal6, pArg1->n16C);
        Object_140356B90 tLocal7;
        void* pLocal8 = sub_0000000140355A80(&tLocal7, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
        void* pLocal9 = sub_000000014033DC20(&tLocal6);
        ((UISystem*)sub_0000000140390D80(pLocal8, pLocal9))->Broadcast();
        sub_0000000140356B90(&tLocal7);
        D2UIWidgetStrc* pLocal10 = (D2UIWidgetStrc*)sub_000000014158F760(sub_000000014033DC20(&tLocal6));
        if (pLocal10)
            sub_00000001415B5F80(pLocal10);
        FreeBuffer(tLocal6);
    }
}
