// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14041E750;
struct Object_14069E350;
struct Object_140FB9940;
struct Object_140FB9940_1;
struct Object_140FB9940_2;
struct Object_140FB9940_3;
struct Object_140FB9940_4;
struct Object_140FC35D0;
struct Object_140FC3610;
struct Object_140FC3610_1;
struct Object_140FC36C0;
struct Object_1415FD020;
struct Tagged14005F1C0;
struct Widget;
struct sub_00000001415F2B80_Object;
struct Object_140FB9940_4
{
    char _unk0x00[0x8];
};
struct Object_140FB9940_3
{
    char _unk0x00[0x8];
};
struct Object_140FB9940_2
{
    char _unk0x00[0x8];
};
struct Object_140FB9940_1
{
    char _unk0x00[0x28];
};
struct Object_140FB9940
{
    char _unk0x00;
};
struct Tagged14005F1C0
{
    char _unk0x00[0x28];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Widget
{
    char _unk0x00[0x168];
    Object_140FB9940_1 at168[1];            // 0x168
    char _unk0x190[0x148];
    unsigned char n2D8;                     // 0x2D8
    char _unk0x2D9[0x27];
    unsigned char n300;                     // 0x300
    char _unk0x301[0xC7];
    void* ap3C8[1];                         // 0x3C8
    char _unk0x3D0[0x10];
    void* ap3E0[1];                         // 0x3E0
    char _unk0x3E8[0x40];
    void* p428;                             // 0x428
    Widget* p430;                           // 0x430
    Widget* p438;                           // 0x438
    Object_140FC36C0* p440;                 // 0x440
    void* p448;                             // 0x448
    void* p450;                             // 0x450
    char _unk0x458[0x10];
    Object_140FB9940_3 t468;                // 0x468
    Object_140FB9940_2 t470;                // 0x470
    Object_140FB9940_4 t478;                // 0x478
    Object_140FC35D0* p480;                 // 0x480
    void* p488;                             // 0x488
    Object_1415FD020* p490;                 // 0x490
};

extern char g_000000014A89FDA8[];   // 0x000000014A89FDA8
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_000000014041E750(Object_14041E750*);   // 0x000000014041E750
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_000000014069E350(Object_14069E350*);   // 0x000000014069E350
Widget* FindTile_140496060(Widget*, char const*);   // 0x00000001406A2C70
void* sub_0000000140728570(void*, void*);   // 0x0000000140728570
void* sub_000000014074ADB0(void*, void*);   // 0x000000014074ADB0
void* sub_000000014082CE60(void*, void*);   // 0x000000014082CE60
void* sub_0000000140FBF920(void*, void*);   // 0x0000000140FBF920
void sub_0000000140FBFCB0(void*, void*);   // 0x0000000140FBFCB0
void* sub_0000000140FC0630(void*, void*);   // 0x0000000140FC0630
void* sub_0000000140FC0670(void*, int);   // 0x0000000140FC0670
void* sub_0000000140FC06B0(void*, void*);   // 0x0000000140FC06B0
void* sub_0000000140FC1A80(void*, int);   // 0x0000000140FC1A80
void DestroyHeld(Tagged14005F1C0*);   // 0x0000000140FC2060
void sub_0000000140FC35D0(Object_140FC35D0*, int, int);   // 0x0000000140FC35D0
void sub_0000000140FC3610(Object_140FC3610*, Object_140FC3610_1*);   // 0x0000000140FC3610
void* sub_0000000140FC36C0(Object_140FC36C0*, void*);   // 0x0000000140FC36C0
bool sub_0000000140FC3AE0(void*);   // 0x0000000140FC3AE0
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
void* sub_00000001415B16D0(void*, void*);   // 0x00000001415B16D0
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0
void sub_00000001415E7760(void*, void*);   // 0x00000001415E7760
void sub_00000001415FBDC0(Object_1415FD020*, unsigned char);   // 0x00000001415FBDC0
void sub_000000014161E570(void*, int);   // 0x000000014161E570
int sub_0000000143701630();   // 0x0000000143701630
void* sub_0000000143EC22F0();   // 0x0000000143EC22F0
void* sub_0000000143EC23D0();   // 0x0000000143EC23D0
void* sub_0000000143EC24A0();   // 0x0000000143EC24A0

// 0x0000000140FB9940
void sub_0000000140FB9940(Widget* pArg1)
{
    if (!sub_0000000140FC3AE0(g_000000014A89FDA8))
    {
        int nLocal1;
        sub_0000000140FBFCB0(g_000000014A89FDA8, sub_0000000140FC1A80(&nLocal1, sub_0000000143701630()));
    }
    pArg1->ap3C8[0] = sub_000000014074ADB0(pArg1, (void*)"NormalDifficulty");
    pArg1->ap3C8[1] = sub_000000014074ADB0(pArg1, (void*)"NightmareDifficulty");
    pArg1->ap3C8[2] = sub_000000014074ADB0(pArg1, (void*)"HellDifficulty");
    pArg1->p428 = sub_000000014074ADB0(pArg1, (void*)"DesecratedZonesToggle");
    pArg1->p430 = FindDescendant(pArg1, (char const*)"GameNameContainer");
    pArg1->p438 = FindDescendant(pArg1, (char const*)"PasswordContainer");
    pArg1->p440 = (Object_140FC36C0*)sub_000000014082CE60(pArg1, (void*)"CustomGameNameInput");
    if (pArg1->p440)
    {
        Object_140FB9940 tLocal2 = {};
        Tagged14005F1C0 tLocal3;
        sub_0000000140FBF920(&tLocal3, &tLocal2);
        Object_140FC36C0* pLocal4 = pArg1->p440;
        sub_0000000140FC36C0(pLocal4, &tLocal3);
        DestroyHeld(&tLocal3);
    }
    pArg1->p450 = sub_000000014069D660(pArg1, (void*)"PreviewGameName");
    pArg1->p448 = sub_000000014082CE60(pArg1, (void*)"PasswordInput");
    for (int nLocal5 = 0; nLocal5 < 9; ++nLocal5)
    {
        Buffer tLocal6;
        D2Value1414FAA90Strc(&tLocal6, &pArg1->at168[nLocal5]);
        pArg1->ap3E0[nLocal5] = sub_0000000140FC06B0(pArg1, sub_000000014033DC20(&tLocal6));
        FreeBuffer(tLocal6);
    }
    pArg1->p488 = sub_0000000140FC0630(pArg1, (void*)"MaxLevelDifferenceInput");
    pArg1->p490 = (Object_1415FD020*)sub_000000014074ADB0(pArg1, (void*)"CharacterDifferenceToggle");
    pArg1->p480 = (Object_140FC35D0*)sub_0000000140FC0630(pArg1, (void*)"DesiredPlayerCountInput");
    if (pArg1->p480)
    {
        Object_140FC35D0* pLocal7 = pArg1->p480;
        sub_0000000140FC35D0(pLocal7, 2, 8);
        Object_140FC35D0* pLocal8 = pArg1->p480;
        int nLocal9 = sub_000000014041E750((Object_14041E750*)sub_0000000143EC22F0());
        sub_000000014161E570(pLocal8, nLocal9);
    }
    if (pArg1->p488)
    {
        void* pLocal10 = pArg1->p488;
        int nLocal11 = sub_000000014041E750((Object_14041E750*)sub_0000000143EC23D0());
        sub_000000014161E570(pLocal10, nLocal11);
    }
    if (pArg1->p490)
    {
        Object_1415FD020* pLocal12 = pArg1->p490;
        sub_00000001415FBDC0(pLocal12, sub_000000014041E750((Object_14041E750*)sub_0000000143EC24A0()) ? true : false);
    }
    Widget* pLocal13 = FindTile_140496060(pArg1, (char const*)"ClassicIcon");
    if (pLocal13)
    {
        void* pLocal14;
        pArg1->t470 = *(Object_140FB9940_2*)sub_0000000140728570(pLocal13, &pLocal14);
    }
    Widget* pLocal15 = FindTile_140496060(pArg1, (char const*)"LadderIcon");
    if (pLocal15)
    {
        void* pLocal16;
        pArg1->t468 = *(Object_140FB9940_3*)sub_0000000140728570(pLocal15, &pLocal16);
    }
    Widget* pLocal17 = FindTile_140496060(pArg1, (char const*)"HardcoreIcon");
    if (pLocal17)
    {
        void* pLocal18;
        pArg1->t478 = *(Object_140FB9940_4*)sub_0000000140728570(pLocal17, &pLocal18);
    }
    for (int nLocal19 = 0; nLocal19 < 9; ++nLocal19)
    {
        void* pLocal20 = pArg1->ap3E0[nLocal19];
        if (pLocal20)
        {
            Object_14069E350* pLocal21 = (Object_14069E350*)sub_00000001415B16D0(pLocal20, (void*)"Container");
            if (pLocal21)
            {
                for (int nLocal22 = 0; (unsigned long long)(long long)nLocal22 < (unsigned long long)sub_000000014069E350(pLocal21); ++nLocal22)
                {
                    Object_140FC3610* pLocal23 = (Object_140FC3610*)sub_0000000140FC0670(pLocal21, nLocal22);
                    if (pLocal23)
                    {
                        sub_00000001415E7760(pLocal23, &pArg1->n2D8);
                        sub_0000000140FC3610(pLocal23, (Object_140FC3610_1*)(&pArg1->n300));
                    }
                }
            }
        }
    }
    sub_00000001415B01F0((sub_00000001415F2B80_Object*)pArg1);
}
