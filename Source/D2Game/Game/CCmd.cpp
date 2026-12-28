// Source/D2Game/Game/CCmd.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 21 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
#include <string.h>
#include "D2R/Game.h"
#include "D2Assert.h"
#include "intrin.h"
#include "D2Game/GamePrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Array_140DAA1E0;
struct Buffer;
struct CreatePacket_140DA5BB0;
struct D2ClientMessageStrc;
struct D2MessageCallback;
struct D2StringView;
struct Element_140DAA1E0;
struct GameInit_140DA5BB0;
struct Game_140DA5BB0;
struct JoinPacket_140DA5BB0;
struct Object_140B9AD40_1;
struct Object_140BA2940;
struct Object_140C54930_1;
struct Object_140C84CA0_2;
struct Object_140C8BA80;
struct Object_140DA5BB0;
struct Object_140DA5BB0_10;
struct Object_140DA5BB0_11;
struct Object_140DA5BB0_12;
struct Object_140DA5BB0_13;
struct Object_140DA5BB0_14;
struct Object_140DA5BB0_15;
struct Object_140DA5BB0_16;
struct Object_140DA5BB0_1;
struct Object_140DA5BB0_3;
struct Object_140DA5BB0_6;
struct Object_140DA5BB0_7;
struct Object_140DA5BB0_8;
struct Object_140DA5BB0_9;
struct Object_140DA6B90;
struct Object_140DA6B90_1;
struct Object_140DA6B90_2;
struct Object_140DA80A0;
struct Object_140DA8330;
struct Object_140DA84E0;
struct Object_140DA8800;
struct Object_140DA8A20;
struct Object_140DA8A20_1;
struct Object_140DA8B10;
struct Object_140DA8B10_1;
struct Object_140DA8B10_2;
struct Object_140DA8E80;
struct Object_140DA8F70;
struct Object_140DA9050;
struct Object_140DA9490;
struct Object_140DA95C0_2;
struct Object_140DA95C0_3;
struct Object_140DAA620;
struct SharedPtr_141472710;

typedef unsigned long long size_t;

