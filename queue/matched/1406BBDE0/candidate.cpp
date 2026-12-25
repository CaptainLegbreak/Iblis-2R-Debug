// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2UIWidgetStrc;
struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_140384160;
struct Object_1415D8460_1;
struct Object_1406BBDE0;
struct Object_1406BBDE0_1;
struct Object_1406BBDE0_2;
struct Object_1406BBDE0_3;
struct Object_1406BBDE0_4;
struct Object_1406BBDE0_5;
struct Object_1406BBDE0_6;
struct Object_1406BBDE0_7;
struct Object_1406BBDE0_8;
struct Object_1406BBDE0_9;
struct Object_1406BBDE0_10;
struct Object_1406BBDE0
{
    long long _unk0x00[17];
};
struct Object_1406BBDE0_1
{
    long long _unk0x00[18];
};
struct Object_1406BBDE0_2
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[16];
    unsigned char n98;                  // 0x98
    unsigned char _unk0x99;
    unsigned short _unk0x9A;
    int _unk0x9C;
    void* _unk0xA0[16];
    unsigned char n120;                 // 0x120
    unsigned char _unk0x121;
    unsigned short _unk0x122;
    int _unk0x124;
    void* _unk0x128[17];
    unsigned char n1B0;                 // 0x1B0
    unsigned char _unk0x1B1;
    unsigned short _unk0x1B2;
    int _unk0x1B4;
    void* _unk0x1B8[17];
    unsigned char n240;                 // 0x240
    unsigned char _unk0x241;
    unsigned short _unk0x242;
    int _unk0x244;
    void* _unk0x248[16];
    unsigned char n2C8;                 // 0x2C8
    unsigned char _unk0x2C9;
    unsigned short _unk0x2CA;
    int _unk0x2CC;
    void* _unk0x2D0[16];
    unsigned char n350;                 // 0x350
    unsigned char _unk0x351;
    unsigned short _unk0x352;
    int _unk0x354;
    void* _unk0x358[17];
    unsigned char n3E0;                 // 0x3E0
    unsigned char _unk0x3E1;
    unsigned short _unk0x3E2;
    int _unk0x3E4;
    void* _unk0x3E8[17];
};
struct Object_1406BBDE0_3
{
    long long _unk0x00[18];
};
struct Object_1406BBDE0_4
{
    long long _unk0x00[36];
};
struct Object_1406BBDE0_5
{
    long long _unk0x00[18];
};
struct Object_1406BBDE0_6
{
    long long _unk0x00[18];
};
struct Object_1406BBDE0_7
{
    long long _unk0x00[36];
};
struct Object_1406BBDE0_8
{
    void* _unk0x00[2];
};
struct Object_1406BBDE0_9
{
    long long _unk0x00[6];
};
struct Object_1406BBDE0_10
{
    void* _unk0x00[2];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_00000001406BC500(void*, void*);   // 0x00000001406BC500
void* StrGetStringByKey(void*);   // 0x0000000140F44630
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void sub_00000001415F20C0(D2UIWidgetStrc*);   // 0x00000001415F20C0

// 0x00000001406BBDE0
void sub_00000001406BBDE0(void* pArg1)
{
    Object_1406BBDE0_2 tLocal2;
    if (sub_0000000140336790())
    {
        Object_1406BBDE0_1 tLocal1;
        *(Object_1406BBDE0*)(&tLocal2.n10) = *(Object_1406BBDE0*)sub_000000014035B680_Arg(&tLocal1, (void*)"ClosePanel", (void*)10);
        Object_1406BBDE0_3 tLocal3;
        *(Object_1406BBDE0*)(&tLocal2.n98) = *(Object_1406BBDE0*)sub_000000014035B680_Arg(&tLocal3, (void*)"PanelManager", (void*)12);
        *(Object_1406BBDE0*)(&tLocal2.n120) = *(Object_1406BBDE0*)(&tLocal2.n10);
        *(Object_1406BBDE0*)(&tLocal2.n1B0) = *(Object_1406BBDE0*)(&tLocal2.n98);
        Object_1406BBDE0_4 tLocal5;
        void* pLocal4 = sub_0000000140355A80((Object_140355A80*)(&tLocal5), (Object_140355A80_3*)(&tLocal2.n1B0), (Object_140355A80_4*)(&tLocal2.n120));
        UISystem::Broadcast(sub_0000000140390D80(pLocal4, (void*)"UISwitcher"));
        sub_0000000140356B90((Object_140356B90*)(&tLocal5));
        Object_1406BBDE0_5 tLocal6;
        *(Object_1406BBDE0*)(&tLocal2.n240) = *(Object_1406BBDE0*)sub_000000014035B680_Arg(&tLocal6, (void*)"Deactivate", (void*)10);
        Object_1406BBDE0_6 tLocal7;
        *(Object_1406BBDE0*)(&tLocal2.n2C8) = *(Object_1406BBDE0*)sub_000000014035B680_Arg(&tLocal7, (void*)"EmoteWheelPanelMessage", (void*)22);
        *(Object_1406BBDE0*)(&tLocal2.n350) = *(Object_1406BBDE0*)(&tLocal2.n240);
        *(Object_1406BBDE0*)(&tLocal2.n3E0) = *(Object_1406BBDE0*)(&tLocal2.n2C8);
        Object_1406BBDE0_7 tLocal8;
        UISystem::Broadcast(sub_0000000140355A80((Object_140355A80*)(&tLocal8), (Object_140355A80_3*)(&tLocal2.n3E0), (Object_140355A80_4*)(&tLocal2.n350)));
        sub_0000000140356B90((Object_140356B90*)(&tLocal8));
    }
    void* pLocal9 = sub_00000001406994F0(pArg1, (void*)"MainText");
    if (pLocal9)
    {
        void* pLocal10 = &tLocal2;
        Object_1406BBDE0_8 tLocal11;
        from_c_str((Object_140384160*)(&tLocal11), StrGetStringByKey(from_c_str((Object_140384160*)pLocal10, sub_0000000140336790() ? (void*)"StrYouDiedConsole" : (void*)"StrYouDied")));
        sub_00000001415D8460((Object_1415D8460_1*)pLocal9, &tLocal11);
    }
    void* pLocal12 = sub_00000001406994F0(pArg1, (void*)"SubText");
    if (pLocal12)
    {
        Object_1406BBDE0_9 tLocal14;
        void* pLocal13 = sub_00000001406BC500(pArg1, &tLocal14);
        Object_1406BBDE0_10 tLocal15;
        ((sub_00000001403C03E0_Pair*)pLocal13)->Make(&tLocal15);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal12, &tLocal15);
        FreeBuffer(*(Buffer*)(&tLocal14));
    }
    sub_00000001415F20C0((D2UIWidgetStrc*)pArg1);
}
