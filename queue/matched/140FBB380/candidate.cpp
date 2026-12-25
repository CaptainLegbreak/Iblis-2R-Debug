// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_140356B90;
struct Object_14038FF10;
struct Object_14074C0B0;
struct Object_140FBB380;
struct Object_140FBB380_1;
struct Object_140FC3390;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_140FBB380_1
{
    char _unk0x00[0x122];
    short n122;                             // 0x122
    unsigned char n124;                     // 0x124
};
struct Object_140FBB380
{
    char _unk0x00[0x2D0];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x87];
    unsigned char n358;                     // 0x358
    char _unk0x359[0x33];
    int n38C;                               // 0x38C
    char _unk0x390[0x98];
    Object_14074C0B0* p428;                 // 0x428
    char _unk0x430[0x50];
    Object_140FC3390* p480;                 // 0x480
    Object_140FC3390* p488;                 // 0x488
    Object_14074C0B0* p490;                 // 0x490
    char _unk0x498[0x8];
    unsigned char n4A0;                     // 0x4A0
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_0000000140561820(void*);   // 0x0000000140561820
void sub_000000014068BF30(void*);   // 0x000000014068BF30
bool sub_000000014074C0B0(Object_14074C0B0*);   // 0x000000014074C0B0
void* sub_0000000140F53D60();   // 0x0000000140F53D60
void* sub_0000000140FBDB90(void*);   // 0x0000000140FBDB90
void* sub_0000000140FC3390(Object_140FC3390*);   // 0x0000000140FC3390
void* sub_0000000140FC3D40(void*);   // 0x0000000140FC3D40
void* sub_000000014158F760(void*);   // 0x000000014158F760
void OnClosed(void*);   // 0x00000001415B0680
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void sub_00000001415DE6A0(void*, int);   // 0x00000001415DE6A0
void sub_0000000142A485A0(void*, int);   // 0x0000000142A485A0
bool sub_0000000143C5DCC0(unsigned short, int, unsigned char);   // 0x0000000143C5DCC0
void* sub_0000000143EC2220();   // 0x0000000143EC2220
void* sub_0000000143EC22F0();   // 0x0000000143EC22F0
void* sub_0000000143EC23D0();   // 0x0000000143EC23D0
void* sub_0000000143EC24A0();   // 0x0000000143EC24A0
void* sub_0000000143EC2710();   // 0x0000000143EC2710

// 0x0000000140FBB380
void sub_0000000140FBB380(Object_140FBB380* pArg1)
{
    void* pLocal1 = sub_0000000140FBDB90(pArg1);
    if (pLocal1)
        sub_00000001415DE6A0(pLocal1, 1);
    sub_000000014068BF30(&pArg1->n2D0);
    Object_14038FF10* pLocal2 = (Object_14038FF10*)sub_000000014158F760(sub_000000014033DC20(&pArg1->n4A0));
    if (pLocal2 && sub_000000014038FF10(pLocal2))
    {
        if (!pArg1->n358)
        {
            Object_140356B90 tLocal3;
            ((UISystem*)sub_0000000140355A80(&tLocal3, sub_000000014035B680_Arg((void*)"ConsoleLobby", (void*)12), sub_000000014035B680_Arg((void*)"ClosedPlaySubPanel", (void*)18)))->Broadcast();
            sub_0000000140356B90(&tLocal3);
        }
        sub_00000001415B5F80((D2UIWidgetStrc*)pLocal2);
        sub_00000001403965F0(&pArg1->n4A0);
    }
    void* pLocal4 = sub_0000000143EC2220();
    int nLocal5 = pArg1->n38C;
    sub_0000000142A485A0(pLocal4, nLocal5);
    if (pArg1->p480 && sub_0000000140561820(sub_0000000140FC3390(pArg1->p480)))
    {
        void* pLocal6 = sub_0000000143EC22F0();
        int nLocal7 = *(int*)sub_0000000140FC3D40(sub_0000000140FC3390(pArg1->p480));
        sub_0000000142A485A0(pLocal6, nLocal7);
    }
    if (pArg1->p488 && sub_0000000140561820(sub_0000000140FC3390(pArg1->p488)))
    {
        void* pLocal8 = sub_0000000143EC23D0();
        int nLocal9 = *(int*)sub_0000000140FC3D40(sub_0000000140FC3390(pArg1->p488));
        sub_0000000142A485A0(pLocal8, nLocal9);
    }
    if (pArg1->p490)
    {
        void* pLocal10 = sub_0000000143EC24A0();
        int nLocal11 = sub_000000014074C0B0(pArg1->p490);
        sub_0000000142A485A0(pLocal10, nLocal11);
    }
    Object_140FBB380_1* pLocal12 = (Object_140FBB380_1*)sub_0000000140F53D60();
    if (pArg1->p428 && pLocal12 && sub_0000000143C5DCC0(pLocal12->n122, pArg1->n38C, pLocal12->n124))
    {
        void* pLocal13 = sub_0000000143EC2710();
        int nLocal14 = sub_000000014074C0B0(pArg1->p428);
        sub_0000000142A485A0(pLocal13, nLocal14);
    }
    OnClosed(pArg1);
}