struct Array_140DAA1E0
{
    Element_140DAA1E0* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
#pragma pack(push, 1)
struct CreatePacket_140DA5BB0
{
    unsigned char n350;   // 0x00
    unsigned char n351;   // 0x01
    unsigned char n352;   // 0x02
    int n353;   // 0x03
    unsigned char n357;   // 0x07
    int n358;   // 0x08
    char _unk0x0C[0x4];
    unsigned char n360;   // 0x10
    char _unk0x11[0x8];
    E8 n369;   // 0x19
    unsigned char n36A;   // 0x1A
    char _unk0x1B[0x3C];
    unsigned char n3A7;   // 0x57
    char _unk0x58[0x3C];
    unsigned char n3E4;   // 0x94
    char _unk0x95[0x7C];
    unsigned char n461;   // 0x111
    char _unk0x112[0x7F];
};
#pragma pack(pop)
struct D2ClientMessageStrc
{
    unsigned char abData[1];                // 0x00
};
struct D2MessageCallback
{
    void* ap00[5];                          // 0x00

};
struct Element_140DAA1E0
{
    char aData[0x58];
};
#pragma pack(push, 1)
struct GameInit_140DA5BB0
{
    long long p180;   // 0x00
    int n188;   // 0x08
    char _unk0x0C[0x4];
    long long p190;   // 0x10
    unsigned char n198;   // 0x18
    char _unk0x19[0x1];
    unsigned short n19A;   // 0x1A
    char _unk0x1C[0x4];
    unsigned char n1A0;   // 0x20
    char _unk0x21[0x17];
    unsigned char n1B8;   // 0x38
    char _unk0x39[0x27];
    unsigned char n1E0;   // 0x60
    char _unk0x61[0x7];
    unsigned char n1E8;   // 0x68
    char _unk0x69[0x17];
    unsigned char n200;   // 0x80
    char _unk0x81[0x27];
    unsigned char n228;   // 0xA8
    char _unk0xA9[0x27];
    unsigned char n250;   // 0xD0
    char _unk0xD1[0x27];
    unsigned char n278;   // 0xF8
    char _unk0xF9[0x17];
    unsigned char n290;   // 0x110
    char _unk0x111[0x3F];
    unsigned char n2D0;   // 0x150
    char _unk0x151[0x7];
    unsigned char n2D8;   // 0x158
    char _unk0x159[0x17];
};
#pragma pack(pop)
struct Game_140DA5BB0
{
    char a00[0x180];
};
#pragma pack(push, 1)
struct JoinPacket_140DA5BB0
{
    unsigned char n2F0;   // 0x00
    E8 n2F1;   // 0x01
    unsigned short n2F2;   // 0x02
    long long p2F4;   // 0x04
    int n2FC;   // 0x0C
    long long p300;   // 0x10
    unsigned char n308;   // 0x18
    char _unk0x19[0x3C];
};
#pragma pack(pop)
struct Object_140BA2940
{
    Object_140BA2940();   // 0x0000000140BA2940
    Object_140BA2940(const Object_140BA2940&);
    void* _unk0x00[3];
};
struct Object_140DA5BB0
{
    int n00;                            // 0x00
};
struct Object_140DA5BB0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140DA5BB0_10
{
    char _unk0x00[0x47];
    unsigned char n47;                  // 0x47
    char _unk0x48[0xBD];
    unsigned char n105;                 // 0x105
    char _unk0x106[0xA];
    void* p110;                         // 0x110
    char _unk0x118[0x28];
    int n140;                           // 0x140
    char _unk0x144[0x5524];
    int n5668;                          // 0x5668
    char _unk0x566C[0x14F7C];
    int n1A5E8;                         // 0x1A5E8
    int n1A5EC;                         // 0x1A5EC
};
struct Object_140DA5BB0_11
{
    void* _unk0x00[2];
};
struct Object_140DA5BB0_12
{
    long long _unk0x00[6];
};
struct Object_140DA5BB0_13
{
    void* _unk0x00[2];
};
struct Object_140DA5BB0_14
{
    long long _unk0x00[5];
};
struct Object_140DA5BB0_15
{
    char _unk0x00[0x690];
    unsigned char n690;                 // 0x690
};
#pragma pack(push, 1)
struct Object_140DA5BB0_16
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    int n03;                            // 0x03
    char _unk0x07[0x1];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    char _unk0x20[0x2];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140DA5BB0_3
{
    char _unk0x00[0x180];
    long long p180;                         // 0x180
    int n188;                           // 0x188
    char _unk0x18C[0x4];
    long long p190;                         // 0x190
    unsigned char n198;                 // 0x198
    char _unk0x199[0x1];
    unsigned short n19A;                // 0x19A
    char _unk0x19C[0x4];
    unsigned char n1A0;                 // 0x1A0
    char _unk0x1A1[0x17];
    unsigned char n1B8;                 // 0x1B8
    char _unk0x1B9[0x27];
    unsigned char n1E0;                 // 0x1E0
    char _unk0x1E1[0x7];
    unsigned char n1E8;                 // 0x1E8
    char _unk0x1E9[0x17];
    unsigned char n200;                 // 0x200
    char _unk0x201[0x27];
    unsigned char n228;                 // 0x228
    char _unk0x229[0x27];
    unsigned char n250;                 // 0x250
    char _unk0x251[0x27];
    unsigned char n278;                 // 0x278
    char _unk0x279[0x17];
    unsigned char n290;                 // 0x290
    char _unk0x291[0x3F];
    unsigned char n2D0;                 // 0x2D0
    char _unk0x2D1[0x7];
    unsigned char n2D8;                 // 0x2D8
    char _unk0x2D9[0x17];
    unsigned char n2F0;                 // 0x2F0
    E8 n2F1;                            // 0x2F1
    unsigned short n2F2;                // 0x2F2
    long long p2F4;                         // 0x2F4
    int n2FC;                           // 0x2FC
    long long p300;                         // 0x300
    unsigned char n308;                 // 0x308
    char _unk0x309[0x47];
    unsigned char n350;                 // 0x350
    unsigned char n351;                 // 0x351
    unsigned char n352;                 // 0x352
    int n353;                           // 0x353
    unsigned char n357;                 // 0x357
    int n358;                           // 0x358
    char _unk0x35C[0x4];
    unsigned char n360;                 // 0x360
    char _unk0x361[0x8];
    E8 n369;                            // 0x369
    unsigned char n36A;                 // 0x36A
    char _unk0x36B[0x3C];
    unsigned char n3A7;                 // 0x3A7
    char _unk0x3A8[0x3C];
    unsigned char n3E4;                 // 0x3E4
    char _unk0x3E5[0x7C];
    unsigned char n461;                 // 0x461
    char _unk0x462[0x8E];
};
#pragma pack(pop)
struct Object_140DA5BB0_6
{
    void* _unk0x00[2];
    void* p10;                          // 0x10
};
struct Object_140DA5BB0_7
{
    void* p00;                          // 0x00
    char _unk0x08[0x108];
    unsigned char n110;                 // 0x110
};
struct Object_140DA5BB0_8
{
    void* _unk0x00[2];
};
struct Object_140DA5BB0_9
{
    char _unk0x00[0x1A];
    unsigned short n1A;                 // 0x1A
};
struct Object_140DA6B90
{
    void* _unk0x00[3];
};
struct Object_140DA6B90_1
{
    char _unk0x00[0x28];
};
struct Object_140DA6B90_2
{
    char _unk0x00[0x8];
};
struct Object_140DA80A0
{
    char _unk0x00[0x58];
};
struct Object_140DA8330
{
    int n00;                            // 0x00
};
struct Object_140DA84E0
{
    int n00;                                // 0x00
    void* p08;                              // 0x08
};
struct Object_140DA8800
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x16F];
    unsigned char n170;                 // 0x170
};
struct Object_140DA8A20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                      // 0x70
};
struct Object_140DA8A20_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                      // 0x70
};
struct Object_140DA8B10_2
{
    char _unk0x00[0x3D];
};
struct Object_140DA8B10
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1];
    short n1A;                              // 0x1A
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x3];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x97];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x17];
    Object_140DA8B10_2 t110;                // 0x110
    char _unk0x14D[0x3];
    void* p150;                             // 0x150
    unsigned char n158;                     // 0x158
};
struct Object_140DA8B10_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1];
    short n1A;                              // 0x1A
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x3];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x97];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x17];
    Object_140DA8B10_2 t110;                // 0x110
    char _unk0x14D[0x3];
    void* p150;                             // 0x150
    unsigned char n158;                     // 0x158
};
struct Object_140DA8E80
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x97];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0x5F];
    unsigned char n158;                 // 0x158
};
struct Object_140DA8F70
{
    char _unk0x00[0x170];
    unsigned char n170;                 // 0x170
};
struct Object_140DA9050
{
    char _unk0x00[0x58];
};
struct Object_140DA9490
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_140DA95C0_2
{
    void* _unk0x00[2];
};
struct Object_140DA95C0_3
{
    char _unk0x00[0x28];
};
struct Object_140DAA620
{
    char _unk0x00[0x170];
    unsigned char n170;                     // 0x170
};
struct SharedPtr_141472710
{
    ~SharedPtr_141472710();   // 0x0000000140335530
    void* _unk0x00[1];
};



