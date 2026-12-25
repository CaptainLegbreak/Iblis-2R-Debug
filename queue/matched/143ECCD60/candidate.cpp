// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_14038FF10;
struct Object_1406A3DD0;
struct Object_143ECCD60;
struct Object_143ECD570;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_143ECCD60
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_143ECD570
{
    char _unk0x00[0x1A0];
    int n1A0;                               // 0x1A0
    unsigned char n1A4;                     // 0x1A4
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void sub_0000000140536DD0(unsigned char);   // 0x0000000140536DD0
// iblis: differs the function keeps parameters of other sizes
void* sub_00000001406A2CF0(void*, void*);   // 0x00000001406A2CF0
int sub_00000001406A3DD0(Object_1406A3DD0*);   // 0x00000001406A3DD0
void* sub_0000000140F86460(void*);   // 0x0000000140F86460
void* sub_000000014158F760(void*);   // 0x000000014158F760
void* sub_00000001415B16D0(void*, void*);   // 0x00000001415B16D0
void* sub_00000001415EBC50(void*, int);   // 0x00000001415EBC50
void sub_0000000143ECC9C0(Object_143ECD570*);   // 0x0000000143ECC9C0
void sub_0000000143ECDD10(void*, unsigned char);   // 0x0000000143ECDD10
void sub_0000000143ECE0D0(void*, void*);   // 0x0000000143ECE0D0
void sub_0000000143EDC980(void*);   // 0x0000000143EDC980

// 0x0000000143ECCD60
void sub_0000000143ECCD60(Object_143ECD570* pArg1)
{
    if (sub_0000000140336790())
    {
        sub_0000000140536DD0(0);
        pArg1->n1A4 = 0;
    }
    else if (pArg1->n1A4)
    {
        Object_140356B90 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
        ((UISystem*)sub_0000000140390D80(pLocal2, (void*)"ChronicleRewardsPanel"))->Broadcast();
        sub_0000000140356B90(&tLocal1);
    }
    Object_143ECCD60* pLocal3 = (Object_143ECCD60*)sub_00000001415B16D0(pArg1, (void*)"Background");
    if (pLocal3)
    {
        Object_14038FF10* pLocal4 = (Object_14038FF10*)sub_000000014158F760((void*)"UISwitcher");
        bool bLocal5 = pLocal4 && sub_000000014038FF10(pLocal4);
        pLocal3->Slot9(!bLocal5 ? true : false);
        pLocal3->Slot10(!bLocal5 ? true : false);
    }
    sub_0000000143ECDD10(pArg1, 0);
    sub_0000000143ECC9C0(pArg1);
    sub_0000000143EDC980(pArg1);
    if (pArg1->n1A0 == 3)
    {
        Object_1406A3DD0* pLocal6 = (Object_1406A3DD0*)sub_00000001406A2CF0(pArg1, (void*)"ChronicleTabs");
        if (pLocal6 && sub_00000001406A3DD0(pLocal6) > 0)
        {
            void* pLocal7 = sub_00000001415EBC50(pLocal6, 0);
            sub_0000000143ECE0D0(pArg1, sub_0000000140F86460(pLocal7));
        }
    }
}
