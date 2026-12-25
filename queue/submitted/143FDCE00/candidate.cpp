// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2RLoadingStrc;
struct Object_140356B90;
struct Object_1406A3D20;
struct Object_1406A3DD0;
struct Object_143FDCE00;
struct Object_143FDCE00_1;
struct Object_143FDCE00_2;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_143FDCE00_2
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
struct Object_143FDCE00_1
{
    char _unk0x00[0x28];
};
struct Object_143FDCE00
{
    char _unk0x00[0x122];
    unsigned short n122;                    // 0x122
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct D2RLoadingStrc
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
    int n16C;                               // 0x16C
    Object_143FDCE00_1 at170[1];            // 0x170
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
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
void* sub_0000000140502C70(void*, void*, void*);   // 0x0000000140502C70
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
int sub_00000001406A3D20(Object_1406A3D20*);   // 0x00000001406A3D20
int sub_00000001406A3DD0(Object_1406A3DD0*);   // 0x00000001406A3DD0
void* sub_00000001406B5E40(void*, void*);   // 0x00000001406B5E40
void* sub_0000000140F53D60();   // 0x0000000140F53D60
void sub_000000014158EFA0(bool);   // 0x000000014158EFA0
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void sub_00000001415EB2B0(void*, int, unsigned char);   // 0x00000001415EB2B0
void sub_00000001415EB530(void*, int, unsigned char);   // 0x00000001415EB530
void sub_0000000143FDE140(void*);   // 0x0000000143FDE140

// 0x0000000143FDCE00
void sub_0000000143FDCE00(D2RLoadingStrc* pArg1)
{
    Object_1406A3DD0* pLocal1 = (Object_1406A3DD0*)sub_00000001406B5E40(pArg1, (void*)"LobbyTabs");
    if (pLocal1)
    {
        unsigned char nLocal2 = 1;
        Object_143FDCE00* pLocal3 = (Object_143FDCE00*)sub_0000000140F53D60();
        if (pLocal3)
        {
            unsigned char nLocal4 = pLocal3->n122 & 4 ? true : false;
            unsigned char nLocal5 = pLocal3->n122 & 8 ? true : false;
            if (nLocal4 && nLocal5)
                nLocal2 = 0;
        }
        for (int nLocal6 = 0; nLocal6 < 3; ++nLocal6)
        {
            if (sub_00000001403BD260(&pArg1->at170[nLocal6], (void*)"PlayPanel"))
            {
                sub_00000001415EB530(pLocal1, nLocal6, nLocal2);
                break;
            }
        }
        int nLocal7 = sub_00000001406A3DD0(pLocal1);
        int nLocal8 = 0;
        pArg1->n168 = *(int*)sub_0000000140502C70(&pArg1->n168, &nLocal8, &nLocal7);
        sub_00000001415EB2B0(pLocal1, pArg1->n168, 0);
        pArg1->n16C = sub_00000001406A3D20((Object_1406A3D20*)pLocal1);
        sub_0000000143FDE140(pArg1);
    }
    Object_143FDCE00_2* pLocal9 = (Object_143FDCE00_2*)sub_00000001406A2C30(pArg1, (void*)"CloseButton");
    if (pLocal9)
    {
        bool bLocal10 = sub_0000000140336790();
        pLocal9->Slot9(!bLocal10 ? true : false);
        pLocal9->Slot10(!bLocal10 ? true : false);
    }
    Object_140356B90 tLocal11;
    void* pLocal12 = sub_0000000140355A80(&tLocal11, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"LoadPanel", (void*)9));
    ((UISystem*)sub_0000000140390D80(pLocal12, (void*)"LadderPanel"))->Broadcast();
    sub_0000000140356B90(&tLocal11);
    sub_000000014158EFA0(false);
    OnOpened(pArg1);
}
