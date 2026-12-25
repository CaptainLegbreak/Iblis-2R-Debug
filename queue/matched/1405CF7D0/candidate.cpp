// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct ImVec2;
struct Item_1405D73D0;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140384160;
struct Object_140385CB0;
struct Object_1403C2A30;
struct Object_1403D4670;
struct Object_1405D2BF0;
struct Object_1405D75B0;
struct Object_1405D75B0_1;
struct Object_1405D8F60;
struct Object_1405DE110;
struct Object_1405DE110_2;
struct Object_14294F280_5;
struct Object_142995D60;
struct Unk_14113A160;
struct Object_1405CF7D0;
struct Object_1405CF7D0_1;
struct Object_1405CF7D0_2;
struct Object_1405CF7D0_3;
struct Object_1405CF7D0_4;
struct Object_1405CF7D0_5;
struct Object_1405CF7D0_6;
struct Object_1405CF7D0_7;
struct Object_1405CF7D0_8;
struct Object_1405CF7D0_9;
struct Object_1405CF7D0_10;
struct Object_1405CF7D0_11;
struct Object_1405CF7D0_12;
struct Object_1405CF7D0_13;
struct Object_1405CF7D0_14;
struct Object_1405CF7D0_15;
struct Object_1405CF7D0_16;
struct Object_1405CF7D0_17;
struct Object_1405CF7D0_18;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_1405CF7D0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    unsigned char n48;                  // 0x48
    unsigned char n49;                  // 0x49
    unsigned char n4A;                  // 0x4A
    unsigned char n4B;                  // 0x4B
    unsigned char n4C;                  // 0x4C
    unsigned char n4D;                  // 0x4D
    unsigned char n4E;                  // 0x4E
    unsigned char n4F;                  // 0x4F
    unsigned char n50;                  // 0x50
    unsigned char n51;                  // 0x51
    char _unk0x52[0x6];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x17];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x17];
    unsigned char n88;                  // 0x88
    char _unk0x89[0xF];
    unsigned char n98;                  // 0x98
    unsigned char n99;                  // 0x99
    unsigned char n9A;                  // 0x9A
    unsigned char n9B;                  // 0x9B
};
struct Object_1405CF7D0_1
{
    void* p00;                          // 0x00
};
struct Object_1405CF7D0_2
{
    int n00;                            // 0x00
    char _unk0x04[0x11E];
    unsigned short n122;                // 0x122
};
struct Object_1405CF7D0_3
{
    Object_1405CF7D0_3() = default;
    Object_1405CF7D0_3(int, int, int);
    long long _unk0x00[17];
};
struct Object_1405CF7D0_4
{
    long long _unk0x00[36];
};
struct Object_1405CF7D0_5
{
    long long _unk0x00[36];
};
struct Object_1405CF7D0_6
{
    void* _unk0x00[2];
};
struct Object_1405CF7D0_7
{
    void* _unk0x00[3];
};
struct Object_1405CF7D0_8
{
    void* _unk0x00[2];
};
struct Object_1405CF7D0_9
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x5F];
};
struct Object_1405CF7D0_10
{
    long long _unk0x00[10];
};
struct Object_1405CF7D0_11
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};
struct Object_1405CF7D0_12
{
    void* _unk0x00[2];
};
struct Object_1405CF7D0_13
{
    void* _unk0x00[3];
};
struct Object_1405CF7D0_14
{
    void* _unk0x00[2];
};
struct Object_1405CF7D0_15
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};
struct Object_1405CF7D0_16
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x17];
    unsigned char n68;                  // 0x68
};
struct Object_1405CF7D0_17
{
    long long _unk0x00[6];
};
struct Object_1405CF7D0_18
{
    void* p00;                          // 0x00
};

