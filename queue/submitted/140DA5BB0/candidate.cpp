// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Buffer;
struct D2ClientStrc;
struct D2StringView;
struct Object_140384160;
struct Object_140B9AD40_1;
struct Object_140BA2940;
struct Object_140C54930_1;
struct D2GameStrc;
struct Object_140C84CA0_2;
struct Object_140DA8E80;
struct Object_140DA8F70;
struct UNIT;
struct Object_140DA5BB0;
struct Object_140DA5BB0_1;
struct Object_140DA5BB0_3;
struct Object_140DA5BB0_6;
struct Object_140DA5BB0_7;
struct Object_140DA5BB0_8;
struct Object_140DA5BB0_9;
struct Object_140DA5BB0_10;
struct Object_140DA5BB0_11;
struct Object_140DA5BB0_12;
struct Object_140DA5BB0_13;
struct Object_140DA5BB0_14;
struct Object_140DA5BB0_15;
struct Object_140DA5BB0_16;
struct Object_140BA2940
{
    Object_140BA2940();   // 0x0000000140BA2940
    Object_140BA2940(const Object_140BA2940&);
    void* _unk0x00[3];
};
struct Object_140DA5BB0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140DA5BB0_1
{
    unsigned char n00;                  // 0x00
};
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
struct D2GameStrc
{
    char _unk0x00[0x101];
    unsigned char nGameType;            // 0x101
};
struct D2ClientStrc
{
    char _unk0x00[0x4E0];
    int dwFlags;                        // 0x4E0
    char _unk0x4E4[0x4];
    void* n4E8;                         // 0x4E8
};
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

