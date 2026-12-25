// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140356B90;
struct Object_1406A3D20;
struct Object_143FD7130;
struct Object_143FD7130_1;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_143FD7130_1
{
    char _unk0x00[0x28];
};
struct Object_143FD7130
{
    char _unk0x00[0x168];
    Object_143FD7130_1 at168[1];            // 0x168
    char _unk0x190[0x94];
    int n224;                               // 0x224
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

extern char g_00000001489DC25C[];   // 0x00000001489DC25C
extern char g_000000014B84CA20[];   // 0x000000014B84CA20
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_0000000140502C70(void*, void*, void*);   // 0x0000000140502C70
void sub_0000000140557C60(void*, void*);   // 0x0000000140557C60
int sub_00000001406A3D20(Object_1406A3D20*);   // 0x00000001406A3D20
void* sub_00000001406B5E40(void*, void*);   // 0x00000001406B5E40
void sub_0000000143FD7E00(void*);   // 0x0000000143FD7E00

// 0x0000000143FD7130
void sub_0000000143FD7130(Object_143FD7130* pArg1)
{
    Object_1406A3D20* pLocal1 = (Object_1406A3D20*)sub_00000001406B5E40(pArg1, (void*)"LobbyTabs");
    if (pLocal1)
    {
        int nLocal2 = 0;
        pArg1->n224 = *(int*)sub_0000000140502C70(&pArg1->n224, &nLocal2, g_00000001489DC25C);
        Buffer tLocal3;
        D2Value1414FAA90Strc(&tLocal3, &pArg1->at168[pArg1->n224]);
        Object_140356B90 tLocal4;
        void* pLocal5 = sub_0000000140355A80(&tLocal4, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
        void* pLocal6 = sub_000000014033DC20(&tLocal3);
        ((UISystem*)sub_0000000140390D80(pLocal5, pLocal6))->Broadcast();
        sub_0000000140356B90(&tLocal4);
        int nLocal7 = 0;
        int nLocal8 = sub_00000001406A3D20(pLocal1);
        pArg1->n224 = *(int*)sub_0000000140502C70(&nLocal8, &nLocal7, g_00000001489DC25C);
        Buffer tLocal9;
        D2Value1414FAA90Strc(&tLocal9, &pArg1->at168[pArg1->n224]);
        Object_140356B90 tLocal10;
        void* pLocal11 = sub_0000000140355A80(&tLocal10, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
        void* pLocal12 = sub_000000014033DC20(&tLocal9);
        ((UISystem*)sub_0000000140390D80(pLocal11, pLocal12))->Broadcast();
        sub_0000000140356B90(&tLocal10);
        sub_0000000143FD7E00(pArg1);
        sub_0000000140557C60(g_000000014B84CA20, &pArg1->n224);
        FreeBuffer(tLocal9);
        FreeBuffer(tLocal3);
    }
}