void sub_00000001437D55F0(void*, size_t);   // 0x00000001437D55F0
// iblis: differs the caller's types

static void* sub_0000000140DA84E0(Object_140DA84E0* pArg1, int* pArg2, void* pArg3);
void sub_0000000140DA9170(int** pArg1);
void sub_0000000140DA9490(Object_140DA9490* pArg1, D2GameStrc* pArg2);
void sub_0000000140DA95C0(void** pArg1, int nArg2);

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140DA5BB0
void ProcessSystemMessage(Object_140DA5BB0* pArg1, int nArg2)
{
    int nLocal1 = pArg1->n00;
    pArg1 = pArg1 + 1;
    Object_140DA5BB0_1* pLocal2 = (Object_140DA5BB0_1*)pArg1;
    switch ((int)pLocal2->n00)
    {
    case 105:
#line 181 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\CCmd.cpp"
        D2_ASSERT_TEXT((long long)nArg2 == 1, "nLen == sizeof(D2NETCLTSYSCMD)");
        ClientEndGame(nLocal1, 1);
        return;
    case 108:
    {
        D2ClientStrc* pLocal3 = (D2ClientStrc*)ClientOpenFromId(nLocal1);
        if (pLocal3 && ClientGetState(pLocal3) == 1 && !(pLocal3->dwFlags & 8))
        {
            ClientSetSaveData(nLocal1, (long long)((char*)pArg1 + 3), (unsigned long long)(unsigned int)((unsigned char*)pArg1)[1], *(E8*)&((unsigned char*)pArg1)[2] != E8() ? true : false);
        }
        break;
    }
    case 103:
    {
#line 198 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\CCmd.cpp"
        D2_ASSERT_TEXT((long long)nArg2 == 401, "sizeof(command) == nLen");
        char aCreate[sizeof(CreatePacket_140DA5BB0)];
        memcpy(&((CreatePacket_140DA5BB0*)aCreate)->n350, pArg1, 401);
        if (!sub_0000000140DAA400(&((CreatePacket_140DA5BB0*)aCreate)->n36A, 0, 61))
        {
            break;
        }
        if (!sub_0000000140DAA400(&((CreatePacket_140DA5BB0*)aCreate)->n3A7, 0, 61))
        {
            break;
        }
        if (!sub_0000000140DAA400(&((CreatePacket_140DA5BB0*)aCreate)->n3E4, 0, 125))
        {
            break;
        }
        if (!sub_0000000140DAA400(&((CreatePacket_140DA5BB0*)aCreate)->n461, 0, 128))
        {
            break;
        }
        if (((CreatePacket_140DA5BB0*)aCreate)->n360 >= sub_0000000140485DD0(4))
        {
            break;
        }
            unsigned short nLocal5;
        if (((int(*)(void*, void*, void*, int, unsigned char, unsigned char, unsigned char, int, void*, void*, void*, unsigned char, Object_140BA2940, void*))GAME_CreateNewEmptyGame)(&((CreatePacket_140DA5BB0*)aCreate)->n36A, &((CreatePacket_140DA5BB0*)aCreate)->n3A7, &((CreatePacket_140DA5BB0*)aCreate)->n3E4, ((CreatePacket_140DA5BB0*)aCreate)->n353, ((CreatePacket_140DA5BB0*)aCreate)->n357, ((CreatePacket_140DA5BB0*)aCreate)->n351, ((CreatePacket_140DA5BB0*)aCreate)->n352, ((CreatePacket_140DA5BB0*)aCreate)->n358, &((CreatePacket_140DA5BB0*)aCreate)->n461, 0, 0, ((CreatePacket_140DA5BB0*)aCreate)->n369 != E8() ? true : false, Object_140BA2940(), &nLocal5))
        {
            void* pLocal6 = GAME_IDToHandle(nLocal5);
#line 216 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\CCmd.cpp"
            D2_ASSERT_TEXT(pLocal6, "handle != HSGAMEDATA::UNUSED_SLOT");
            D2GameStrc* game = (D2GameStrc*)GAME_LookupByHandleImpl(pLocal6);
#line 218 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\CCmd.cpp"
            D2_ASSERT_TEXT(game, "game");
            (*(unsigned char*)&game->nGameType) = ((CreatePacket_140DA5BB0*)aCreate)->n360;
        }
        break;
    }
    case 109:
    {
#line 226 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\CCmd.cpp"
        D2_ASSERT_TEXT((long long)nArg2 == 13, "sizeof(D2NETCLTHEARTBEAT) == nLen");
        D2ClientStrc* pLocal8 = (D2ClientStrc*)ClientOpenFromId(nLocal1);
        if (pLocal8)
        {
            sub_0000000140C77BE0(pLocal8);
            (*(void**)&pLocal8->n4E8) = sub_0000000143701610();
        }
        break;
    }
    case 104:
    {
#line 242 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\CCmd.cpp"
        D2_ASSERT_TEXT((long long)nArg2 == 85, "nLen == sizeof(command)");
        char aJoin[sizeof(JoinPacket_140DA5BB0)];
        memcpy(&((JoinPacket_140DA5BB0*)aJoin)->n2F0, pArg1, 85);
            Object_140DA5BB0_6 tLocal9;
            void* pLocal10;
        sub_0000000140DA8700(&tLocal9, sub_0000000140DA8480(&pLocal10, &nLocal1));
        void* pLocal11 = ClientOpenFromId(nLocal1);
        if (pLocal11)
        {
            sub_0000000140DA8DE0(&tLocal9);
            return;
        }
        GameInit_140DA5BB0 tInit;
        tInit.p180 = ((JoinPacket_140DA5BB0*)aJoin)->p2F4;
        tInit.n188 = ((JoinPacket_140DA5BB0*)aJoin)->n2FC;
        tInit.p190 = ((JoinPacket_140DA5BB0*)aJoin)->p300;
        tInit.n198 = ((JoinPacket_140DA5BB0*)aJoin)->n2F1 != E8() ? true : false;
        tInit.n19A = ((JoinPacket_140DA5BB0*)aJoin)->n2F2;
        __stosb((unsigned char*)(&tInit.n1A0), 0, 24);
        InlineString16(&tInit.n1B8);
        tInit.n1E0 = 0;
        sub_0000000140C8B3A0(&tInit.n1E8);
        InlineString16(&tInit.n200);
        InlineString16(&tInit.n228);
        InlineString16(&tInit.n250);
        sub_0000000140C8B370(&tInit.n278);
        __stosb((unsigned char*)(&tInit.n290), 0, 61);
        __stosb((unsigned char*)(&tInit.n2D0), 0, 8);
        Array_14107D940(&tInit.n2D8);
        Game_140DA5BB0 tLocal4;
        sub_0000000140DA83C0(&tLocal4, &tInit.p180);
        sub_0000000140DA8E80((Object_140DA8E80*)(&tInit.p180));
        if (sub_000000014065AEC0(&((Object_140DA5BB0_7*)sub_0000000140DA8F70((Object_140DA8F70*)(&tLocal4)))->n110, &((JoinPacket_140DA5BB0*)aJoin)->n308, (void*)(unsigned long long)(unsigned int)sub_0000000140BA0840(&((JoinPacket_140DA5BB0*)aJoin)->n308)) >= (void*)(unsigned long long)(unsigned int)sub_0000000140BA0840(&((Object_140DA5BB0_7*)sub_0000000140DA8F70((Object_140DA8F70*)(&tLocal4)))->n110))
        {
            sub_0000000140DA8E60(&tLocal4);
            sub_0000000140DA8DE0(&tLocal9);
            return;
        }
            Object_140DA5BB0_8 tLocal12;
        sub_0000000140384160((Object_140384160*)(&tLocal12), &((Object_140DA5BB0_7*)sub_0000000140DA8F70((Object_140DA8F70*)(&tLocal4)))->n110);
        if (!sub_0000000140C54EB0(*(D2StringView const*)(&tLocal12), 0))
        {
            sub_0000000140DA8E60(&tLocal4);
            sub_0000000140DA8DE0(&tLocal9);
            return;
        }
        void* pLocal13 = GAME_IDToHandle(((Object_140DA5BB0_9*)sub_0000000140DAA680(&tLocal4))->n1A);
        if (!pLocal13)
        {
            sub_0000000140DA8E60(&tLocal4);
            sub_0000000140DA8DE0(&tLocal9);
            return;
        }
        Object_140DA5BB0_10* pLocal14 = (Object_140DA5BB0_10*)GAME_LookupByHandleImpl(pLocal13);
        if (!pLocal14)
        {
            sub_0000000140DA8E60(&tLocal4);
            sub_0000000140DA8DE0(&tLocal9);
            return;
        }
        if (pLocal14->n1A5E8)
        {
            sub_0000000140DA8E60(&tLocal4);
            sub_0000000140DA8DE0(&tLocal9);
            return;
        }
        if (pLocal14->n1A5EC)
        {
            sub_0000000140DA8E60(&tLocal4);
            sub_0000000140DA8DE0(&tLocal9);
            return;
        }
        if (pLocal14->n140 >= 8 || pLocal14->n140 >= pLocal14->n105)
        {
            sub_0000000140DA8E60(&tLocal4);
            sub_0000000140DA8DE0(&tLocal9);
            return;
        }
        if (pLocal14->n5668 & 0x20000 && pLocal14->p110 != ((Object_140DA5BB0_7*)sub_0000000140DA8F70((Object_140DA8F70*)(&tLocal4)))->p00)
        {
            sub_0000000140DA8E60(&tLocal4);
            sub_0000000140DA8DE0(&tLocal9);
            return;
        }
        unsigned char nLocal15 = 0;
            Object_140DA5BB0_11 tLocal16;
        sub_0000000140384160((Object_140384160*)(&tLocal16), &((Object_140DA5BB0_7*)sub_0000000140DA8F70((Object_140DA8F70*)(&tLocal4)))->n110);
            Object_140DA5BB0_12 tLocal17;
        sub_0000000140C54930(&tLocal17, &tLocal16, (Object_140C54930_1*)(&nLocal15));
            Object_140DA5BB0_13 tLocal18;
        sub_0000000140384160((Object_140384160*)(&tLocal18), &pLocal14->n47);
            Object_140DA5BB0_14 tLocal19;
        sub_0000000140C54930(&tLocal19, &tLocal18, (Object_140C54930_1*)(&nLocal15));
        if (nLocal15 || sub_000000014066A300(&tLocal17, &tLocal19))
        {
            FreeBuffer(*(Buffer*)(&tLocal19));
            FreeBuffer(*(Buffer*)(&tLocal17));
            sub_0000000140DA8E60(&tLocal4);
            sub_0000000140DA8DE0(&tLocal9);
            return;
        }
        FreeBuffer(*(Buffer*)(&tLocal19));
        FreeBuffer(*(Buffer*)(&tLocal17));
        void* pLocal20 = sub_0000000140DAA680(&tLocal4);
        int nLocal21 = nLocal1;
        tLocal9.p10 = GameCreateClient((Object_140C84CA0_1*)((D2GameStrc*)pLocal14), nLocal21, (Object_140C84CA0_2*)pLocal20);
        if (!tLocal9.p10)
        {
            sub_0000000140DA8E60(&tLocal4);
            sub_0000000140DA8DE0(&tLocal9);
            return;
        }
        sub_0000000140DA9E50(&tLocal9);
        SrvSendGameInit(tLocal9.p10, (Object_140B9AD40_1*)pLocal14);
        if (!nLocal1)
        {
            sub_0000000140C873F0(tLocal9.p10);
        }
        ClientSetState(tLocal9.p10, 1);
        D2GAME_PACKETS_SendHeaderOnlyPacket(tLocal9.p10, 2);
        sub_0000000140DA8E60(&tLocal4);
        sub_0000000140DA8DE0(&tLocal9);
        return;
        sub_0000000140DA8E60(&tLocal4);
        sub_0000000140DA8DE0(&tLocal9);
    }
    case 111:
    {
#line 379 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\CCmd.cpp"
        D2_ASSERT_TEXT((long long)nArg2 == 5, "nLen == sizeof(D2NETCLTSYSCLOOP)");
        Object_140DA5BB0_15* pLocal22 = (Object_140DA5BB0_15*)ClientOpenFromId(nLocal1);
        if (pLocal22)
        {
            memcpy(&pLocal22->n690, (char*)pArg1 + 1, 4);
        }
        break;
    }
    case 112:
    {
        void* pLocal23 = ClientOpenFromId(nLocal1);
        if (!pLocal23)
        {
            break;
        }
#line 390 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\CCmd.cpp"
        D2_ASSERT_TEXT((!ClientGetControlUnit((D2ClientStrc*)pLocal23, 0) || ClientGetState(pLocal23) > 2), "!ClientGetControlUnit(pClient) || ClientGetState(pClient) > CS_RECV_ACTDATA");
        void* pGame = ClientGetGame((D2ClientStrc*)pLocal23);
#line 395 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\CCmd.cpp"
        D2_ASSERT_TEXT(pGame, "pGame");
        if (ClientGetControlUnit((D2ClientStrc*)pLocal23, 0) && ClientGetState(pLocal23) >= 4)
        {
            void* pLocal25 = 0;
            void* pLocal26 = 0;
            ClientGetCharacterId((D2ClientStrc*)pLocal23, &pLocal25);
            ClientGetAccountId((D2ClientStrc*)pLocal23, &pLocal26);
            Object_140DA5BB0_16 tLocal27 = {};
            tLocal27.n00 = 90;
            tLocal27.n01 = 3;
            tLocal27.n02 = 4;
            tLocal27.n03 = 0;
            tLocal27.p08 = pLocal26;
            tLocal27.p18 = pLocal25;
            GameBroadcastSystemMessage((D2GameStrc*)pGame, &tLocal27);
        }
        ClientDeallocate((Object_140C86120*)((D2GameStrc*)pGame), nLocal1);
#line 418 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\CCmd.cpp"
        D2_ASSERT_TEXT(!ClientOpenFromId(nLocal1), "ClientOpenFromId(nClientId) == nullptr");
    }
    }
}

