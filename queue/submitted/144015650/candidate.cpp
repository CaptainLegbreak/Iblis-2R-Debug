// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_144002B50;
struct Unk_14010F420_UI;
struct Widget;
struct Object_144015650;
struct Object_144015650_1;
struct Object_144015650_2;
struct Object_144015650_3;
struct Object_144015650_4;
struct Object_144015650_5;
struct Object_144015650_6;
struct Object_144015650_7;
struct Object_144015650_8;
struct Object_144015650_9;
struct Object_144015650_10;
struct Object_144015650_11;
struct Object_144015650_12;
struct Object_144015650_13;
struct Object_144015650_4;
struct Object_144015650_15;
struct Object_144015650_4;
struct Object_144015650_17;
struct Object_144015650_18;
struct alignas(8) Object_144015650
{
    long long _unk0x00[18];
};
struct Object_144015650_1
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_144015650_2
{
    char _unk0x00[0x10];
    unsigned int n10;                   // 0x10
};
struct Object_144015650_3
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
};
struct alignas(8) Object_144015650_4
{
    void* _unk0x00[17];
};
struct alignas(8) Object_144015650_5
{
    long long _unk0x00[18];
};
struct alignas(8) Object_144015650_6
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[17];
    unsigned char nA8;                  // 0xA8
    unsigned char _unk0xA9;
    unsigned short _unk0xAA;
    int _unk0xAC;
    void* _unk0xB0[17];
    unsigned char n138;                 // 0x138
    unsigned char _unk0x139;
    unsigned short _unk0x13A;
    int _unk0x13C;
    void* _unk0x140[16];
    unsigned char n1C0;                 // 0x1C0
    unsigned char _unk0x1C1;
    unsigned short _unk0x1C2;
    int _unk0x1C4;
    void* _unk0x1C8[16];
    unsigned char n248;                 // 0x248
    unsigned char _unk0x249;
    unsigned short _unk0x24A;
    int _unk0x24C;
    void* _unk0x250[17];
    unsigned char n2D8;                 // 0x2D8
    unsigned char _unk0x2D9;
    unsigned short _unk0x2DA;
    int _unk0x2DC;
    void* _unk0x2E0[17];
    unsigned char n368;                 // 0x368
    unsigned char _unk0x369;
    unsigned short _unk0x36A;
    int _unk0x36C;
    void* _unk0x370[16];
    unsigned char n3F0;                 // 0x3F0
    unsigned char _unk0x3F1;
    unsigned short _unk0x3F2;
    int _unk0x3F4;
    void* _unk0x3F8[16];
    unsigned char n478;                 // 0x478
    unsigned char _unk0x479;
    unsigned short _unk0x47A;
    int _unk0x47C;
    void* _unk0x480[17];
    unsigned char n508;                 // 0x508
    unsigned char _unk0x509;
    unsigned short _unk0x50A;
    int _unk0x50C;
    void* _unk0x510[17];
};
struct alignas(8) Object_144015650_7
{
    long long _unk0x00[18];
};
struct alignas(8) Object_144015650_8
{
    long long _unk0x00[36];
};
struct alignas(8) Object_144015650_9
{
    long long _unk0x00[18];
};
struct alignas(8) Object_144015650_10
{
    long long _unk0x00[18];
};
struct alignas(8) Object_144015650_11
{
    long long _unk0x00[36];
};
struct alignas(8) Object_144015650_12
{
    long long _unk0x00[5];
};
struct alignas(8) Object_144015650_13
{
    long long _unk0x00[18];
};
struct alignas(8) Object_144015650_15
{
    long long _unk0x00[18];
};
struct alignas(8) Object_144015650_17
{
    long long _unk0x00[36];
};
struct alignas(8) Object_144015650_18
{
    long long _unk0x00[5];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710
void* sub_00000001408F4AF0(void*);   // 0x00000001408F4AF0
bool sub_0000000140F54150(unsigned short, void*);   // 0x0000000140F54150
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
bool sub_000000014158EA50();   // 0x000000014158EA50
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
void sub_000000014158F900();   // 0x000000014158F900
void OnMessage(Widget*, void*);   // 0x00000001415B04B0
void sub_0000000141603830(void*, void*);   // 0x0000000141603830
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001416039B0(void*, unsigned char);   // 0x00000001416039B0
void* sub_0000000144002B50(Object_144002B50*, void*, unsigned char);   // 0x0000000144002B50
void* sub_0000000144009BA0(void*);   // 0x0000000144009BA0
bool sub_0000000144014F00(void*, void*);   // 0x0000000144014F00

// 0x0000000144015650
void sub_0000000144015650(Object_144015650_3* pArg1, Object_144015650_1* pArg2)
{
    bool nLocal1 = 0;
    Object_144015650_2* pLocal2 = (Object_144015650_2*)sub_0000000140699530(pArg2);
    void* pLocal3 = pArg2;
    Object_144015650 tLocal4;
    if (sub_00000001403670A0(pLocal3, sub_000000014035B680_Arg(&tLocal4, (void*)"InputMessage", (void*)12)))
    {
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case -5280768905400663532:
        {
            unsigned short nLocal5 = *(unsigned short*)((char*)pLocal2 + 16);
            nLocal1 = !sub_0000000140F54150(nLocal5, sub_00000001408F4AF0(pArg1->p168));
            break;
        }
        case 2180753121668318612:
        {
            if (!sub_000000014158EA50())
            {
                switch (pLocal2->n10)
                {
                        Object_144015650_6 tLocal7;
                case 23:
                {
                            Object_144015650_5 tLocal6;
                    *(Object_144015650_4*)(&tLocal7.n138) = *(Object_144015650_4*)sub_000000014035B680_Arg(&tLocal6, (void*)"ClosePanel", (void*)10);
                            Object_144015650_7 tLocal8;
                    *(Object_144015650_4*)(&tLocal7.n1C0) = *(Object_144015650_4*)sub_000000014035B680_Arg(&tLocal8, (void*)"PanelManager", (void*)12);
                    *(Object_144015650_4*)(&tLocal7.n248) = *(Object_144015650_4*)(&tLocal7.n138);
                    *(Object_144015650_4*)(&tLocal7.n2D8) = *(Object_144015650_4*)(&tLocal7.n1C0);
                            Object_144015650_8 tLocal10;
                    void* pLocal9 = sub_0000000140355A80((Object_140355A80*)(&tLocal10), (Object_140355A80_3*)(&tLocal7.n2D8), (Object_140355A80_4*)(&tLocal7.n248));
                    UISystem::Broadcast(sub_0000000140390D80(pLocal9, (void*)"CharacterCreateNamePanel"));
                    sub_0000000140356B90((Object_140356B90*)(&tLocal10));
                            Object_144015650_9 tLocal11;
                    *(Object_144015650_4*)(&tLocal7.n368) = *(Object_144015650_4*)sub_000000014035B680_Arg(&tLocal11, (void*)"ToConsoleCharacterOptions", (void*)25);
                            Object_144015650_10 tLocal12;
                    *(Object_144015650_4*)(&tLocal7.n3F0) = *(Object_144015650_4*)sub_000000014035B680_Arg(&tLocal12, (void*)"ConsoleCharacterCreate", (void*)22);
                    *(Object_144015650_4*)(&tLocal7.n478) = *(Object_144015650_4*)(&tLocal7.n368);
                    *(Object_144015650_4*)(&tLocal7.n508) = *(Object_144015650_4*)(&tLocal7.n3F0);
                            Object_144015650_11 tLocal13;
                    UISystem::Broadcast(sub_0000000140355A80((Object_140355A80*)(&tLocal13), (Object_140355A80_3*)(&tLocal7.n508), (Object_140355A80_4*)(&tLocal7.n478)));
                    sub_0000000140356B90((Object_140356B90*)(&tLocal13));
                    void* pLocal14 = pArg1->p168;
                    sub_00000001416039B0(pLocal14, 1);
                    nLocal1 = 1;
                    break;
                }
                case 9:
                {
                            Object_144015650_12 tLocal15;
                    D2Value1414FAA90Strc(&tLocal15, sub_00000001408F4AF0(pArg1->p168));
                            Object_144015650_4 tLocal17;
                            Object_144015650_13 tLocal16;
                    tLocal17 = *(Object_144015650_4*)sub_000000014035B680_Arg(&tLocal16, (void*)"TryCreateCharacter", (void*)18);
                            Object_144015650_15 tLocal18;
                            Object_144015650_4 tLocal19;
                    tLocal19 = *(Object_144015650_4*)sub_000000014035B680_Arg(&tLocal18, (void*)"ConsoleCharacterCreate", (void*)22);
                    *(Object_144015650_4*)(&tLocal7.n18) = tLocal17;
                    *(Object_144015650_4*)(&tLocal7.nA8) = tLocal19;
                            Object_144015650_17 tLocal21;
                    void* pLocal20 = sub_0000000140355A80((Object_140355A80*)(&tLocal21), (Object_140355A80_3*)(&tLocal7.nA8), (Object_140355A80_4*)(&tLocal7.n18));
                    void* pLocal22 = c_str(&tLocal15);
                    UISystem::Broadcast(sub_0000000140390D80(pLocal20, pLocal22));
                    sub_0000000140356B90((Object_140356B90*)(&tLocal21));
                    nLocal1 = 1;
                    FreeBuffer(*(Buffer*)(&tLocal15));
                    break;
                    FreeBuffer(*(Buffer*)(&tLocal15));
                }
                case 2:
                {
                    void* pLocal23 = UISystem::GetPropertyStore();
                    unsigned char nLocal24 = (unsigned char)sub_0000000144014F00(pLocal23, (void*)0x6D1499B6F40DEE88ULL);
                    void* pLocal25 = sub_0000000144009BA0((void*)"CharacterCreatePanel");
                    if (pLocal25)
                    {
                        void* pLocal26 = pArg1->p168;
                                Object_144015650_18 tLocal28;
                        void* pLocal27 = sub_0000000144002B50((Object_144002B50*)pLocal25, &tLocal28, nLocal24);
                        ((sub_00000001403C03E0_Pair*)pLocal27)->Make(&tLocal7);
                        sub_0000000141603830(pLocal26, &tLocal7);
                        FreeBuffer(*(Buffer*)(&tLocal28));
                    }
                    nLocal1 = 1;
                }
                }
            }
        }
        }
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    OnMessage((Widget*)pArg1, pArg2);
}
