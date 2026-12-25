// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct D2RLoadingStrc;
struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_1404884E0;
struct Object_143FEC1E0;
struct Object_143FEB170;
struct Object_143FEB170_1;
struct Object_143FEB170_2;
struct Object_143FEB170_1;
struct Object_143FEB170_4;
struct Object_143FEB170_1;
struct Object_143FEB170_6;
struct Object_143FEB170_7;
struct Object_143FEB170_8;
struct Object_143FEB170_9;
struct Object_143FEB170_10;
struct Object_143FEB170_11;
struct Object_143FEB170_12;
struct Object_143FEB170_13;
struct Object_143FEB170_14;
struct Object_143FEB170_15;
struct Object_143FEB170
{
    char _unk0x00[0x417];
    unsigned char n417;                 // 0x417
    char _unk0x418[0x70B];
    unsigned char nB23;                 // 0xB23
};
struct alignas(8) Object_143FEB170_1
{
    void* _unk0x00[17];
};
struct alignas(8) Object_143FEB170_2
{
    void* _unk0x00[18];
};
struct alignas(8) Object_143FEB170_4
{
    void* _unk0x00[18];
};
struct alignas(8) Object_143FEB170_6
{
    void* _unk0x00[18];
    unsigned char n90;                  // 0x90
    unsigned char _unk0x91;
    unsigned short _unk0x92;
    int _unk0x94;
    void* _unk0x98[17];
    unsigned char n120;                 // 0x120
    unsigned char _unk0x121;
    unsigned short _unk0x122;
    int _unk0x124;
    void* _unk0x128[16];
    unsigned char n1A8;                 // 0x1A8
    unsigned char _unk0x1A9;
    unsigned short _unk0x1AA;
    int _unk0x1AC;
    void* _unk0x1B0[16];
    unsigned char n230;                 // 0x230
    unsigned char _unk0x231;
    unsigned short _unk0x232;
    int _unk0x234;
    void* _unk0x238[17];
    unsigned char n2C0;                 // 0x2C0
    unsigned char _unk0x2C1;
    unsigned short _unk0x2C2;
    int _unk0x2C4;
    void* _unk0x2C8[17];
    unsigned char n350;                 // 0x350
    unsigned char _unk0x351;
    unsigned short _unk0x352;
    int _unk0x354;
    void* _unk0x358[16];
    unsigned char n3D8;                 // 0x3D8
    unsigned char _unk0x3D9;
    unsigned short _unk0x3DA;
    int _unk0x3DC;
    void* _unk0x3E0[16];
    unsigned char n460;                 // 0x460
    unsigned char _unk0x461;
    unsigned short _unk0x462;
    int _unk0x464;
    void* _unk0x468[17];
    unsigned char n4F0;                 // 0x4F0
    unsigned char _unk0x4F1;
    unsigned short _unk0x4F2;
    int _unk0x4F4;
    void* _unk0x4F8[16];
};
struct alignas(8) Object_143FEB170_7
{
    void* _unk0x00[36];
};
struct Object_143FEB170_8
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
    char _unk0x170[0x18];
    int n188;                           // 0x188
};
struct alignas(8) Object_143FEB170_9
{
    long long _unk0x00[66];
};
struct alignas(8) Object_143FEB170_10
{
    void* _unk0x00[18];
};
struct alignas(8) Object_143FEB170_11
{
    void* _unk0x00[18];
};
struct alignas(8) Object_143FEB170_12
{
    void* _unk0x00[36];
};
struct Object_143FEB170_13
{
    void* _unk0x00[18];
};
struct Object_143FEB170_14
{
    void* _unk0x00[18];
};
struct Object_143FEB170_15
{
    void* _unk0x00[36];
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool sub_00000001403366C0();   // 0x00000001403366C0
void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
void sub_0000000140369E10(unsigned char);   // 0x0000000140369E10
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
bool sub_0000000140481490();   // 0x0000000140481490
void* sub_00000001404884E0(Object_1404884E0*, void*);   // 0x00000001404884E0
namespace Object_140488810
{
void* Object_140488810(void*);   // 0x0000000140488810
// iblis: differs the object is seen here through a placeholder type of this unit
}
unsigned char sub_000000014103F000(int);   // 0x000000014103F000
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
void sub_000000014158EA90();   // 0x000000014158EA90
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
bool sub_00000001419C66D0(void*, void*);   // 0x00000001419C66D0
int sub_0000000143FEC1E0(void*, Object_143FEC1E0*);   // 0x0000000143FEC1E0
void* sub_0000000143FEC740(void*);   // 0x0000000143FEC740
bool sub_0000000143FED840(void*);   // 0x0000000143FED840

// 0x0000000143FEB170
void sub_0000000143FEB170(Object_143FEB170_8* pArg1)
{
    sub_000000014103F000(1);
    if (sub_0000000140481490())
    {
        sub_0000000140369E10(1);
    }
    Object_143FEB170* pLocal1 = (Object_143FEB170*)GetGlobalInitParams();
    int nLocal2 = 0;
    sub_00000001419C66D0((void*)"First Time", &nLocal2);
    bool nLocal3 = pLocal1->nB23 || !nLocal2;
    Object_143FEB170_6 tLocal8;
    if (sub_00000001403366C0() || (pLocal1->n417 && !nLocal3))
    {
        Object_143FEB170_1 tLocal5;
        Object_143FEB170_2 tLocal4;
        tLocal5 = *(Object_143FEB170_1*)sub_000000014035B680_Arg(&tLocal4, (void*)"UnloadPanel", (void*)11);
        Object_143FEB170_1 tLocal7;
        Object_143FEB170_4 tLocal6;
        tLocal7 = *(Object_143FEB170_1*)sub_000000014035B680_Arg(&tLocal6, (void*)"PanelManager", (void*)12);
        *(Object_143FEB170_1*)(&tLocal8) = tLocal5;
        *(Object_143FEB170_1*)(&tLocal8.n90) = tLocal7;
        Object_143FEB170_7 tLocal10;
        void* pLocal9 = sub_0000000140355A80((Object_140355A80*)(&tLocal10), (Object_140355A80_3*)(&tLocal8.n90), (Object_140355A80_4*)(&tLocal8));
        UISystem::Broadcast(sub_0000000140390D80(pLocal9, (void*)"LogoMenuPanel"));
        sub_0000000140356B90((Object_140356B90*)(&tLocal10));
        sub_000000014158EA90();
    }
    else
    {
        void* pLocal11 = sub_0000000143FEC740((void*)"TitleScreenPanel");
        if (!pLocal11 || !sub_0000000143FED840(pLocal11))
        {
            pArg1->n188 = 0;
            Object_143FEB170_9 tLocal12;
            Object_140488810::Object_140488810(&tLocal12);
            sub_0000000143FEC1E0(pArg1->p168, (Object_143FEC1E0*)(&tLocal12));
            Object_143FEB170_10 tLocal13;
            *(Object_143FEB170_1*)(&tLocal8.n120) = *(Object_143FEB170_1*)sub_000000014035B680_Arg(&tLocal13, (void*)"Play", (void*)4);
            Object_143FEB170_11 tLocal14;
            *(Object_143FEB170_1*)(&tLocal8.n1A8) = *(Object_143FEB170_1*)sub_000000014035B680_Arg(&tLocal14, (void*)"MoviePlayerMessage", (void*)18);
            *(Object_143FEB170_1*)(&tLocal8.n230) = *(Object_143FEB170_1*)(&tLocal8.n120);
            *(Object_143FEB170_1*)(&tLocal8.n2C0) = *(Object_143FEB170_1*)(&tLocal8.n1A8);
            Object_143FEB170_12 tLocal16;
            void* pLocal15 = sub_0000000140355A80((Object_140355A80*)(&tLocal16), (Object_140355A80_3*)(&tLocal8.n2C0), (Object_140355A80_4*)(&tLocal8.n230));
            UISystem::Broadcast(sub_00000001404884E0((Object_1404884E0*)pLocal15, &tLocal12));
            sub_0000000140356B90((Object_140356B90*)(&tLocal16));
            Object_143FEB170_13 tLocal17;
            *(Object_143FEB170_1*)(&tLocal8.n3D8) = *(Object_143FEB170_1*)sub_000000014035B680_Arg(&tLocal17, (void*)"MoviePlayerMessage", (void*)18);
            Object_143FEB170_14 tLocal18;
            *(Object_143FEB170_1*)(&tLocal8.n350) = *(Object_143FEB170_1*)sub_000000014035B680_Arg(&tLocal18, (void*)"DisableHoldToSkip", (void*)17);
            *(Object_143FEB170_1*)(&tLocal8.n460) = *(Object_143FEB170_1*)(&tLocal8.n350);
            *(Object_143FEB170_1*)(&tLocal8.n4F0) = *(Object_143FEB170_1*)(&tLocal8.n3D8);
            Object_143FEB170_15 tLocal19;
            sub_0000000140355A80((Object_140355A80*)(&tLocal19), (Object_140355A80_3*)(&tLocal8.n4F0), (Object_140355A80_4*)(&tLocal8.n460));
            UISystem::Broadcast(&tLocal19);
            sub_0000000140356B90((Object_140356B90*)(&tLocal19));
        }
    }
    OnOpened((D2RLoadingStrc*)pArg1);
}
