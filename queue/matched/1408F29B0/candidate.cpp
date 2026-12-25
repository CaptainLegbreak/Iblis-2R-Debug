// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2RLoadingStrc;
struct Object_140356B90;
struct Object_14069E570;
struct Object_14069E570_1;
struct Object_1408F4AB0;
struct Object_1408F4AD0;
struct Object_141603AA0;
struct Object_141603AA0_1;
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
struct Object_141603AA0_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x98];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct D2RLoadingStrc
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
    char _unk0x16C[0x4];
    Object_1408F4AD0* p170;                 // 0x170
    Object_14069E570* p178;                 // 0x178
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void* sub_0000000140355A80(void*, sub_000000014035B680_Base, sub_000000014035B680_Base);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_00000001404032D0(int);   // 0x00000001404032D0
void* sub_0000000140451970();   // 0x0000000140451970
void sub_000000014069E570(Object_14069E570*, Object_14069E570_1*);   // 0x000000014069E570
void sub_00000001408F38A0(void*);   // 0x00000001408F38A0
int sub_00000001408F4A50(void*, int);   // 0x00000001408F4A50
void* sub_00000001408F4AB0(Object_1408F4AB0*);   // 0x00000001408F4AB0
void* sub_00000001408F4AD0(Object_1408F4AD0*);   // 0x00000001408F4AD0
void* sub_00000001408F4C60(void*);   // 0x00000001408F4C60
bool GetRenderingToHD();   // 0x000000014158F0B0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014158F810();   // 0x000000014158F810
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void sub_0000000141603AA0(Object_141603AA0*, Object_141603AA0_1*);   // 0x0000000141603AA0
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70

// 0x00000001408F29B0
void sub_00000001408F29B0(D2RLoadingStrc* pArg1)
{
    void* pLocal1 = sub_00000001408F4AB0((Object_1408F4AB0*)sub_00000001415BA5F0());
    pArg1->n168 = (int)((char*)sub_00000001408F4C60(pLocal1) - 1);
    if (GetRenderingToHD())
    {
        Object_141603AA0_1 tLocal2;
        tLocal2 = *(Object_141603AA0_1*)sub_00000001408F4AD0(pArg1->p170);
        void* pLocal3 = sub_000000014158F810();
        int nLocal4 = sub_0000000142A47E70(sub_0000000140451970());
        tLocal2.n04 = sub_00000001408F4A50(pLocal3, nLocal4);
        Object_1408F4AD0* pLocal5 = pArg1->p170;
        sub_0000000141603AA0((Object_141603AA0*)pLocal5, &tLocal2);
        if (pArg1->p178)
        {
            Object_14069E570* pLocal6 = pArg1->p178;
            sub_000000014069E570(pLocal6, (Object_14069E570_1*)(&tLocal2));
        }
        Object_140356B90 tLocal7;
        void* pLocal8 = sub_0000000140355A80(&tLocal7, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
        void* pLocal9 = sub_00000001404032D0(23);
        ((UISystem*)sub_0000000140390D80(pLocal8, pLocal9))->Broadcast();
        sub_0000000140356B90(&tLocal7);
    }
    sub_00000001408F38A0(pArg1);
    OnOpened(pArg1);
}