// 0x0000000140DA6910
void ProcessClientMessage(unsigned char* pData, int nSize, bool bKeepTime, const D2MessageCallback& pfnRetry)
{
    unsigned char* pRead = pData;
    int nClientId = *(int*)pRead;
    pRead += sizeof(int);
    D2ClientMessageStrc* ptMessage = (D2ClientMessageStrc*)pRead;
    D2GameStrc* ptGame = GameOpenFromClientID(nClientId);
    if (!ptGame)
    {
        SrvPrint(9, "[ProcessClientMessage] Client %u is not in any game", nClientId);
        return;
    }
    D2ClientStrc* ptClient = GameGetClientByID(ptGame, nClientId);
#line 555 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\CCmd.cpp"
    D2_ASSERT(ptClient);
    if (!bKeepTime)
        ptClient->n4E8 = ((unsigned long long(*)())sub_0000000143701610)();
    UNIT* hControlUnit = ClientGetControlUnit(ptClient, 0);
    if (!hControlUnit)
        return;
#line 571 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\CCmd.cpp"
    D2_ASSERT(UnitGetType(hControlUnit) == UNIT_PLAYER);
    ptGame->bProcessingClientMessage = 1;
    int eResult = sub_0000000140CCAB50(ptGame, hControlUnit, ptMessage->abData, nSize);
    ptGame->bProcessingClientMessage = 0;
    if (!GameGetClientByID(ptGame, nClientId))
        return;
    if (eResult == 4)
    {
        if (sub_0000000140DA8F40(pfnRetry))
            sub_0000000140DA98C0(pfnRetry, ptGame);
        else
        {
            ClientSetQueuedPacketData(ptClient, pData, nSize + sizeof(int), ptGame->nFrame);
#line 599 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\CCmd.cpp"
            LogWrite("\"CCmd.cpp\"", 2, __FILE__, __LINE__, "ProcessClientMessage, queuing message %d for client %d at frame %d", ptMessage->abData[0], ClientGetID((int*)ptClient), ptGame->nFrame);
        }
        return;
    }
    ClientResetQueuedPacketFrames(ptClient);
}

