// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2RLoadingStrc;
struct Object_140356B90;
struct Object_1404B9380;
struct Object_1406A3E30;
struct Object_1406B46A0;
struct Object_143F8CDA0;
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
struct Object_143F8CDA0
{
    void* _unk0x00[2];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct D2RLoadingStrc
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

extern unsigned char g_00000001489D36A7;   // 0x00000001489D36A7
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140355A80(void*, sub_000000014035B680_Base, sub_000000014035B680_Base);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_000000014039EFD0(void*);   // 0x000000014039EFD0
unsigned long long sub_00000001404B9350();   // 0x00000001404B9350
// iblis: differs eight bytes of the result are used here
void sub_00000001404B9380(Object_1404B9380**);   // 0x00000001404B9380
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_0000000140699590(void*);   // 0x0000000140699590
void* sub_00000001406995F0(void*, unsigned char);   // 0x00000001406995F0
void* sub_0000000140699950(void*);   // 0x0000000140699950
void sub_00000001406A3E30(Object_1406A3E30*);   // 0x00000001406A3E30
void sub_00000001406B46A0(Object_1406B46A0*, void*, void*, void*);   // 0x00000001406B46A0
void sub_00000001406B4850(void*);   // 0x00000001406B4850
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void sub_00000001415D8460(void*, void*);   // 0x00000001415D8460
void sub_0000000143F8D7B0(void*);   // 0x0000000143F8D7B0
void sub_0000000143F8D9F0(void*);   // 0x0000000143F8D9F0

// 0x0000000143F8CDA0
void sub_0000000143F8CDA0(D2RLoadingStrc* pArg1)
{
    sub_00000001404B9380((Object_1404B9380**)(&pArg1->n168));
    sub_0000000143F8D9F0(pArg1);
    void* pLocal1 = sub_000000014039EFD0((void*)sub_00000001404B9350());
    void* pLocal2 = sub_00000001406994F0(pArg1, (void*)"Title");
    if (pLocal2)
    {
        Object_143F8CDA0 tLocal3;
        sub_0000000140384160(&tLocal3, pLocal1);
        sub_00000001415D8460(pLocal2, &tLocal3);
    }
    if (sub_0000000140336790())
    {
        Object_140356B90 tLocal4;
        void* pLocal5 = sub_0000000140355A80(&tLocal4, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
        ((UISystem*)sub_0000000140390D80(pLocal5, (void*)"ControllerOverlay"))->Broadcast();
        sub_0000000140356B90(&tLocal4);
        Object_1406A3E30* pLocal6 = (Object_1406A3E30*)sub_0000000140699590((void*)"ControllerOverlay");
        if (pLocal6)
        {
            sub_00000001406A3E30(pLocal6);
            sub_00000001406B4850(pLocal6);
            void* pLocal7;
            void* pLocal8 = &pLocal7;
            void* pLocal9 = sub_00000001406995F0(pLocal8, g_00000001489D36A7);
            Buffer tLocal10;
            unsigned char nLocal11;
            sub_00000001403353E0(&tLocal10, (void const*)pLocal1, (unsigned long long)sub_0000000140335370(&nLocal11));
            unsigned char nLocal12;
            void* pLocal13 = sub_0000000140335370(&nLocal12);
            void* pLocal14 = sub_0000000140699950(pArg1);
            Buffer tLocal15;
            sub_00000001403353E0(&tLocal15, (void const*)pLocal14, (unsigned long long)pLocal13);
            sub_00000001406B46A0((Object_1406B46A0*)pLocal6, &tLocal15, &tLocal10, pLocal9);
            FreeBuffer(tLocal15);
            FreeBuffer(tLocal10);
        }
        sub_0000000143F8D7B0(pArg1);
    }
    OnOpened(pArg1);
}