struct Vector_1405D73D0
{
    Item_1405D73D0* Add();   // 0x00000001405D73D0
    void* _unk0x00[1];
};
extern unsigned char g_0000000149947545;   // 0x0000000149947545
extern unsigned char g_00000001499557F8;   // 0x00000001499557F8
extern char g_00000001499698D8[];   // 0x00000001499698D8
extern char g_00000001499698F0[];   // 0x00000001499698F0
extern char g_0000000149DCEC60[];   // 0x0000000149DCEC60
extern char g_0000000149DCEC90[];   // 0x0000000149DCEC90
extern char g_0000000149E181E0[];   // 0x0000000149E181E0
extern char g_0000000149E61730[];   // 0x0000000149E61730
extern unsigned char g_0000000149E62ED4;   // 0x0000000149E62ED4
extern char g_0000000149E80CB0[];   // 0x0000000149E80CB0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_0000000140355A80(Object_140355A80*, Object_1405CF7D0_3, Object_1405CF7D0_3);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_1405CF7D0_3 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_00000001403620A0(void*, void*);   // 0x00000001403620A0
int sub_0000000140369570();   // 0x0000000140369570
bool sub_0000000140369580();   // 0x0000000140369580
void sub_000000014036BA20();   // 0x000000014036BA20
void sub_000000014036BAB0();   // 0x000000014036BAB0
void sub_000000014036BB40();   // 0x000000014036BB40
void sub_000000014036BB50();   // 0x000000014036BB50
void sub_000000014036BB90();   // 0x000000014036BB90
void sub_000000014036BBD0();   // 0x000000014036BBD0
bool sub_000000014036BC10();   // 0x000000014036BC10
bool sub_000000014036BC20();   // 0x000000014036BC20
bool sub_000000014036BC30();   // 0x000000014036BC30
bool sub_000000014036BC40();   // 0x000000014036BC40
bool sub_000000014036BC50();   // 0x000000014036BC50
void* sub_0000000140385CB0(Object_140385CB0*);   // 0x0000000140385CB0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_0000000140396220(void*);   // 0x0000000140396220
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001403C2A10(void*);   // 0x00000001403C2A10
void* sub_00000001403C2A30(Object_1403C2A30*);   // 0x00000001403C2A30
void* sub_00000001403C2E20(void*);   // 0x00000001403C2E20
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void sub_00000001404EBE00();   // 0x00000001404EBE00
bool sub_00000001404EBE40();   // 0x00000001404EBE40
void* sub_000000014055BEA0(void*);   // 0x000000014055BEA0
void sub_000000014055D760(void*);   // 0x000000014055D760
void* bcFromSeconds(void*);   // 0x000000014057FE30
void sub_00000001405D18D0(unsigned char);   // 0x00000001405D18D0
void sub_00000001405D1FA0();   // 0x00000001405D1FA0
void sub_00000001405D29E0(void*, float, unsigned char, void*, int);   // 0x00000001405D29E0
// iblis: differs the caller passes 5 arguments
void sub_00000001405D2A90(void*, float, unsigned char, void*, int);   // 0x00000001405D2A90
// iblis: differs the caller passes 5 arguments
void sub_00000001405D2B40(void*, float, unsigned char, void*, int);   // 0x00000001405D2B40
// iblis: differs the caller passes 5 arguments
int sub_00000001405D2BF0(Object_1405D2BF0*, void**, Object_142995D60*);   // 0x00000001405D2BF0
void sub_00000001405D2F00(void*, void*, void*);   // 0x00000001405D2F00
void* sub_00000001405D4C70(void*, void*, void*);   // 0x00000001405D4C70
void sub_00000001405D5100(void*, void*);   // 0x00000001405D5100
void sub_00000001405D51C0(void*, void*);   // 0x00000001405D51C0
bool sub_00000001405D53E0(void*, void*);   // 0x00000001405D53E0
void* sub_00000001405D75B0(Object_1405D75B0_1*, Object_1405D75B0*, void*, void*);   // 0x00000001405D75B0
void sub_00000001405D7D30(void*, void*, void*);   // 0x00000001405D7D30
void* sub_00000001405D7DF0(void*, void*);   // 0x00000001405D7DF0
void sub_00000001405D8120(void*, void*, void*);   // 0x00000001405D8120
void* sub_00000001405D8F60(Object_1405D8F60*, void*);   // 0x00000001405D8F60
void* sub_00000001405D8FD0(void**);   // 0x00000001405D8FD0
void sub_00000001405D95A0(void*);   // 0x00000001405D95A0
void sub_00000001405D95D0(void*);   // 0x00000001405D95D0
void sub_00000001405D99E0(void*);   // 0x00000001405D99E0
void sub_00000001405D9A20(Unk_14113A160*);   // 0x00000001405D9A20
void sub_00000001405D9A70(void*);   // 0x00000001405D9A70
void* sub_00000001405D9D00(void*, void*);   // 0x00000001405D9D00
void* sub_00000001405DA460(void*, void*);   // 0x00000001405DA460
void* sub_00000001405DA4D0(void*, void*);   // 0x00000001405DA4D0
void* sub_00000001405DB810(unsigned char);   // 0x00000001405DB810
void* sub_00000001405DDA40(void*);   // 0x00000001405DDA40
void* sub_00000001405DE110(Object_1405DE110_2*, Object_1405DE110*);   // 0x00000001405DE110
void* sub_00000001405DF1E0(void*);   // 0x00000001405DF1E0
int sub_00000001405DF200(void*);   // 0x00000001405DF200
void sub_0000000140A26600(unsigned char);   // 0x0000000140A26600
bool sub_0000000140A26660();   // 0x0000000140A26660
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* sub_0000000140F53D60();   // 0x0000000140F53D60
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
bool sub_000000014158F9C0();   // 0x000000014158F9C0
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
bool sub_00000001419E3D30(void*);   // 0x00000001419E3D30
void sub_00000001419E48F0();   // 0x00000001419E48F0
void* sub_00000001419FEBD0(int);   // 0x00000001419FEBD0
void* sub_00000001419FF770(int);   // 0x00000001419FF770
void sub_000000014294DFB0();   // 0x000000014294DFB0
void sub_000000014294E100();   // 0x000000014294E100
float sub_000000014294E2A0(void*, void*);   // 0x000000014294E2A0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_000000014294F280(void*, Object_14294F280_5*);   // 0x000000014294F280
bool sub_0000000142950570(void*, void*, int);   // 0x0000000142950570
float sub_0000000142951060();   // 0x0000000142951060
bool sub_0000000142952790(void*, void*, int, int, void*);   // 0x0000000142952790
bool sub_00000001429538D0(void*, void*, void*, int, void*, void*);   // 0x00000001429538D0
bool sub_0000000142959C00_CollapsingHeader(char const*, int);   // 0x0000000142959C00
bool sub_0000000142959ED0(char const*, bool, int, ImVec2 const&);   // 0x0000000142959ED0
void sub_000000014295CBA0(int, void*, unsigned char);   // 0x000000014295CBA0
void sub_000000014295CC70();   // 0x000000014295CC70
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
void sub_0000000142994530();   // 0x0000000142994530
void sub_00000001429968F0(float);   // 0x00000001429968F0
void sub_00000001429969A0(float);   // 0x00000001429969A0
void sub_0000000142997560(int);   // 0x0000000142997560
void sub_00000001429975D0();   // 0x00000001429975D0
void sub_0000000142999430();   // 0x0000000142999430
void* bcStrCopy(void*, unsigned long long, void*);   // 0x0000000143776A30
void sub_0000000143C5C7F0(void*);   // 0x0000000143C5C7F0
void* sub_0000000143C64D90();   // 0x0000000143C64D90
void* sub_0000000143C64DC0();   // 0x0000000143C64DC0
int sub_0000000143C64DF0();   // 0x0000000143C64DF0
int sub_0000000143C64E40();   // 0x0000000143C64E40
int sub_0000000143C64E60();   // 0x0000000143C64E60
int sub_0000000143C64EB0();   // 0x0000000143C64EB0
void sub_0000000143C64ED0(int);   // 0x0000000143C64ED0
void sub_0000000143C64F00(int);   // 0x0000000143C64F00
void sub_0000000143C64F30(int);   // 0x0000000143C64F30
void sub_0000000143C64F60(int);   // 0x0000000143C64F60
void sub_0000000143C64F90(int);   // 0x0000000143C64F90
void sub_0000000143C64FC0(int);   // 0x0000000143C64FC0