// 0x0000000140DA6B90
void sub_0000000140DA6B90()
{
    Object_140DA6B90 tLocal1;
    sub_00000001409453E0(&tLocal1);
    Object_140DA6B90_1 tLocal2;
    Object_140DA6B90_2 tLocal3;
    sub_0000000140DA74E0(&tLocal2, *(void**)sub_0000000140DA8520(&tLocal3, &tLocal1));
    ((void(*)(void*))sub_0000000140C84A10_ForEachClient)(&tLocal2);
    sub_0000000140C8B890(&tLocal2);
    void* pLocal4 = sub_0000000140BC4450(&tLocal1);
    void* pLocal5 = sub_0000000140BC4160(&tLocal1);
    sub_0000000140DA8330((Object_140DA8330*)pLocal5, pLocal4, (void*)sub_0000000140C84B60);
    for (int* pLocal6 = (int*)sub_0000000140BC4160(&tLocal1); (void*)pLocal6 != (void*)sub_0000000140BC4450(&tLocal1); ++pLocal6)
    {
        int nLocal7 = *pLocal6;
        void* pLocal8 = GameOpenFromClientID(nLocal7);
        if (pLocal8)
        {
            void* pLocal9 = GameGetClientByID((D2GameStrc*)pLocal8, nLocal7);
            if (pLocal9)
                ClientSend_SCMD_ECHOCLOOP((D2ClientStrc*)pLocal9);
        }
    }
    sub_0000000140366F40(&tLocal1);
}

