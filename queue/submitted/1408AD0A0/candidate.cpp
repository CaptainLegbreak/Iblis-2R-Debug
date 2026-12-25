// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIManagerStrc;
struct Object_140356B90;
struct Object_14038FF10;
struct Object_1407BC9C0;
struct Object_1408AD0A0;
struct Object_1408AF210;
struct Object_1415B00B0;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_1408AD0A0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_14038FF10
{
    char _unk0x00[0x178];
    void* p178;                             // 0x178
    char _unk0x180[0xB4];
    int n234;                               // 0x234
    char _unk0x238[0x1];
    unsigned char n239;                     // 0x239
    char _unk0x23A[0xE];
    Object_1408AF210* p248;                 // 0x248
    Object_14038FF10* p250;                 // 0x250
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* operator new(unsigned long long);   // 0x0000000140367000
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
bool sub_000000014040F370(void*);   // 0x000000014040F370
void* sub_000000014069E4D0(void*, void*);   // 0x000000014069E4D0
void* sub_00000001407BC9C0(Object_1407BC9C0*, int);   // 0x00000001407BC9C0
void sub_00000001408AD810(void*, void*);   // 0x00000001408AD810
void sub_00000001408ADE60(void*, unsigned char);   // 0x00000001408ADE60
void* sub_00000001408AEB00(void*, int);   // 0x00000001408AEB00
void* sub_00000001408AF1E0(void*);   // 0x00000001408AF1E0
int sub_00000001408AF210(Object_1408AF210*);   // 0x00000001408AF210
void* sub_000000014158F760(void*);   // 0x000000014158F760
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void* Base_14064A530(Object_1415B00B0*, void*, void*);   // 0x00000001415B00B0
void sub_00000001415B0B50(void*, void*);   // 0x00000001415B0B50
void sub_00000001415B1300(void*, void*);   // 0x00000001415B1300
void* sub_00000001415B16D0(void*, void*);   // 0x00000001415B16D0
bool sub_00000001415B1930(void*, void*);   // 0x00000001415B1930
void sub_00000001415CD220(void*, unsigned char);   // 0x00000001415CD220
void sub_00000001415E7330(void*);   // 0x00000001415E7330
void sub_0000000141600C40(void*, unsigned char);   // 0x0000000141600C40

// 0x00000001408AD0A0
void sub_00000001408AD0A0(Object_14038FF10* pArg1, Object_1408AD0A0* pArg2)
{
    pArg1->p248 = nullptr;
    sub_00000001415B1930(pArg1, (void*)"ActiveElements");
    Object_1415B00B0* pLocal1 = (Object_1415B00B0*)operator new(136);
    void* pLocal2 = pLocal1 ? Base_14064A530(pLocal1, (void*)"ActiveElements", pArg1) : nullptr;
    sub_00000001415B1300(pArg1, pLocal2);
    pArg1->n239 = 1;
    sub_00000001408AD810(pArg1, pArg2);
    sub_00000001408ADE60(pArg1, 1);
    void* pLocal3 = sub_00000001415B16D0(pArg1, (void*)"ClickCatcher");
    void* pLocal4;
    void* pLocal5 = sub_000000014069E4D0(pArg1, &pLocal4);
    sub_00000001415B0B50(pLocal3, pLocal5);
    pArg1->p178 = pArg2->p20 ? pArg2->p20 : pArg2->p28;
    pArg1->n234 = pArg2->n0C;
    Object_14038FF10* pLocal6 = (Object_14038FF10*)sub_00000001408AF1E0(sub_000000014158F8B0());
    if (pLocal6 && pLocal6 != pArg1 && sub_000000014038FF10(pLocal6))
        pArg1->p250 = pLocal6;
    if (pArg1->n239)
    {
        if (pArg1->p248 && sub_00000001408AF210(pArg1->p248) > 0)
        {
            Object_1408AF210* pLocal7 = pArg1->p248;
            sub_00000001415E7330(sub_00000001407BC9C0((Object_1407BC9C0*)pLocal7, 0));
        }
    }
    else
    {
        void* pLocal8 = sub_00000001408AEB00(pLocal2, 0);
        if (pLocal8)
            sub_00000001415E7330(pLocal8);
    }
    D2UIManagerStrc* pLocal9 = sub_000000014158F8B0();
    sub_00000001415CD220(pLocal9, 1);
    if (pArg1->p248)
    {
        Object_1408AF210* pLocal10 = pArg1->p248;
        sub_0000000141600C40(pLocal10, 0);
    }
    Object_14038FF10* pLocal11 = (Object_14038FF10*)sub_000000014158F760((void*)"ControllerReconnectPanel");
    if (pLocal11 && sub_000000014040F370(pLocal11) && sub_000000014038FF10(pLocal11))
    {
        Object_140356B90 tLocal12;
        void* pLocal13 = sub_0000000140355A80(&tLocal12, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
        ((UISystem*)sub_0000000140390D80(pLocal13, (void*)"ControllerReconnectPanel"))->Broadcast();
        sub_0000000140356B90(&tLocal12);
        Object_140356B90 tLocal14;
        void* pLocal15 = sub_0000000140355A80(&tLocal14, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
        ((UISystem*)sub_0000000140390D80(pLocal15, (void*)"ControllerReconnectPanel"))->Broadcast();
        sub_0000000140356B90(&tLocal14);
    }
}