void* Array_14107D940(void*);   // 0x0000000140335450
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
bool sub_0000000140485DD0(unsigned char);   // 0x0000000140485DD0
void* sub_000000014065AEC0(void*, void*, void*);   // 0x000000014065AEC0
bool sub_000000014066A300(void*, void*);   // 0x000000014066A300
int GAME_CreateNewEmptyGame(void*, void*, void*, int, unsigned char, unsigned char, unsigned char, int, void*, void*, void*, unsigned char, Object_140BA2940, void*);   // 0x0000000140B97060
// iblis: differs an object is passed by value
void ClientEndGame(int, int);   // 0x0000000140B99E90
void* GAME_LookupByHandleImpl(void*);   // 0x0000000140B99FF0
void* GAME_IDToHandle(unsigned short);   // 0x0000000140B9A6A0
void SrvSendGameInit(void*, Object_140B9AD40_1*);   // 0x0000000140B9AD40
int sub_0000000140BA0840(void*);   // 0x0000000140BA0840
void* sub_0000000140C54930(void*, void*, Object_140C54930_1*);   // 0x0000000140C54930
bool sub_0000000140C54EB0(D2StringView const&, void*);   // 0x0000000140C54EB0
void D2GAME_PACKETS_SendHeaderOnlyPacket(void*, unsigned char);   // 0x0000000140C750D0
void sub_0000000140C77BE0(void*);   // 0x0000000140C77BE0
void* sub_0000000140C82120(void*);   // 0x0000000140C82120
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
int ClientGetState(void*);   // 0x0000000140C83BF0
void sub_0000000140C83E40(D2ClientStrc*, void**);   // 0x0000000140C83E40
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C83E80(D2ClientStrc*, void**);   // 0x0000000140C83E80
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140C84360(int, long long, long long, unsigned char);   // 0x0000000140C84360
void* ClientOpenFromId(int);   // 0x0000000140C84780
void* sub_0000000140C84CA0(D2GameStrc*, int, Object_140C84CA0_2*);   // 0x0000000140C84CA0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C86120(D2GameStrc*, int);   // 0x0000000140C86120
// iblis: differs the types here are placeholders, and the code is the same
void ClientSetState(void*, int);   // 0x0000000140C86E60
void sub_0000000140C873F0(void*);   // 0x0000000140C873F0
void* sub_0000000140C8B370(void*);   // 0x0000000140C8B370
void sub_0000000140C8B3A0(void*);   // 0x0000000140C8B3A0
int sub_0000000140CCBBA0(void*, void*);   // 0x0000000140CCBBA0
void sub_0000000140DA83C0(void*, void*);   // 0x0000000140DA83C0
void* sub_0000000140DA8480(void*, void*);   // 0x0000000140DA8480
void sub_0000000140DA8700(void*, void*);   // 0x0000000140DA8700
void sub_0000000140DA8DE0(void*);   // 0x0000000140DA8DE0
void sub_0000000140DA8E60(void*);   // 0x0000000140DA8E60
void sub_0000000140DA8E80(Object_140DA8E80*);   // 0x0000000140DA8E80
void* sub_0000000140DA8F70(Object_140DA8F70*);   // 0x0000000140DA8F70
void sub_0000000140DA9E50(void*);   // 0x0000000140DA9E50
void* sub_0000000140DAA400(void*, int, unsigned long long);   // 0x0000000140DAA400
void* sub_0000000140DAA680(void*);   // 0x0000000140DAA680
void* sub_0000000143701610();   // 0x0000000143701610
// iblis: differs the caller takes 8 bytes
extern "C" void* memcpy(void*, const void*, unsigned long long);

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
struct Game_140DA5BB0
{
    char a00[0x180];
};
// 0x0000000140DA5BB0
void ProcessSystemMessage(Object_140DA5BB0* pArg1, int nArg2)
{
    int nLocal1 = pArg1->n00;
    pArg1 = (Object_140DA5BB0*)(&pArg1->n04);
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
            sub_0000000140C84360(nLocal1, (long long)((char*)pArg1 + 3), (unsigned long long)(unsigned int)((unsigned char*)pArg1)[1], *(E8*)&((unsigned char*)pArg1)[2] != E8() ? true : false);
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
        if (GAME_CreateNewEmptyGame(&((CreatePacket_140DA5BB0*)aCreate)->n36A, &((CreatePacket_140DA5BB0*)aCreate)->n3A7, &((CreatePacket_140DA5BB0*)aCreate)->n3E4, ((CreatePacket_140DA5BB0*)aCreate)->n353, ((CreatePacket_140DA5BB0*)aCreate)->n357, ((CreatePacket_140DA5BB0*)aCreate)->n351, ((CreatePacket_140DA5BB0*)aCreate)->n352, ((CreatePacket_140DA5BB0*)aCreate)->n358, &((CreatePacket_140DA5BB0*)aCreate)->n461, 0, 0, ((CreatePacket_140DA5BB0*)aCreate)->n369 != E8() ? true : false, Object_140BA2940(), &nLocal5))
        {
            void* pLocal6 = GAME_IDToHandle(nLocal5);
#line 216 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\CCmd.cpp"
            D2_ASSERT_TEXT(pLocal6, "handle != HSGAMEDATA::UNUSED_SLOT");
            D2GameStrc* game = (D2GameStrc*)GAME_LookupByHandleImpl(pLocal6);
#line 218 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\CCmd.cpp"
            D2_ASSERT_TEXT(game, "game");
            game->nGameType = ((CreatePacket_140DA5BB0*)aCreate)->n360;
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
            pLocal8->n4E8 = sub_0000000143701610();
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
        from_c_str((Object_140384160*)(&tLocal12), &((Object_140DA5BB0_7*)sub_0000000140DA8F70((Object_140DA8F70*)(&tLocal4)))->n110);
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
        from_c_str((Object_140384160*)(&tLocal16), &((Object_140DA5BB0_7*)sub_0000000140DA8F70((Object_140DA8F70*)(&tLocal4)))->n110);
            Object_140DA5BB0_12 tLocal17;
        sub_0000000140C54930(&tLocal17, &tLocal16, (Object_140C54930_1*)(&nLocal15));
            Object_140DA5BB0_13 tLocal18;
        from_c_str((Object_140384160*)(&tLocal18), &pLocal14->n47);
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
        tLocal9.p10 = sub_0000000140C84CA0((D2GameStrc*)pLocal14, nLocal21, (Object_140C84CA0_2*)pLocal20);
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
        D2_ASSERT_TEXT((!CLIENTS_GetPlayerFromClient((D2ClientStrc*)pLocal23, 0) || ClientGetState(pLocal23) > 2), "!ClientGetControlUnit(pClient) || ClientGetState(pClient) > CS_RECV_ACTDATA");
        void* pGame = sub_0000000140C82120(pLocal23);
#line 395 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\CCmd.cpp"
        D2_ASSERT_TEXT(pGame, "pGame");
        if (CLIENTS_GetPlayerFromClient((D2ClientStrc*)pLocal23, 0) && ClientGetState(pLocal23) >= 4)
        {
            void* pLocal25 = 0;
            void* pLocal26 = 0;
            sub_0000000140C83E40((D2ClientStrc*)pLocal23, &pLocal25);
            sub_0000000140C83E80((D2ClientStrc*)pLocal23, &pLocal26);
            Object_140DA5BB0_16 tLocal27 = {};
            tLocal27.n00 = 90;
            tLocal27.n01 = 3;
            tLocal27.n02 = 4;
            tLocal27.n03 = 0;
            tLocal27.p08 = pLocal26;
            tLocal27.p18 = pLocal25;
            sub_0000000140CCBBA0(pGame, &tLocal27);
        }
        sub_0000000140C86120((D2GameStrc*)pGame, nLocal1);
#line 418 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\CCmd.cpp"
        D2_ASSERT_TEXT(!ClientOpenFromId(nLocal1), "ClientOpenFromId(nClientId) == nullptr");
    }
    }
}