// 0x0000000140DA6CC0
int sub_0000000140DA6CC0(char* pArg1, int nArg2)
{
    for (int nLocal1 = 0; nLocal1 < nArg2; ++nLocal1)
    {
        int nLocal2 = *pArg1;
        ++pArg1;
        if (nLocal2 == 0)
            return 1;
    }
    return 0;
}

// 0x0000000140DA7720
long long sub_0000000140DA7720(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140DAA3E0(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_0000000140DAA3E0(pArg2)) / 88;
}

// 0x0000000140DA80A0
void* sub_0000000140DA80A0(void* pArg1, void* pArg2, Object_140DA80A0* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140DA7640(&pArg1, &pArg2); pArg3 = pArg3 + 1, sub_0000000140DA9050((Object_140DA9050**)(&pArg1)))
    {
        void* pLocal1 = operator new(88, sub_0000000140C8AB90(pArg3));
        void* pLocal2 = sub_0000000140DA9000(&pArg1);
        sub_0000000140DA8990(pLocal1, pLocal2);
    }
    return pArg3;
}

// 0x0000000140DA8330
void* sub_0000000140DA8330(Object_140DA8330* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        ((void (*)(int))(pArg3))(pArg1->n00);
    }
    return pArg3;
}

// 0x0000000140DA84E0
static void* sub_0000000140DA84E0(Object_140DA84E0* pArg1, int* pArg2, void* pArg3)
{
    pArg1->n00 = *pArg2;
    pArg1->p08 = pArg3;
    return pArg1;
}

