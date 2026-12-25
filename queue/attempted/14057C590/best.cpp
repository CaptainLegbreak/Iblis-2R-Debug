// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_14057C590;
struct Object_14057EBF0_2;
struct UISystem;
struct Unk_14010F420_UI;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    char _unk0x00[0x88];
};
struct Object_14057C590
{
    void* p00;                              // 0x00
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
void* sub_000000014037A860(void*, void*);   // 0x000000014037A860
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
bool sub_000000014057EA10(void const*, void const*);   // 0x000000014057EA10
void* sub_000000014057EBF0(void*, Object_14057EBF0_2*, void*);   // 0x000000014057EBF0
void* sub_000000014057F0F0(void*, void*, void*);   // 0x000000014057F0F0
void* sub_000000014057FE30(void*);   // 0x000000014057FE30
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x000000014057C590
void sub_000000014057C590(int nArg1)
{
    if (nArg1 != 0 && nArg1 > 0)
    {
        Object_14057C590 tLocal1 = {};
        void* pLocal2 = tLocal1.p00;
        Unk_14010F420_UI* pLocal3 = GetPropertyStore();
        void* pLocal4;
        void* pLocal5 = *(void**)sub_000000014057EBF0(pLocal3, (Object_14057EBF0_2*)(&pLocal4), (void*)-5897700587956241437LL);
        if (sub_000000014057EA10((void const*)pLocal5, (void const*)pLocal2))
        {
            void* pLocal6 = sub_000000014057FE30((void*)(long long)nArg1);
            void* pLocal7 = (void*)TIME_GetNanoseconds();
            void* pLocal8 = sub_000000014037A860(pLocal7, pLocal6);
            Unk_14010F420_UI* pLocal9 = GetPropertyStore();
            sub_000000014057F0F0(pLocal9, (void*)-5897700587956241437LL, &pLocal8);
            Object_140356B90 tLocal10;
            void* pLocal11 = sub_0000000140355A80(&tLocal10, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
            ((UISystem*)sub_0000000140390D80(pLocal11, (void*)"EndGameTimerPanel"))->Broadcast();
            sub_0000000140356B90(&tLocal10);
        }
    }
}
