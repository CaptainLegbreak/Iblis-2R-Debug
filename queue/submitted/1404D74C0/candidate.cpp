// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_14038FF10;
struct Object_1404D74C0;
struct Object_1404D74C0_1;
struct Object_1404D74C0;
struct Object_1404D74C0_3;
struct Object_1404D74C0;
struct Object_1404D74C0_5;
struct Object_1404D74C0_6;
struct Object_1404D74C0_7;
struct Object_1404D74C0_8;
struct Object_1404D74C0_9;
struct Object_1404D74C0_10;
struct Object_1404D74C0_11;
struct Object_1404D74C0_12;
struct alignas(8) Object_1404D74C0
{
    void* _unk0x00[17];
};
struct alignas(8) Object_1404D74C0_1
{
    void* _unk0x00[18];
};
struct alignas(8) Object_1404D74C0_3
{
    void* _unk0x00[18];
};
struct alignas(8) Object_1404D74C0_5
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
struct Object_1404D74C0_6
{
    void* _unk0x00[36];
};
struct alignas(8) Object_1404D74C0_7
{
    void* _unk0x00[18];
};
struct alignas(8) Object_1404D74C0_8
{
    void* _unk0x00[18];
};
struct alignas(8) Object_1404D74C0_9
{
    void* _unk0x00[36];
};
struct alignas(8) Object_1404D74C0_10
{
    void* _unk0x00[18];
};
struct Object_1404D74C0_11
{
    void* _unk0x00[18];
};
struct Object_1404D74C0_12
{
    long long _unk0x00[36];
};

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
bool sub_00000001403E7F20(int, void*, void*, void*, void*);   // 0x00000001403E7F20
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
bool sub_0000000140403640(unsigned char, unsigned char);   // 0x0000000140403640
int sub_00000001404B9250();   // 0x00000001404B9250
bool sub_00000001405F9E30();   // 0x00000001405F9E30
void sub_000000014069EDC0(unsigned char);   // 0x000000014069EDC0
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
void* GetPanel(void*);   // 0x000000014158F760

// 0x00000001404D74C0
void sub_00000001404D74C0()
{
    if (sub_00000001404B9250() || sub_00000001405F9E30())
    {
        return;
    }
    Object_1404D74C0_5 tLocal5;
    if (sub_00000001404032B0(9))
    {
        Object_1404D74C0_1 tLocal1;
        Object_1404D74C0 tLocal2;
        tLocal2 = *(Object_1404D74C0*)sub_000000014035B680_Arg(&tLocal1, (void*)"PausePanelMessage", (void*)17);
        Object_1404D74C0_3 tLocal3;
        Object_1404D74C0 tLocal4;
        tLocal4 = *(Object_1404D74C0*)sub_000000014035B680_Arg(&tLocal3, (void*)"Close", (void*)5);
        *(Object_1404D74C0*)(&tLocal5) = tLocal4;
        *(Object_1404D74C0*)(&tLocal5.n90) = tLocal2;
        Object_1404D74C0_6 tLocal6;
        sub_0000000140355A80((Object_140355A80*)(&tLocal6), (Object_140355A80_3*)(&tLocal5.n90), (Object_140355A80_4*)(&tLocal5));
        UISystem::Broadcast(&tLocal6);
        sub_0000000140356B90((Object_140356B90*)(&tLocal6));
        return;
    }
    unsigned char nLocal7 = (unsigned char)sub_0000000140403640(0, 1);
    if (sub_0000000140336790())
    {
        void* pLocal8 = GetPanel((void*)"UISwitcher");
        if (pLocal8 && sub_000000014038FF10((Object_14038FF10*)pLocal8))
        {
            Object_1404D74C0_7 tLocal9;
            *(Object_1404D74C0*)(&tLocal5.n120) = *(Object_1404D74C0*)sub_000000014035B680_Arg(&tLocal9, (void*)"ClosePanel", (void*)10);
            Object_1404D74C0_8 tLocal10;
            *(Object_1404D74C0*)(&tLocal5.n1A8) = *(Object_1404D74C0*)sub_000000014035B680_Arg(&tLocal10, (void*)"PanelManager", (void*)12);
            *(Object_1404D74C0*)(&tLocal5.n230) = *(Object_1404D74C0*)(&tLocal5.n120);
            *(Object_1404D74C0*)(&tLocal5.n2C0) = *(Object_1404D74C0*)(&tLocal5.n1A8);
            Object_1404D74C0_9 tLocal12;
            void* pLocal11 = sub_0000000140355A80((Object_140355A80*)(&tLocal12), (Object_140355A80_3*)(&tLocal5.n2C0), (Object_140355A80_4*)(&tLocal5.n230));
            UISystem::Broadcast(sub_0000000140390D80(pLocal11, (void*)"UISwitcher"));
            sub_0000000140356B90((Object_140356B90*)(&tLocal12));
            nLocal7 = 1;
        }
        else
        {
            Object_1404D74C0_10 tLocal13;
            *(Object_1404D74C0*)(&tLocal5.n350) = *(Object_1404D74C0*)sub_000000014035B680_Arg(&tLocal13, (void*)"OpenPanel", (void*)9);
            Object_1404D74C0_11 tLocal14;
            *(Object_1404D74C0*)(&tLocal5.n3D8) = *(Object_1404D74C0*)sub_000000014035B680_Arg(&tLocal14, (void*)"PanelManager", (void*)12);
            *(Object_1404D74C0*)(&tLocal5.n460) = *(Object_1404D74C0*)(&tLocal5.n350);
            *(Object_1404D74C0*)(&tLocal5.n4F0) = *(Object_1404D74C0*)(&tLocal5.n3D8);
            Object_1404D74C0_12 tLocal16;
            void* pLocal15 = sub_0000000140355A80((Object_140355A80*)(&tLocal16), (Object_140355A80_3*)(&tLocal5.n4F0), (Object_140355A80_4*)(&tLocal5.n460));
            UISystem::Broadcast(sub_0000000140390D80(pLocal15, (void*)"UISwitcher"));
            sub_0000000140356B90((Object_140356B90*)(&tLocal16));
        }
        return;
    }
    if (!nLocal7)
    {
        sub_000000014069EDC0(1);
        if (sub_0000000140336790())
        {
            sub_00000001403E7F20(31, 0, 0, 0, 0);
        }
    }
}