// 0x0000000140DA8800
void* sub_0000000140DA8800(Object_140DA8800* pArg1, void* pArg2)
{
    pArg1->n170 = 1;
    void* pLocal1 = operator new(368, &pArg1->n00);
    void* pLocal2 = sub_0000000140DA8400(pArg2);
    sub_0000000140DA8B10((Object_140DA8B10*)pLocal1, (Object_140DA8B10_1*)pLocal2);
    return pArg1;
}

// 0x0000000140DA8A20
void* sub_0000000140DA8A20(Object_140DA8A20* pArg1, Object_140DA8A20_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000140DA88D0(pLocal1, &pArg2->n08);
    void* pLocal2 = &pArg1->n20;
    sub_0000000140335390(pLocal2, &pArg2->n20);
    void* pLocal3 = &pArg1->n48;
    sub_0000000140335390(pLocal3, &pArg2->n48);
    void* pLocal4 = &pArg1->n70;
    sub_0000000140335390(pLocal4, &pArg2->n70);
    return pArg1;
}

// 0x0000000140DA8B10
void* sub_0000000140DA8B10(Object_140DA8B10* pArg1, Object_140DA8B10_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg2->n08;
    pArg1->p10 = pArg2->p10;
    pArg1->n18 = pArg2->n18;
    pArg1->n1A = pArg2->n1A;
    pArg1->p20 = pArg2->p20;
    pArg1->n28 = pArg2->n28;
    pArg1->n2C = pArg2->n2C;
    pArg1->n30 = pArg2->n30;
    void* pLocal1 = &pArg1->n38;
    sub_0000000140335390(pLocal1, &pArg2->n38);
    Object_140DA8A20* pLocal2 = (Object_140DA8A20*)(&pArg1->n60);
    sub_0000000140DA8A20(pLocal2, (Object_140DA8A20_1*)(&pArg2->n60));
    void* pLocal3 = &pArg1->nF8;
    sub_0000000140DA8870(pLocal3, &pArg2->nF8);
    pArg1->t110 = pArg2->t110;
    pArg1->p150 = pArg2->p150;
    void* pLocal4 = &pArg1->n158;
    sub_00000001403B5EB0(pLocal4, &pArg2->n158);
    return pArg1;
}

