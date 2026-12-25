// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_1403F64A0;
struct Object_1403F64A0_1;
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
struct Object_1403F64A0_1
{
    void* _unk0x00[2];
};
struct Object_1403F64A0
{
    void* _unk0x00[5];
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
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_00000001403F6960(void*);   // 0x00000001403F6960
void* sub_00000001403FA320(void*, void*);   // 0x00000001403FA320
void* sub_00000001403FBF30(void*, void*);   // 0x00000001403FBF30
void sub_00000001403FCA30(void*);   // 0x00000001403FCA30
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void sub_000000014158FD60(void*);   // 0x000000014158FD60
bool sub_000000014199C070(int);   // 0x000000014199C070
bool sub_000000014199DCF0(int);   // 0x000000014199DCF0
bool sub_0000000143C5C640();   // 0x0000000143C5C640
// iblis: differs the result is used here

// 0x00000001403F64A0
bool sub_00000001403F64A0(void* pArg1)
{
    int nLocal1 = 0;
    if (!sub_000000014199DCF0(nLocal1))
        sub_000000014199C070(nLocal1);
    else if (!sub_0000000143C5C640())
    {
        Object_1403F64A0 tLocal2;
        Object_1403F64A0* pLocal3 = &tLocal2;
        sub_00000001403F6960(sub_00000001403FBF30(pLocal3, pArg1));
        Object_1403F64A0_1 tLocal4;
        Object_1403F64A0_1* pLocal5 = &tLocal4;
        sub_000000014158FD60(sub_0000000140F44630(sub_0000000140384160(pLocal5, (void*)"strBnetConnecting")));
        Object_140356B90 tLocal6;
        void* pLocal7 = sub_0000000140355A80(&tLocal6, sub_000000014035B680_Arg((void*)"BlockingPanelMessage", (void*)20), sub_000000014035B680_Arg((void*)"SetMode", (void*)7));
        int nLocal8 = 0;
        ((UISystem*)sub_00000001403FA320(pLocal7, &nLocal8))->Broadcast();
        sub_0000000140356B90(&tLocal6);
    }
    bool bLocal9 = true;
    sub_00000001403FCA30(pArg1);
    return bLocal9;
}
