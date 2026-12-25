// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct UNIT;
struct Object_1404BA3C0;
struct Object_1404BA3C0_1;
struct Object_1404BA3C0;
struct Object_1404BA3C0_3;
struct Object_1404BA3C0;
struct Object_1404BA3C0_5;
struct Object_1404BA3C0_6;
struct Object_1404BA3C0_7;
struct Object_1404BA3C0_8;
struct Object_1404BA3C0_9;
struct alignas(8) Object_1404BA3C0
{
    void* _unk0x00[17];
};
struct alignas(8) Object_1404BA3C0_1
{
    void* _unk0x00[18];
};
struct alignas(8) Object_1404BA3C0_3
{
    void* _unk0x00[18];
};
struct alignas(8) Object_1404BA3C0_5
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
    void* _unk0x2C8[16];
};
struct Object_1404BA3C0_6
{
    void* _unk0x00[36];
};
struct alignas(8) Object_1404BA3C0_7
{
    void* _unk0x00[18];
};
struct alignas(8) Object_1404BA3C0_8
{
    void* _unk0x00[18];
};
struct alignas(8) Object_1404BA3C0_9
{
    long long _unk0x00[36];
};

void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
void sub_0000000140481EC0(unsigned char, int);   // 0x0000000140481EC0
void sub_000000014049F190(UNIT*);   // 0x000000014049F190
void sub_00000001404B92E0(int);   // 0x00000001404B92E0
void sub_00000001404BD710(void*);   // 0x00000001404BD710
void sub_00000001405FAB40();   // 0x00000001405FAB40
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}

// 0x00000001404BA3C0
void sub_00000001404BA3C0(int nArg1)
{
    Object_1404BA3C0_1 tLocal1;
    Object_1404BA3C0 tLocal2;
    tLocal2 = *(Object_1404BA3C0*)sub_000000014035B680_Arg(&tLocal1, (void*)"DialogMessage", (void*)13);
    Object_1404BA3C0 tLocal4;
    Object_1404BA3C0_3 tLocal3;
    tLocal4 = *(Object_1404BA3C0*)sub_000000014035B680_Arg(&tLocal3, (void*)"ScrollingTextEnd", (void*)16);
    Object_1404BA3C0_5 tLocal5;
    *(Object_1404BA3C0*)(&tLocal5) = tLocal4;
    *(Object_1404BA3C0*)(&tLocal5.n90) = tLocal2;
    Object_1404BA3C0_6 tLocal6;
    sub_0000000140355A80((Object_140355A80*)(&tLocal6), (Object_140355A80_3*)(&tLocal5.n90), (Object_140355A80_4*)(&tLocal5));
    UISystem::Broadcast(&tLocal6);
    sub_0000000140356B90((Object_140356B90*)(&tLocal6));
    if (sub_000000014039CEC0(sub_0000000140367E00()))
    {
        sub_000000014049F190(sub_000000014039CEC0(sub_0000000140367E00()));
    }
    sub_00000001404B92E0(nArg1);
    void* pLocal7 = sub_000000014039C750(nArg1, 1);
    if (pLocal7)
    {
        sub_00000001409F4720((UNIT*)pLocal7, 1);
    }
    sub_0000000140481EC0(48, nArg1);
    sub_00000001405FAB40();
    sub_00000001404BD710(0);
    sub_00000001404035E0(8, 0);
    Object_1404BA3C0_7 tLocal8;
    *(Object_1404BA3C0*)(&tLocal5.n120) = *(Object_1404BA3C0*)sub_000000014035B680_Arg(&tLocal8, (void*)"ClosePanel", (void*)10);
    Object_1404BA3C0_8 tLocal9;
    *(Object_1404BA3C0*)(&tLocal5.n1A8) = *(Object_1404BA3C0*)sub_000000014035B680_Arg(&tLocal9, (void*)"PanelManager", (void*)12);
    *(Object_1404BA3C0*)(&tLocal5.n230) = *(Object_1404BA3C0*)(&tLocal5.n120);
    *(Object_1404BA3C0*)(&tLocal5.n2C0) = *(Object_1404BA3C0*)(&tLocal5.n1A8);
    Object_1404BA3C0_9 tLocal11;
    void* pLocal10 = sub_0000000140355A80((Object_140355A80*)(&tLocal11), (Object_140355A80_3*)(&tLocal5.n2C0), (Object_140355A80_4*)(&tLocal5.n230));
    UISystem::Broadcast(sub_0000000140390D80(pLocal10, (void*)"NpcDialogPanel"));
    sub_0000000140356B90((Object_140356B90*)(&tLocal11));
}