// 0x0000000140DA8E80
void sub_0000000140DA8E80(Object_140DA8E80* pArg1)
{
    ((SharedPtr_141472710*)(&pArg1->n158))->SharedPtr_141472710::~SharedPtr_141472710();
    sub_0000000140C8B8E0(&pArg1->nF8);
    sub_0000000140C8BA80((Object_140C8BA80*)(&pArg1->n60));
    FreeBuffer(*(Buffer*)(&pArg1->n38));
}

// 0x0000000140DA8F70
void* sub_0000000140DA8F70(Object_140DA8F70* pArg1)
{
#line 228 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\optional.h"
    D2_ASSERT_TEXT(pArg1->n170, "m_init");
    void* pLocal1 = pArg1;
    return pLocal1;
}

// 0x0000000140DA9050
void* sub_0000000140DA9050(Object_140DA9050** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x0000000140DA9170
void sub_0000000140DA9170(int** pArg1)
{
    sub_0000000140B99F20(**pArg1);
}

// 0x0000000140DA9490
void sub_0000000140DA9490(Object_140DA9490* pArg1, D2GameStrc* pArg2)
{
    void* pLocal1 = GameGetClientByID(pArg2, pArg1->n00);
    if (pLocal1)
    {
        sub_0000000140DAA450(pArg1->p08);
        ClientSetQueuedPacketFrame((Object_140C84910*)pLocal1, pArg2->nFrame);
    }
}

// 0x0000000140DA95C0
void sub_0000000140DA95C0(void** pArg1, int nArg2)
{
    D2GameStrc* pLocal1 = (D2GameStrc*)GameOpenFromClientID(nArg2);
    if (!pLocal1)
    {
        void* pLocal2 = *pArg1;
        sub_0000000140DAA4F0(pLocal2, &nArg2);
        return;
    }
    D2ClientStrc* pLocal3 = (D2ClientStrc*)GameGetClientByID(pLocal1, nArg2);
    if (!pLocal3)
    {
        void* pLocal4 = *pArg1;
        sub_0000000140DAA4F0(pLocal4, &nArg2);
        return;
    }
    if (pLocal1->nFrame == pLocal3->n970)
        return;
    void* pLocal5;
    int nLocal6;
    if (!ClientGetQueuedPacketData(pLocal3, (Object_140C849A0_1*)(&pLocal5), (Object_140C849A0_2*)(&nLocal6)))
    {
        LogWrite((char const*)"\"CCmd.cpp\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\CCmd.cpp", 456, (char const*)"ProcessClientQueuedMessages, queued message out of retries client %d at frame %d", nArg2, pLocal1->nFrame);
        void* pLocal7 = *pArg1;
        sub_0000000140DAA4F0(pLocal7, &nArg2);
        return;
    }
    void* pLocal8 = *pArg1;
    sub_0000000140DAA4F0(pLocal8, &nArg2);
    Object_140DA84E0 tLocal9;
    Object_140DA95C0_2 tLocal10;
    tLocal10 = *(Object_140DA95C0_2*)sub_0000000140DA84E0(&tLocal9, &nArg2, *pArg1);
    Object_140DA95C0_3 tLocal11;
    sub_0000000140DA73D0(&tLocal11, &tLocal10);
    ((void(*)(void*, int, unsigned char, void*))ProcessClientMessage)(pLocal5, (int)((long long)nLocal6 - 4), 1, &tLocal11);
    sub_0000000140BA3010(&tLocal11);
}

// 0x0000000140DA9B50
void* sub_0000000140DA9B50(void* pObject, unsigned int nFlags)
{
    sub_0000000140DA8E80((Object_140DA8E80*)pObject);
    if (nFlags & 1)
    {
        sub_00000001437D55F0(pObject, 0x170);
    }

    return pObject;
}

// 0x0000000140DAA1E0
void sub_0000000140DAA1E0(Array_140DAA1E0* pThis, Array_140DAA1E0* pOther)
{
    if (sub_0000000140DA76B0(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_0000000140DA87D0(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_0000000140DA87D0(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_0000000140DA7E10(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_0000000140C8E6B0((D2ElementVector_140C8BE80*)pThis, (D2Element*)(pOther->pData));
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}

// 0x0000000140DAA400
void* sub_0000000140DAA400(void* pArg1, int nArg2, unsigned long long nArg3)
{
    void* pLocal1 = pArg1;
    return (void*)memchr((const void*)pLocal1, nArg2, nArg3);
}

// 0x0000000140DAA620
void sub_0000000140DAA620(Object_140DAA620* pArg1)
{
    if (pArg1->n170 && true)
    {
        void* pLocal1 = pArg1;
        sub_0000000140DA9B50(pLocal1, 0);
    }
    pArg1->n170 = 0;
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140DAA450