// 0x00000001405CF7D0
void sub_00000001405CF7D0(Object_1405CF7D0* pArg1, unsigned char nArg2)
{
    if (pArg1->n4A)
    {
        if (sub_0000000142991060((void*)"Online", &pArg1->n4A, 0))
        {
            if (sub_0000000142959C00_CollapsingHeader("Gameplay Options", 0))
            {
                if (sub_000000014294F280((void*)"Locked Tickrate HD", (Object_14294F280_5*)(&pArg1->n4C)))
                {
                    sub_000000014036BA20();
                    pArg1->n4C = (unsigned char)sub_000000014036BC10();
                }
                if (sub_000000014294F280((void*)"Locked Tickrate SD", (Object_14294F280_5*)(&pArg1->n4B)))
                {
                    sub_000000014036BAB0();
                    pArg1->n4B = (unsigned char)sub_000000014036BC20();
                }
                if (sub_000000014294F280((void*)"Single Player Unit Sync", (Object_14294F280_5*)(&pArg1->n4D)))
                {
                    sub_000000014036BB50();
                    pArg1->n4D = (unsigned char)sub_000000014036BC40();
                }
                if (sub_000000014294F280((void*)"Smooth Visual Corrections", (Object_14294F280_5*)(&pArg1->n4E)))
                {
                    sub_000000014036BB90();
                    pArg1->n4E = (unsigned char)sub_000000014036BC30();
                }
                sub_000000014294F280((void*)"Send Path Suggestions To Server", (Object_14294F280_5*)(&g_00000001499557F8));
                if (sub_000000014294F280((void*)"Fix Client Sequence Event Delay", (Object_14294F280_5*)(&pArg1->n4F)))
                {
                    sub_000000014036BBD0();
                    pArg1->n4F = (unsigned char)sub_000000014036BC50();
                }
                sub_000000014294F280((void*)"Synchronize Monster Paths with Server", (Object_14294F280_5*)(&g_0000000149947545));
            }
            if (sub_0000000142959C00_CollapsingHeader("Debug Draw", 0))
            {
                bool nLocal1 = 0;
                nLocal1 = sub_00000001405D53E0((void*)"Draw Unit Paths", pArg1->p00) || nLocal1;
                nLocal1 = sub_00000001405D53E0((void*)"Draw Collision", pArg1->p08) || nLocal1;
                nLocal1 = sub_00000001405D53E0((void*)"Draw Server Positions", pArg1->p10) || nLocal1;
                nLocal1 = sub_00000001405D53E0((void*)"Draw Path Corrections", pArg1->p18) || nLocal1;
                nLocal1 = sub_00000001405D53E0((void*)"Draw Missile Server Positions", pArg1->p20) || nLocal1;
                if (sub_00000001419E3D30(pArg1->p20))
                {
                    sub_00000001429968F0(0.0f);
                    if (pArg1->p28)
                    {
                        nLocal1 = (bool)(unsigned char)(nLocal1 | sub_00000001405D53E0((void*)"Draw Missile Server Radius", pArg1->p28));
                    }
                    if (pArg1->p30)
                    {
                        nLocal1 = (bool)(unsigned char)(nLocal1 | sub_00000001405D53E0((void*)"Draw Missile Server Link", pArg1->p30));
                    }
                    sub_00000001429969A0(0.0f);
                }
                nLocal1 = sub_00000001405D53E0((void*)"Draw Visual Offsets", pArg1->p38) || nLocal1;
                nLocal1 = sub_00000001405D53E0((void*)"Draw Skill Debug Geometry", pArg1->p40) || nLocal1;
                if (nLocal1)
                {
                    sub_00000001419E48F0();
                }
            }
            if (sub_0000000142959C00_CollapsingHeader("Simulate Lag", 0))
            {
                void* pLocal2 = sub_0000000143C64D90();
                int nLocal3 = (int)(long long)sub_0000000140396220(pLocal2);
                void* pLocal4 = bcFromSeconds((void*)2);
                if (sub_0000000142952790((void*)"Server -> Client Lag (ms)", &nLocal3, 0, (int)(long long)sub_0000000140396220(pLocal4), (void*)"%d"))
                {
                    sub_0000000143C64ED0(nLocal3);
                    if (pArg1->n48)
                    {
                        sub_0000000143C64F00(nLocal3);
                    }
                    if (nLocal3 > 0)
                    {
                        sub_000000014036BB40();
                        pArg1->n4D = (unsigned char)sub_000000014036BC40();
                    }
                }
                bool nLocal5 = sub_0000000140369580() || sub_0000000140369570() == 7;
                if (nLocal5)
                {
                    void* pLocal6 = sub_0000000143C64DC0();
                    int nLocal7 = (int)(long long)sub_0000000140396220(pLocal6);
                    void* pLocal8 = bcFromSeconds((void*)2);
                    if (sub_0000000142952790((void*)"Client -> Server Lag (ms)", &nLocal7, 0, (int)(long long)sub_0000000140396220(pLocal8), (void*)"%d"))
                    {
                        sub_0000000143C64F00(nLocal7);
                        if (pArg1->n48)
                        {
                            sub_0000000143C64ED0(nLocal7);
                        }
                    }
                    if (sub_000000014294F280((void*)"Match values", (Object_14294F280_5*)(&pArg1->n48)))
                    {
                        sub_0000000143C64F00(nLocal3);
                    }
                    if (nLocal3 > 0)
                    {
                        sub_000000014036BB40();
                        pArg1->n4D = (unsigned char)sub_000000014036BC40();
                    }
                }
                sub_000000014294E100();
                sub_000000014294DFB0();
                sub_000000014294E100();
                sub_000000014294E2A0((void*)"Noise Settings", 0);
                int nLocal9 = sub_0000000143C64DF0();
                if (sub_0000000142952790((void*)"Server -> Client Noise (ms)", &nLocal9, 0, 1000, (void*)"%d"))
                {
                    sub_0000000143C64F30(nLocal9);
                    if (pArg1->n49)
                    {
                        sub_0000000143C64F90(nLocal9);
                    }
                    if (nLocal9 > 0)
                    {
                        sub_000000014036BB40();
                        pArg1->n4D = (unsigned char)sub_000000014036BC40();
                    }
                }
                int nLocal10 = sub_0000000143C64E40();
                if (sub_0000000142950570((void*)"Force Noise on SCMD", nLocal10 != 175 ? (void*)sub_00000001419FEBD0(nLocal10) : (void*)"ALL SCMDS", 0))
                {
                    int nLocal11 = 0;
                    for (; nLocal11 < 176; ++nLocal11)
                    {
                        unsigned char nLocal12 = nLocal10 == nLocal11 ? true : false;
                        void* pLocal13;
                        if (sub_0000000142959ED0((char const*)(nLocal11 != 175 ? (void*)sub_00000001419FEBD0(nLocal11) : (void*)"ALL SCMDS"), *(bool*)&nLocal12, 0, *(ImVec2 const*)sub_00000001403D4670((Object_1403D4670*)(&pLocal13), 0.0f, 0.0f)))
                        {
                            sub_0000000143C64F60(nLocal11);
                        }
                        if (nLocal12)
                        {
                            sub_0000000142999430();
                        }
                    }
                    sub_0000000142951060();
                }
                if (nLocal5)
                {
                    nLocal9 = sub_0000000143C64E60();
                    if (sub_0000000142952790((void*)"Client -> Server Noise (ms)", &nLocal9, 0, 1000, (void*)"%d"))
                    {
                        sub_0000000143C64F90(nLocal9);
                        if (pArg1->n49)
                        {
                            sub_0000000143C64F30(nLocal9);
                        }
                        if (nLocal9 > 0)
                        {
                            sub_000000014036BB40();
                            pArg1->n4D = (unsigned char)sub_000000014036BC40();
                        }
                    }
                    nLocal10 = sub_0000000143C64EB0();
                    if (sub_0000000142950570((void*)"Force Noise on CCMD", nLocal10 != 103 ? (void*)sub_00000001419FF770(nLocal10) : (void*)"ALL CCMDS", 0))
                    {
                        int nLocal14 = 0;
                        for (; nLocal14 < 104; ++nLocal14)
                        {
                            unsigned char nLocal15 = nLocal10 == nLocal14 ? true : false;
                            void* pLocal16;
                            if (sub_0000000142959ED0((char const*)(nLocal14 != 103 ? (void*)sub_00000001419FF770(nLocal14) : (void*)"ALL CCMDS"), *(bool*)&nLocal15, 0, *(ImVec2 const*)sub_00000001403D4670((Object_1403D4670*)(&pLocal16), 0.0f, 0.0f)))
                            {
                                sub_0000000143C64FC0(nLocal14);
                            }
                            if (nLocal15)
                            {
                                sub_0000000142999430();
                            }
                        }
                        sub_0000000142951060();
                    }
                    if (sub_000000014294F280((void*)"Match noise values", (Object_14294F280_5*)(&pArg1->n49)))
                    {
                        sub_0000000143C64F90(sub_0000000143C64DF0());
                    }
                }
            }
            if (sub_0000000142959C00_CollapsingHeader("Network Stats", 0))
            {
                if (sub_000000014294F280((void*)"Lag Display", (Object_14294F280_5*)(&pArg1->n50)))
                {
                    sub_00000001404EBE00();
                    pArg1->n50 = (unsigned char)sub_00000001404EBE40();
                }
                pArg1->n51 = (unsigned char)sub_0000000140A26660();
                if (sub_000000014294F280((void*)"Log To File", (Object_14294F280_5*)(&pArg1->n51)))
                {
                    sub_0000000140A26600(pArg1->n51);
                    pArg1->n51 = (unsigned char)sub_0000000140A26660();
                }
                sub_000000014294F280((void*)"Pause Network Data Collection", (Object_14294F280_5*)(&g_0000000149E62ED4));
                void* pLocal17;
                if (sub_000000014294EC40((void*)"Command Log", sub_00000001403D4670((Object_1403D4670*)(&pLocal17), 0.0f, 0.0f)))
                {
                    pArg1->n98 = !pArg1->n98 ? 1 : 0;
                }
                void* pLocal18;
                if (sub_000000014294EC40((void*)"Player Unit Mode Framecount Log", sub_00000001403D4670((Object_1403D4670*)(&pLocal18), 0.0f, 0.0f)))
                {
                    pArg1->n99 = !pArg1->n99 ? 1 : 0;
                }
                void* pLocal19;
                if (sub_000000014294EC40((void*)"Player Cooldown Debugging", sub_00000001403D4670((Object_1403D4670*)(&pLocal19), 0.0f, 0.0f)))
                {
                    pArg1->n9A = !pArg1->n9A ? 1 : 0;
                }
                void* pLocal20;
                if (sub_000000014294EC40((void*)"Just Hit Debugging", sub_00000001403D4670((Object_1403D4670*)(&pLocal20), 0.0f, 0.0f)))
                {
                    pArg1->n9B = !pArg1->n9B ? 1 : 0;
                }
                if (sub_0000000142959C00_CollapsingHeader("Graphs", 0))
                {
                    void* pLocal21;
                    sub_00000001405D29E0((void*)"Ping (ms)", 400.0f, 1, ((Object_1405CF7D0_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal21), 0.0f, 60.0f))->p00, 0);
                    void* pLocal22;
                    sub_00000001405D2A90((void*)"Sent (bytes)", 100.0f, 0, ((Object_1405CF7D0_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal22), 0.0f, 60.0f))->p00, 0);
                    void* pLocal23;
                    sub_00000001405D2B40((void*)"Received (bytes)", 200.0f, 0, ((Object_1405CF7D0_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal23), 0.0f, 60.0f))->p00, 0);
                }
            }
            void* pLocal24;
            if (sub_000000014158F9C0() && sub_0000000142959C00_CollapsingHeader("TCP/IP", 0) && sub_000000014294EC40((void*)"Open Server Connect", sub_00000001403D4670((Object_1403D4670*)(&pLocal24), 0.0f, 0.0f)))
            {
                Object_1405CF7D0_2* pLocal25 = (Object_1405CF7D0_2*)sub_0000000140F53D60();
                bool nLocal26 = pLocal25 && pLocal25->n122 & 4 && pLocal25->n122 & 8;
                bool nLocal27 = pLocal25 && pLocal25->n00 == 1 && !nLocal26;
                if (nLocal27)
                {
                    Object_1405CF7D0_4 tLocal29;
                    void* pLocal28 = sub_0000000140355A80((Object_140355A80*)(&tLocal29), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
                    UISystem::Broadcast(sub_0000000140390D80(pLocal28, (void*)"TCPIPPanel"));
                    sub_0000000140356B90((Object_140356B90*)(&tLocal29));
                }
                else
                {
                    Object_1405CF7D0_5 tLocal30;
                    sub_0000000140385CB0((Object_140385CB0*)(&tLocal30));
                    sub_0000000141590370((void*)"Select a valid local character and try again", StrGetStringByKey(Object_140384160((void*)"strOk")), &tLocal30, 0);
                    sub_0000000140356B90((Object_140356B90*)(&tLocal30));
                }
            }
        }
        if (sub_0000000142959C00_CollapsingHeader("Character Templates", 0))
        {
            Object_1405CF7D0_9 tLocal35;
            if (sub_0000000142959C00_CollapsingHeader("Template Requests", 0))
            {
                void* pLocal31;
                if (sub_000000014294EC40((void*)"Create Characters From Selected Templates", sub_00000001403D4670((Object_1403D4670*)(&pLocal31), 0.0f, 0.0f)))
                {
                    Object_1405CF7D0_6 tLocal32;
                    sub_00000001405D9D00(&pArg1->n88, sub_000000014055BEA0(&tLocal32));
                    sub_000000014055D760(&tLocal32);
                    Object_1405CF7D0_8 tLocal34;
                    Object_1405CF7D0_7 tLocal33;
                    sub_00000001405D7D30(&tLocal33, sub_00000001405D4C70(&tLocal34, &pArg1->n88, 0), pArg1);
                    sub_00000001405D99E0(&tLocal34);
                    sub_00000001405D8F60((Object_1405D8F60*)(&tLocal35.n40), &pArg1->n70);
                    sub_00000001405D5100((char*)&tLocal35 + 88, &tLocal33);
                    sub_0000000143C5C7F0(&tLocal35.n40);
                    sub_00000001405D9A20((Unk_14113A160*)(&tLocal35.n40));
                    sub_00000001405D95A0(&tLocal33);
                }
                sub_000000014295CBA0(3, 0, 1);
                sub_000000014294E2D0((void*)"-Remove Request-");
                sub_000000014295CC70();
                sub_000000014294E2D0((void*)"-Custom Character Name-");
                sub_000000014295CC70();
                sub_000000014294E2D0((void*)"-Template To Make (Read Only)-");
                sub_000000014295CC70();
                int nLocal36 = sub_00000001405DF200(&pArg1->n70) - 1;
                for (; nLocal36 >= 0; --nLocal36)
                {
                    sub_0000000142997560(nLocal36);
                    void* pLocal38;
                    unsigned char nLocal37 = (unsigned char)sub_000000014294EC40((void*)"-", sub_00000001403D4670((Object_1403D4670*)(&pLocal38), 0.0f, 0.0f));
                    sub_000000014295CC70();
                    if (nLocal37)
                    {
                        void* pLocal39 = &pArg1->n70;
                        sub_00000001405DE110((Object_1405DE110_2*)pLocal39, (Object_1405DE110*)((Object_1405CF7D0_10*)sub_00000001405DDA40(&pArg1->n70) + nLocal36));
                    }
                    else
                    {
                        void* pLocal40 = &pArg1->n70;
                        Object_1405CF7D0_11* pLocal41 = (Object_1405CF7D0_11*)sub_00000001405DA4D0(pLocal40, (void*)(long long)nLocal36);
                        bcStrCopy(g_0000000149E80CB0, 512, c_str(&pLocal41->n28));
                        sub_00000001429538D0((void*)"##CharName", g_0000000149E80CB0, (void*)512, 0, 0, 0);
                        void* pLocal42 = &pLocal41->n28;
                        sub_00000001403620A0(pLocal42, g_0000000149E80CB0);
                        sub_000000014295CC70();
                        void* pLocal43 = sub_00000001403C2A30((Object_1403C2A30*)(&pLocal41->n00));
                        void* pLocal44 = sub_000000014033DF70(&pLocal41->n00);
                        sub_00000001429538D0((void*)"##FileName", pLocal44, pLocal43, 0x4000, 0, 0);
                        sub_000000014295CC70();
                    }
                    sub_00000001429975D0();
                }
                sub_000000014295CBA0(1, 0, 1);
            }
            if (sub_0000000142959C00_CollapsingHeader("Templates List", 0))
            {
                void* pLocal45;
                if (sub_000000014294EC40((void*)"Get Character Templates", sub_00000001403D4670((Object_1403D4670*)(&pLocal45), 0.0f, 0.0f)))
                {
                    Object_1405CF7D0_12 tLocal46;
                    sub_00000001405D9D00(&pArg1->n88, sub_000000014055BEA0(&tLocal46));
                    sub_000000014055D760(&tLocal46);
                    Object_1405CF7D0_13 tLocal47;
                    Object_1405CF7D0_14 tLocal48;
                    sub_00000001405D8120(&tLocal47, sub_00000001405D4C70(&tLocal48, &pArg1->n88, 0), pArg1);
                    sub_00000001405D99E0(&tLocal48);
                    sub_00000001405D8FD0((void**)(&tLocal35));
                    sub_00000001405D51C0((char*)&tLocal35 + 24, &tLocal47);
                    sub_0000000143C5C7F0(&tLocal35);
                    sub_00000001405D9A70(&tLocal35);
                    sub_00000001405D95D0(&tLocal47);
                }
                sub_000000014295CBA0(5, 0, 1);
                sub_000000014294E2D0((void*)"-Add Request-");
                sub_000000014295CC70();
                sub_000000014294E2D0((void*)"-Character Name-");
                sub_000000014295CC70();
                sub_000000014294E2D0((void*)"-File Name-");
                sub_000000014295CC70();
                sub_000000014294E2D0((void*)"-Game Version-");
                sub_000000014295CC70();
                sub_000000014294E2D0((void*)"-Flags-");
                sub_000000014295CC70();
                int nLocal49 = 0;
                for (; (void*)(long long)nLocal49 < sub_00000001405DF1E0(&pArg1->n58); ++nLocal49)
                {
                    void* pLocal50 = &pArg1->n58;
                    Object_1405CF7D0_16* pLocal51 = (Object_1405CF7D0_16*)sub_00000001405DA460(pLocal50, (void*)(long long)nLocal49);
                    sub_0000000142997560(nLocal49);
                    void* pLocal52;
                    if (sub_000000014294EC40((void*)"+", sub_00000001403D4670((Object_1403D4670*)(&pLocal52), 0.0f, 0.0f)))
                    {
                        Object_1405CF7D0_15* pLocal53 = (Object_1405CF7D0_15*)((Vector_1405D73D0*)(&pArg1->n70))->Add();
                        Erase(&pLocal53->n28, &pLocal51->n28);
                        Erase(&pLocal53->n00, &pLocal51->n00);
                    }
                    sub_00000001429975D0();
                    sub_000000014295CC70();
                    sub_000000014294E2D0((void*)"%s", c_str(&pLocal51->n28));
                    sub_000000014295CC70();
                    sub_000000014294E2D0((void*)"%s", c_str(&pLocal51->n00));
                    sub_000000014295CC70();
                    sub_000000014294E2D0((void*)"%s", sub_00000001405DB810(pLocal51->n68));
                    sub_000000014295CC70();
                    Object_1405CF7D0_17 tLocal54;
                    InlineString16(&tLocal54);
                    void* pLocal56;
                    void* pLocal55 = ((Object_1405CF7D0_18*)sub_00000001405D7DF0(&pLocal56, &tLocal54))->p00;
                    void* pLocal57 = pLocal55;
                    void* pLocal58 = sub_00000001403C2E20(&pLocal51->n50);
                    void* pLocal59 = sub_00000001403C2A10(&pLocal51->n50);
                    void* pLocal60;
                    sub_00000001405D75B0((Object_1405D75B0_1*)(&pLocal60), (Object_1405D75B0*)pLocal59, pLocal58, pLocal57);
                    sub_000000014294E2D0((void*)"%s", c_str(&tLocal54));
                    FreeBuffer(*(Buffer*)(&tLocal54));
                    sub_000000014295CC70();
                }
                sub_000000014295CBA0(1, 0, 1);
            }
        }
        sub_0000000142994530();
    }
    if (pArg1->n98)
    {
        if (sub_0000000142991060((void*)"Command Log", &pArg1->n98, 0))
        {
            sub_00000001405D2BF0((Object_1405D2BF0*)g_0000000149E181E0, (void**)g_00000001499698D8, (Object_142995D60*)g_0000000149E61730);
        }
        sub_0000000142994530();
    }
    if (pArg1->n99)
    {
        if (sub_0000000142991060((void*)"Player Unit Mode Framecount Log", &pArg1->n99, 0))
        {
            sub_00000001405D2F00(g_0000000149DCEC90, g_00000001499698F0, g_0000000149DCEC60);
        }
        sub_0000000142994530();
    }
    if (pArg1->n9A)
    {
        if (sub_0000000142991060((void*)"Player Cooldown Debugging", &pArg1->n9A, 0))
        {
            sub_00000001405D18D0(nArg2);
        }
        sub_0000000142994530();
    }
    if (pArg1->n9B)
    {
        if (sub_0000000142991060((void*)"Just Hit Debugging", &pArg1->n9B, 0))
        {
            sub_00000001405D1FA0();
        }
        sub_0000000142994530();
    }
}
