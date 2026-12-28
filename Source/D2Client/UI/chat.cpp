// Source/D2Client/UI/chat.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 13 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/GlobalInitParams.h"
#include <cstring>
#include "D2UI/UISystem.h"
#include "intrin.h"
#include "stdarg.h"
#include "blz/string_view.h"
#include "D2Client/UIPrivate.h"


struct At_11;
struct Buffer;
struct D2InventoryStrc;
struct Interface_1405E09A0;
struct Interface_1405E09A0_1;
struct Interface_1405E09A0_2;
struct Interface_1405E09A0_3;
struct LootFilterString;
struct Made_1403837F0;
struct Object_140385960;
struct Object_14038FF10;
struct Object_140468C10;
struct Object_140481D00_2;
struct Object_1404AAC00;
struct Object_1404AAC70;
struct Object_1404AAC70_1;
struct Object_14055F7C0;
struct Object_1405E0010;
struct Object_1405E0170;
struct Object_1405E0170_1;
struct Object_1405E0170_2;
struct Object_1405E0170_3;
struct Object_1405E0170_4;
struct Object_1405E0170_5;
struct Object_1405E08E0;
struct Object_1405E09A0;
struct Object_1405E09A0_10;
struct Object_1405E09A0_11;
struct Object_1405E09A0_12;
struct Object_1405E09A0_13;
struct Object_1405E09A0_14;
struct Object_1405E09A0_15;
struct Object_1405E09A0_16;
struct Object_1405E09A0_17;
struct Object_1405E09A0_18;
struct Object_1405E09A0_19;
struct Object_1405E09A0_1;
struct Object_1405E09A0_20;
struct Object_1405E09A0_21;
struct Object_1405E09A0_22;
struct Object_1405E09A0_23;
struct Object_1405E09A0_24;
struct Object_1405E09A0_25;
struct Object_1405E09A0_26;
struct Object_1405E09A0_27;
struct Object_1405E09A0_28;
struct Object_1405E09A0_29;
struct Object_1405E09A0_2;
struct Object_1405E09A0_30;
struct Object_1405E09A0_31;
struct Object_1405E09A0_32;
struct Object_1405E09A0_33;
struct Object_1405E09A0_34;
struct Object_1405E09A0_35;
struct Object_1405E09A0_36;
struct Object_1405E09A0_37;
struct Object_1405E09A0_38;
struct Object_1405E09A0_39;
struct Object_1405E09A0_3;
struct Object_1405E09A0_40;
struct Object_1405E09A0_4;
struct Object_1405E09A0_5;
struct Object_1405E09A0_6;
struct Object_1405E09A0_7;
struct Object_1405E09A0_8;
struct Object_1405E09A0_9;
struct Object_1405E3460;
struct Object_1405E4370;
struct Object_1405E4370_1;
struct Object_1405E4370_2;
struct Object_1408F7190_1;
struct Object_1409F3B40;
struct Object_142A47E70;
struct Registry_1409A3300;


struct At_11 { char _[11]; char b; };
struct Interface_1405E09A0
{
    virtual int vf0(void*);
};
struct Interface_1405E09A0_1
{
    virtual void vf0();
    virtual int vf1(void*);
};
struct Interface_1405E09A0_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual int vf3(void*);
};
struct Interface_1405E09A0_3
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual int vf4(void*);
};
struct Made_1403837F0
{
    Made_1403837F0(const int&);   // 0x00000001403837F0
    // iblis: differs a constructor
    int nValue;
};
struct Object_1405E0010
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1405E0170
{
    void* p00;                          // 0x00
};
struct Object_1405E0170_1
{
    void* p00;                          // 0x00
    unsigned short n08;                 // 0x08
    char _unk0x0A[0x2];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x4];
};
struct Object_1405E0170_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1405E0170_3
{
    char n00;                           // 0x00
};
struct Object_1405E0170_4
{
    void* _unk0x00[34];
};
struct Object_1405E0170_5
{
    char _unk0x00[0x1];
    char a01[1];
};
struct Object_1405E08E0
{
    long long _unk0x00[3];
};
struct Object_1405E09A0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    char _unk0x03[0x8];
    unsigned char a0B[256];
    unsigned char n10B;                 // 0x10B
    char _unk0x10C[0x44];
};
struct Object_1405E09A0_1
{
    long long _unk0x00[5];
};
struct Object_1405E09A0_10
{
    void* _unk0x00[2];
};
struct Object_1405E09A0_11
{
    void* _unk0x00[2];
};
struct Object_1405E09A0_12
{
    void* _unk0x00[6];
};
struct Object_1405E09A0_13
{
    long long _unk0x00[5];
};
struct Object_1405E09A0_14
{
    void* _unk0x00[2];
};
struct Object_1405E09A0_15
{
    void* _unk0x00[2];
};
struct Object_1405E09A0_16
{
    void* _unk0x00[2];
};
struct Object_1405E09A0_17
{
    void* _unk0x00[2];
};
struct Object_1405E09A0_18
{
    void* _unk0x00[6];
};
struct Object_1405E09A0_19
{
    long long _unk0x00[5];
};
struct Object_1405E09A0_2
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_1405E09A0_20
{
    void* _unk0x00[2];
};
struct Object_1405E09A0_21
{
    void* _unk0x00[2];
};
struct Object_1405E09A0_22
{
    void* _unk0x00[2];
};
struct Object_1405E09A0_23
{
    void* _unk0x00[2];
};
struct Object_1405E09A0_24
{
    void* _unk0x00[6];
};
struct Object_1405E09A0_25
{
    long long _unk0x00[5];
};
struct Object_1405E09A0_26
{
    void* _unk0x00[2];
};
struct Object_1405E09A0_27
{
    void* _unk0x00[2];
};
struct Object_1405E09A0_28
{
    void* _unk0x00[2];
};
struct Object_1405E09A0_29
{
    void* _unk0x00[2];
};
struct Object_1405E09A0_3
{
    char _unk0x00[0x65C];
    unsigned char n65C;                 // 0x65C
};
struct Object_1405E09A0_30
{
    void* _unk0x00[6];
};
struct Object_1405E09A0_31
{
    long long _unk0x00[5];
};
struct Object_1405E09A0_32
{
    void* _unk0x00[2];
};
struct Object_1405E09A0_33
{
    void* _unk0x00[2];
};
struct Object_1405E09A0_34
{
    void* _unk0x00[2];
};
struct Object_1405E09A0_35
{
    void* _unk0x00[2];
};
struct Object_1405E09A0_36
{
    void* _unk0x00[6];
};
struct Object_1405E09A0_37
{
    long long _unk0x00[5];
};
struct Object_1405E09A0_38
{
    long long _unk0x00[5];
};
struct Object_1405E09A0_39
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
};
struct Object_1405E09A0_4
{
    char _unk0x00[0x65E];
    unsigned char n65E;                 // 0x65E
    char _unk0x65F[0x370];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_1405E09A0_40
{
    long long _unk0x00[5];
};
struct Object_1405E09A0_5
{
    char n00;                           // 0x00
};
struct Object_1405E09A0_6
{
    void* _unk0x00[2];
};
struct Object_1405E09A0_7
{
    long long _unk0x00[5];
};
struct Object_1405E09A0_8
{
    void* _unk0x00[2];
};
struct Object_1405E09A0_9
{
    void* _unk0x00[2];
};
struct Object_1405E3460
{
    void* _unk0x00[3];
};
struct Object_1405E4370
{
    void* _unk0x00[3];
};
struct Object_1405E4370_1
{
    void* p00;                          // 0x00
};
struct Object_1405E4370_2
{
    unsigned long long n00;             // 0x00
};

extern char g_0000000149969D90[];   // 0x0000000149969D90
extern char g_0000000145C3CD53[];   // 0x0000000145C3CD53
extern char g_0000000149962520[];   // 0x0000000149962520
extern int g_000000014996A148;   // 0x000000014996A148
extern int g_0000000149D2BABC;   // 0x0000000149D2BABC
extern int g_0000000149D6D130;   // 0x0000000149D6D130
extern int g_0000000149E80F18;   // 0x0000000149E80F18
extern int g_0000000149E80F1C;   // 0x0000000149E80F1C
extern char g_0000000149E81030[];   // 0x0000000149E81030
extern int g_0000000149E81480;   // 0x0000000149E81480
extern char g_0000000145C3DC68[];   // 0x0000000145C3DC68


void sub_00000001405E0460();   // 0x00000001405E0460

static void sub_00000001405E0010(void* pArg1, unsigned char* pArg2, void* pArg3);
static int sub_00000001405E0080(char* pArg1, char* pArg2);
static int sub_00000001405E0170(Object_1405E0170* pArg1, Object_1405E0170_2* pArg2, void* pArg3);

extern "C" unsigned long long strlen(const char*);
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);
extern "C" char* strcpy(char*, const char*);

// 0x00000001405E0010
static void sub_00000001405E0010(void* pArg1, unsigned char* pArg2, void* pArg3)
{
    Object_1405E0010* pLocal1 = (Object_1405E0010*)sub_00000001405E4700(pArg1, 32);
    if (pLocal1)
    {
        SStrCopySafe(pArg2, &pLocal1->n01, pArg3);
        return;
    }
    pArg2[0] = 0;
}

// 0x00000001405E0080
static int sub_00000001405E0080(char* pArg1, char* pArg2)
{
    if (strlen(pArg1) < strlen(pArg2))
        return -1;
    unsigned long long nLocal1 = strlen(pArg2);
    while (nLocal1-- != 0)
    {
        int nLocal2 = sub_0000000143AD0F60(*pArg1) - sub_0000000143AD0F60(*pArg2);
        if (nLocal2 == 0)
        {
            ++pArg1;
            ++pArg2;
        }
        else if (nLocal2 > 0)
            return 1;
        else
            return -1;
    }
    return 0;
}

// 0x00000001405E0170
static int sub_00000001405E0170(Object_1405E0170* pArg1, Object_1405E0170_2* pArg2, void* pArg3)
{
    char aLocal2[256];
    void* pLocal1 = &aLocal2[0];
    ((unsigned char*)pArg3)[0] = 0;
    bcStrNCopy(pLocal1, 256, pArg1->p00, (void*)256);
    unsigned long long nLocal3 = ((unsigned long long(*)(const char*))SStrLen)((char const*)pLocal1);
    unsigned long long nLocal4 = 0;
    for (; nLocal4 < 2; ++nLocal4)
    {
        unsigned long long nLocal5 = ((unsigned long long(*)(const char*))SStrLen)((char const*)((Object_1405E0170_1*)g_0000000149969D90)[nLocal4].p00);
        if (!((Object_1405E0170_1*)g_0000000149969D90)[nLocal4].n10 && !sub_0000000140369570())
        {
            continue;
        }
        if (((Object_1405E0170_1*)g_0000000149969D90)[nLocal4].n08 == 3)
        {
            if (nLocal3 >= nLocal5 && !sub_00000001403B7990(pLocal1, ((Object_1405E0170_1*)g_0000000149969D90)[nLocal4].p00, nLocal5))
            {
                pArg2->n00 = *(unsigned char*)&((Object_1405E0170_1*)g_0000000149969D90)[nLocal4].n08;
                return 1;
            }
        }
        else
        {
            if (nLocal3 > nLocal5 && !sub_00000001403B7990(pLocal1, ((Object_1405E0170_1*)g_0000000149969D90)[nLocal4].p00, nLocal5) && ((Object_1405E0170_3*)((char*)pLocal1 + nLocal5))->n00)
            {
                pLocal1 = (char*)pLocal1 + nLocal5;
                if (((Object_1405E0170_1*)g_0000000149969D90)[nLocal4].n0C)
                {
                    Object_1405E0170_4 tLocal6;
                    sub_00000001437DE180((char**)(&pLocal1), (char*)(&tLocal6), 256, (void*)" ", 0);
                    if (!strlen((const char*)pLocal1))
                    {
                        return 0;
                    }
                    if (strlen((const char*)(&tLocal6)) >= 50)
                    {
                        return 0;
                    }
                    sub_00000001405E4770(pArg3, &tLocal6);
                    Object_1405E0170_5* pLocal7 = (Object_1405E0170_5*)((long long)pArg1->p00 + nLocal5);
                    pArg1->p00 = &pLocal7->a01[strlen((const char*)(&tLocal6))];
                }
                else
                {
                    pArg1->p00 = (void*)((long long)pArg1->p00 + nLocal5);
                    pLocal1 = (char*)pLocal1 + nLocal5;
                }
                pArg2->n00 = *(unsigned char*)&((Object_1405E0170_1*)g_0000000149969D90)[nLocal4].n08;
                return 1;
            }
        }
    }
    return 0;
}

struct D2ClientGlobalsStrc;
struct Object_1405E0460;
struct Object_1405E0460_1;
struct Object_1405E0460_2;
struct Object_1405E0460_3;
struct Object_1405E0460_4;
struct Object_1405E0460_5;
struct Object_1405E0460_6;
struct Object_1405E0460_7;
struct Object_1405E0460_8;
struct Object_1405E0460
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_1405E0460_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};
struct Object_1405E0460_2
{
    long long _unk0x00[64];
};
struct Object_1405E0460_3
{
    void* _unk0x00[2];
};
struct Object_1405E0460_4
{
    void* _unk0x00[2];
};
struct Object_1405E0460_5
{
    void* _unk0x00[2];
};
struct Object_1405E0460_6
{
    void* _unk0x00[2];
};
struct Object_1405E0460_7
{
    void* _unk0x00[6];
};
struct Object_1405E0460_8
{
    long long _unk0x00[5];
};
extern char g_0000000149969DC0[];   // 0x0000000149969DC0

// 0x00000001405E0460
void sub_00000001405E0460()
{
    unsigned char nLocal1 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams().gameVersion;
    unsigned char nLocal2 = DrlgGetActNum(nLocal1, RoomGetLevelID(UnitGetRoom(UnitGetControl(UnitGetControlIndex()))));
    int nLocal3 = 0;
    for (; (unsigned long long)(long long)nLocal3 < 31; ++nLocal3)
    {
        if (((Object_1405E0460_1*)g_0000000149969DC0)[nLocal3].n00 == nLocal2)
        {
            int nLocal4 = ((Object_1405E0460_1*)g_0000000149969DC0)[nLocal3].n04;
            void* pLocal5 = sub_00000001404BA630();
            void* pLocal6;
            if (sub_00000001409A5180((void**)pLocal5, nLocal4, 13))
            {
                pLocal6 = (void*)"curr ";
            }
            else
            {
                pLocal6 = (void*)"not curr";
            }
            int nLocal7 = ((Object_1405E0460_1*)g_0000000149969DC0)[nLocal3].n04;
            void* pLocal8 = sub_00000001404BA630();
            void* pLocal9;
            if (sub_00000001409A5180((void**)pLocal8, nLocal7, 15))
            {
                pLocal9 = (void*)"prev ";
            }
            else
            {
                pLocal9 = (void*)"not prev";
            }
            int nLocal10 = ((Object_1405E0460_1*)g_0000000149969DC0)[nLocal3].n04;
            void* pLocal11 = sub_00000001404BA630();
            void* pLocal12;
            if (sub_00000001409A5180((void**)pLocal11, nLocal10, 1))
            {
                pLocal12 = (void*)"earned r";
            }
            else
            {
                pLocal12 = (void*)"not rew";
            }
            int nLocal13 = ((Object_1405E0460_1*)g_0000000149969DC0)[nLocal3].n04;
            void* pLocal14 = sub_00000001404BA630();
            void* pLocal35;
            if (sub_00000001409A5180((void**)pLocal14, nLocal13, 0))
                pLocal35 = (void*)"comp";
            else
                pLocal35 = (void*)"not comp";
            Object_1405E0460_2 tLocal15;
            sub_0000000140367BA0(&tLocal15, (void*)"%s  %s  %s  %s  %s\n", ((Object_1405E0460_1*)g_0000000149969DC0)[nLocal3].p10, pLocal35, pLocal12, pLocal9, pLocal6);
            sub_00000001403361E0(&tLocal15, (void*)(unsigned long long)(unsigned int)sub_00000001405E4360(&tLocal15));
            int nLocal16 = 3;
            if (((Object_1405E0460_1*)g_0000000149969DC0)[nLocal3].n08 != 37 && sub_0000000140736280(((Object_1405E0460_1*)g_0000000149969DC0)[nLocal3].n08))
            {
                nLocal16 = 2;
            }
            void* pLocal17 = sub_00000001415BA5F0();
            Object_1405E0460_3 tLocal19;
            void* pLocal18 = &tLocal19;
            void* pLocal20 = sub_00000001404AAC00((Object_1404AAC00*)pLocal18);
            Object_1405E0460_4 tLocal22;
            void* pLocal21 = &tLocal22;
            void* pLocal23 = sub_00000001404AAC00((Object_1404AAC00*)pLocal21);
            Object_1405E0460_5 tLocal25;
            void* pLocal24 = &tLocal25;
            void* pLocal26 = sub_00000001404AAC00((Object_1404AAC00*)pLocal24);
            Object_1405E0460_6 tLocal28;
            void* pLocal27 = &tLocal28;
            void* pLocal29 = sub_00000001404AAC00((Object_1404AAC00*)pLocal27);
            Object_1405E0460_7 tLocal31;
            void* pLocal30 = &tLocal31;
            void* pLocal32 = sub_00000001404AAC70((Object_1404AAC70*)pLocal30, (Object_1404AAC70_1*)g_0000000149E81030);
            unsigned char nLocal34;
            Object_1405E0460_8 tLocal33;
            String_143E5C680(&tLocal33, &tLocal15, (unsigned long long)Allocator_143E5C680(&nLocal34));
            sub_00000001415BA7C0((Object_14055F7C0*)pLocal17, &tLocal33, nLocal16, 0, (int*)pLocal32, pLocal29, pLocal26, pLocal23, pLocal20, 0);
            FreeBuffer(*(Buffer*)(&tLocal33));
        }
    }
}

// 0x00000001405E08E0
void sub_00000001405E08E0(void* pArg1)
{
    Object_1405E08E0 tLocal1;
    sub_0000000140367BA0(&tLocal1, (void*)"%d", 3);
    sub_00000001409F3B40((Object_1409F3B40*)pArg1, sub_0000000140B19280(&tLocal1, 30));
    sub_00000001404035E0(5, 0);
}

// 0x00000001405E0950
bool sub_00000001405E0950(void* pArg1)
{
    unsigned long long nLocal1 = strlen((const char*)pArg1);
    while (nLocal1 > 0)
    {
        unsigned int nLocal2 = sub_00000001405E4370((Object_1405E4370_1*)(&pArg1), (Object_1405E4370_2*)(&nLocal1));
        if (nLocal2 > 255)
        {
            return false;
        }
    }
    return true;
}

// 0x00000001405E09A0
void CHAT_HandleChatCommand(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Object_1405E09A0 tLocal1;
    memset(&((At_11*)&tLocal1)->b, 0, 256);
    tLocal1.n02 = 0;
    char aLocal2[272];
    sub_00000001405E44D0((Registry_1409A3300*)aLocal2, &((char*)pArg2)[nArg4]);
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"/fps"))
    {
        sub_00000001404EA3D0();
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"/fpsperf"))
    {
        sub_00000001404EA420();
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"/fpslogger"))
    {
        sub_00000001404EA460();
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"/framerate"))
    {
        sub_00000001404EA340();
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776D40((char*)aLocal2, (char*)"/players", 8) && (!sub_0000000140369570() || sub_0000000140369570() == 5 || sub_0000000140369570() == 7))
    {
        int nLocal3 = sub_0000000143A6B4B0((char const*)((char*)&aLocal2 + 8));
        nLocal3 = (nLocal3 > 1 ? nLocal3 : 1) < 8 ? (nLocal3 > 1 ? nLocal3 : 1) : 8;
        void* pLocal4 = sub_0000000140453190();
        sub_0000000142A485A0(pLocal4, nLocal3);
        sub_00000001419C59B0(0);
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"/nopickup"))
    {
        sub_00000001404892E0();
        void* pLocal5 = sub_00000001404892D0() ? (void*)"D2CommandsResponsePickupDisabled" : (void*)"D2CommandsResponsePickupEnabled";
        unsigned char nLocal7;
        void* pLocal6 = Allocator_143E5C680(&nLocal7);
        void* pLocal8 = StrGetStringByKey(blz::string_view((const char*)pLocal5));
        Object_1405E09A0_1 tLocal9;
        String_143E5C680(&tLocal9, pLocal8, (unsigned long long)pLocal6);
        sub_00000001408F9CA0(&tLocal9);
        FreeBuffer(*(Buffer*)(&tLocal9));
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"syncdebug"))
    {
        sub_000000014036BB50();
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"smoothvisualcorrections"))
    {
        sub_000000014036BB90();
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"togglelockedticksd"))
    {
        sub_000000014036BAB0();
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"togglelockedtickhd"))
    {
        sub_000000014036BA20();
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"partytest"))
    {
        int nLocal10 = UnitGetIdEx(UnitGetControl(UnitGetControlIndex()), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\chat.cpp", 422);
        char aLocal11[16];
        strcpy((char*)aLocal11, (const char*)g_0000000145C3CD53);
        sub_000000014050D030((void*)666, 666, 0, (void*)"Amanda", 27, 5, 1, 1, 0, aLocal11, aLocal11, 0);
        sub_000000014050D030((void*)667, 667, 1, (void*)"Samantha", 25, 5, 2, 1, 0, aLocal11, aLocal11, 0);
        sub_000000014050D030((void*)668, 668, 4, (void*)"Billy", 56, 6, 3, 1, 0, aLocal11, aLocal11, 0);
        sub_000000014050D030((void*)671, 671, 5, (void*)"Dan", 55, 6, 4, 1, 0, aLocal11, aLocal11, 0);
        sub_000000014050D030((void*)669, 669, 3, (void*)"Parker", 42, 0xFFFF, 5, 0, 0, aLocal11, aLocal11, 0);
        sub_000000014050D030((void*)670, 670, 2, (void*)"Nathan", 17, 0xFFFF, 6, 0, 0, aLocal11, aLocal11, 0);
        sub_000000014050D030((void*)672, 672, 6, (void*)"Amy", 8, 0xFFFF, 7, 0, 0, aLocal11, aLocal11, 0);
        sub_000000014050D030((void*)673, 673, 7, (void*)"William", 6, 0xFFFF, 8, 0, 0, aLocal11, aLocal11, 0);
        sub_000000014063BC00(666, nLocal10);
        sub_000000014063BDC0(666, nLocal10, 8, 1);
        sub_000000014063BC00(nLocal10, 667);
        sub_000000014063BDC0(nLocal10, 667, 8, 1);
        sub_000000014063BC00(667, nLocal10);
        sub_000000014063BDC0(667, nLocal10, 8, 1);
        sub_000000014063BC00(nLocal10, 669);
        sub_000000014063BDC0(nLocal10, 669, 8, 1);
        sub_000000014063BC00(nLocal10, 670);
        sub_000000014063BDC0(nLocal10, 670, 1, 1);
        sub_000000014063BC00(672, nLocal10);
        sub_000000014063BDC0(672, nLocal10, 1, 1);
        sub_000000014063BC00(672, nLocal10);
        sub_000000014063BDC0(672, nLocal10, 1, 1);
        sub_00000001404035B0(21, 0);
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776D40((char*)aLocal2, (char*)"desecrateinterval", 17))
    {
        sub_000000014036BC60(aLocal2);
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776D40((char*)aLocal2, (char*)"desecratewarning", 16))
    {
        sub_000000014036BEA0(aLocal2);
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776D40((char*)aLocal2, (char*)"nettrace", 8))
    {
        if (!sub_0000000143776D40((char*)&aLocal2 + 8, (char*)"on", 2))
        {
            g_0000000149D6D130 = 1;
        }
        else
        {
            if (!sub_0000000143776D40((char*)&aLocal2 + 8, (char*)"off", 3))
            {
                g_0000000149D6D130 = 0;
            }
            else
            {
                int nLocal12 = sub_0000000143A6B4B0((char const*)((char*)&aLocal2 + 8));
                if (nLocal12 >= 0 && nLocal12 < 175)
                {
                    ((int*)g_0000000149962520)[nLocal12] = !((int*)g_0000000149962520)[nLocal12];
                }
            }
        }
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"playerlist"))
    {
        sub_0000000140862190();
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"tradehack"))
    {
        int nLocal13 = 0;
        int nLocal14 = 255;
        Object_1405E09A0_2 tLocal15;
        tLocal15.n00 = 0;
        tLocal15.n02 = 0;
        void* pLocal16 = UnitGetInventoryEx((UNIT*)UnitGetControl(UnitGetControlIndex()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\chat.cpp", 508);
        void* pLocal17 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal16);
        unsigned char nLocal18 = 0;
        while (pLocal17 && !nLocal18)
        {
            void* pLocal19 = INVENTORY_UnitIsItem((UNIT*)pLocal17);
            if (pLocal19)
            {
                nLocal13 = UnitGetIdEx((UNIT*)pLocal19, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\chat.cpp", 517);
                nLocal14 = ItemGetInvPage((UNIT*)pLocal19);
                int nLocal20 = sub_00000001409F7610(pLocal19);
                *(int*)((char*)&tLocal15 + 0) = nLocal20;
                nLocal18 = 1;
            }
            pLocal17 = ItemGetNextItem((UNIT*)pLocal17);
        }
        sub_0000000140481FD0(25, nLocal13, tLocal15.n00, tLocal15.n02, nLocal14);
        sub_0000000140481FD0(24, nLocal13, 0, 0, 2);
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"bnetconvert"))
    {
        GlobalInitParams* pLocal21 = &GetGlobalInitParams();
        sub_000000014057B090((unsigned short*)(&pLocal21->saveFlags), 5);
        sub_000000014057B090((unsigned short*)(&pLocal21->saveFlags), 9);
        sub_000000014057B090((unsigned short*)(&pLocal21->saveFlags), 13);
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"dumpui"))
    {
        DebugTrace("%d is ScrollGetWindow()\n", sub_00000001403F2ED0());
        int nLocal22 = 0;
        for (; nLocal22 < 32; ++nLocal22)
        {
            if (sub_00000001404032B0(nLocal22))
            {
                DebugTrace("%d is active\n", nLocal22);
            }
            else
            {
                DebugTrace("%d is not active\n", nLocal22);
            }
        }
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"droptoggle"))
    {
        sub_00000001404A6FC0();
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"questtest"))
    {
        void* pLocal23 = sub_00000001409A53E0();
        if (pLocal23)
        {
            int nLocal24 = 0;
            int nLocal25;
            for (; nLocal24 < 42; ++nLocal24)
            {
                nLocal25 = 0;
                for (; nLocal25 < 16; ++nLocal25)
                {
                    sub_00000001409A5220((void**)pLocal23, nLocal24, nLocal25);
                }
            }
            char aLocal26[96];
            sub_00000001409A55B0((void**)pLocal23, aLocal26, 96, 0);
            sub_00000001409A54C0((void**)pLocal23, aLocal26, 96, 0);
            nLocal24 = 0;
            for (; nLocal24 < 42; ++nLocal24)
            {
                nLocal25 = 0;
                for (; nLocal25 < 16; ++nLocal25)
                {
                    if (!sub_00000001409A5180((void**)pLocal23, nLocal24, nLocal25))
                    {
                        __debugbreak();
                    }
                }
            }
            sub_00000001409A5340(pLocal23, 1);
            nLocal24 = 0;
            for (; nLocal24 < 42; ++nLocal24)
            {
                nLocal25 = 0;
                for (; nLocal25 < 16; ++nLocal25)
                {
                    if (nLocal24 == 1 && nLocal25 >= 2 && nLocal25 <= 11)
                    {
                        if (sub_00000001409A5180((void**)pLocal23, nLocal24, nLocal25))
                        {
                            __debugbreak();
                        }
                    }
                    else
                    {
                        if (!sub_00000001409A5180((void**)pLocal23, nLocal24, nLocal25))
                        {
                            __debugbreak();
                        }
                    }
                }
            }
            nLocal24 = 0;
            for (; nLocal24 < 21; ++nLocal24)
            {
                nLocal25 = 0;
                for (; nLocal25 < 16; ++nLocal25)
                {
                    if (nLocal25 % 2)
                    {
                        sub_00000001409A52B0(pLocal23, nLocal24, nLocal25);
                    }
                }
            }
            sub_00000001409A54C0((void**)pLocal23, aLocal26, 96, 1);
            nLocal24 = 0;
            for (; nLocal24 < 42; ++nLocal24)
            {
                sub_00000001409A52B0(pLocal23, nLocal24, 13);
                sub_00000001409A52B0(pLocal23, nLocal24, 14);
                if (sub_00000001409A5180((void**)pLocal23, nLocal24, 1))
                {
                    sub_00000001409A5220((void**)pLocal23, nLocal24, 15);
                }
            }
            nLocal24 = 0;
            for (; nLocal24 < 42; ++nLocal24)
            {
                nLocal25 = 0;
                for (; nLocal25 < 16; ++nLocal25)
                {
                    if (nLocal24 % 4)
                    {
                        sub_00000001409A52B0(pLocal23, nLocal24, nLocal25);
                    }
                }
            }
            nLocal24 = 0;
            for (; nLocal24 < 42; ++nLocal24)
            {
                nLocal25 = 0;
                for (; nLocal25 < 16; ++nLocal25)
                {
                    sub_00000001409A52B0(pLocal23, nLocal24, nLocal25);
                }
            }
            nLocal24 = 0;
            for (; nLocal24 < 42; ++nLocal24)
            {
                nLocal25 = 0;
                for (; nLocal25 < 16; ++nLocal25)
                {
                    if (sub_00000001409A5180((void**)pLocal23, nLocal24, nLocal25))
                    {
                        __debugbreak();
                    }
                }
            }
            sub_00000001409A5450(pLocal23);
        }
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"toggleplayer2"))
    {
        sub_000000014065C2A0();
        sub_0000000140717760();
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"toggleplayer"))
    {
        sub_000000014065C2A0();
        sub_0000000140717760();
        sub_00000001404A2E30();
        void* pLocal27 = UnitGetControl(UnitGetControlIndex());
        if (pLocal27)
        {
            void* pLocal28 = UNITS_GetLight((UNIT const*)pLocal27);
            if (pLocal28)
            {
                UNITS_ResetLightMap((UNIT*)pLocal27);
                DLIGHTMAP_ReleaseLight((Object_140468C10*)pLocal28);
            }
        }
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"scrollhack1"))
    {
        sub_00000001403F2EE0(3);
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"lagdebug"))
    {
        sub_00000001404EBE00();
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"gamefail"))
    {
        int nLocal29 = 1;
        GAME_ShowLoadingMessage(nLocal29);
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"hostile"))
    {
        g_0000000149E80F1C = !g_0000000149E80F1C;
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"droptrade"))
    {
        g_0000000149E80F18 = !g_0000000149E80F18;
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"dripgold"))
    {
        g_0000000149D2BABC = !g_0000000149D2BABC;
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"quitnow"))
    {
        sub_0000000140482E50();
        sub_0000000140348680(0);
        sub_000000014036ADC0(1);
        sub_00000001404035E0(5, 0);
        sub_0000000140368D20();
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"toggleblood"))
    {
        sub_0000000140369FF0();
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"endgame"))
    {
        sub_0000000140369680();
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"paletteforce"))
    {
        sub_00000001416D3ED0(0);
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"chatloving2"))
    {
        sub_000000014039C620((void*)sub_00000001405E08E0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"verifygfxhash"))
    {
        sub_0000000143E937C0();
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"shadows"))
    {
        sub_000000014053E1C0();
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"trackpresets"))
    {
        unsigned char nLocal30 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams().gameVersion;
        sub_00000001404E9610(nLocal30);
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"assertnow"))
    {
        false || (_wassert(L"FALSE", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\chat.cpp", 829), 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"autopickup"))
    {
        g_0000000149E81480 = !g_0000000149E81480;
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"tradetest"))
    {
        sub_00000001406A5210(0);
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"testnpc"))
    {
        int nLocal31 = g_000000014996A148;
        void* pLocal32 = UnitGetControl(UnitGetControlIndex());
        int nLocal33 = ((int(*)(const Made_1403837F0&))sub_0000000140381860)(Made_1403837F0(47));
        UNITMODE_DoUnitAction(nLocal33, pLocal32, 1, nLocal31);
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"fuckedup"))
    {
        void* pLocal34 = UnitGetControl(UnitGetControlIndex());
        int nLocal35 = ((int(*)(const Made_1403837F0&))sub_0000000140381860)(Made_1403837F0(43));
        UNITMODE_DoUnitAction(nLocal35, pLocal34, 0, 1);
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"perspective"))
    {
        sub_00000001404E99B0();
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"blendedshadows"))
    {
        sub_00000001404E99D0();
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"lightquality"))
    {
        sub_00000001404E99F0();
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"boundingbox"))
    {
        sub_000000014053E190();
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"questinfo"))
    {
        sub_00000001405E0460();
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"idinfo"))
    {
        sub_00000001404065F0();
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"mobettergossip"))
    {
        sub_00000001404C2750();
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"pingometer"))
    {
        sub_00000001404EB230();
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"pingometerinfo"))
    {
        sub_00000001404EB270();
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"resetpingometer"))
    {
        sub_00000001404EAC50();
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776D40((char*)aLocal2, (char*)"fpsometer", 9) && sub_00000001404EB840(&aLocal2[9]))
    {
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"resetfpsometer"))
    {
        sub_00000001404EB2B0();
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"nosnow"))
    {
        sub_0000000140492260();
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"norain"))
    {
        sub_0000000140492260();
        sub_00000001404035E0(5, 0);
        return;
    }
    if (!sub_0000000143776D40((char*)aLocal2, (char*)"800600", 10))
    {
        sub_00000001404035E0(5, 0);
        sub_00000001403486C0(1);
        return;
    }
    if (!sub_0000000143776D40((char*)aLocal2, (char*)"640480", 10))
    {
        sub_00000001404035E0(5, 0);
        sub_00000001403486C0(0);
        return;
    }
    if (!sub_0000000143776D40((char*)aLocal2, (char*)"/macro", 6))
    {
        unsigned long long nLocal36 = (unsigned long long)(aLocal2 + 6);
        for (; bcIsWhitespace(((Object_1405E09A0_5*)nLocal36)->n00); ++nLocal36)
        {
        }
        Object_1405E09A0_6 tLocal37;
        sub_0000000140384160((Object_140384160*)((blz::string_view*)(&tLocal37)), (void*)nLocal36);
        sub_00000001403C4CE0(&tLocal37);
        return;
    }
    if (!sub_0000000143776CB0((char*)aLocal2, (char*)"soundchaosdebug"))
    {
        sub_0000000140602C80();
        sub_00000001404035E0(5, 0);
        return;
    }
    tLocal1.n01 = 1;
    tLocal1.n00 = (unsigned char)((int(*)(const Made_1403837F0&))sub_0000000140381860)(Made_1403837F0(21));
    tLocal1.n02 = 0;
    void* pLocal38 = UISystem::GetPanel("CandidateListPanel");
    bool nLocal39 = pLocal38 && sub_000000014038FF10((Object_14038FF10*)pLocal38);
    if (!nLocal39 || sub_00000001405E0950(pArg1))
    {
        void* pLocal40 = aLocal2;
        if (sub_00000001405E0170((Object_1405E0170*)(&pLocal40), (Object_1405E0170_2*)(&tLocal1.n01), &tLocal1.n10B) && !tLocal1.n01)
        {
            if (pLocal40 != aLocal2)
            {
                sub_00000001405E44D0((Registry_1409A3300*)aLocal2, pLocal40);
            }
            tLocal1.n00 = (unsigned char)((int(*)(const Made_1403837F0&))sub_0000000140381860)(Made_1403837F0(21));
        }
    }
    Object_1405E09A0_7 tLocal41;
    unsigned char nLocal42;
    String_143E5C680(&tLocal41, aLocal2, (unsigned long long)Allocator_143E5C680(&nLocal42));
    void* pLocal43 = sub_00000001408F6DE0();
    if (sub_00000001408F7190((Object_1408F7190_1*)pLocal43, &tLocal41, 0))
    {
        sub_00000001404035E0(5, 0);
        FreeBuffer(*(Buffer*)(&tLocal41));
        return;
    }
    sub_00000001405E44D0((Registry_1409A3300*)aLocal2, c_str(&tLocal41));
    if (!sub_00000001405E0080((char*)aLocal2, (char*)"/ignorepersist"))
    {
        bool nLocal44 = sub_0000000142A47E70((Object_142A47E70*)sub_0000000140452F20()) ? true : false;
        nLocal44 = !nLocal44;
        void* pLocal45 = sub_0000000140452F20();
        sub_0000000142A485A0(pLocal45, nLocal44);
        sub_00000001419C59B0(1);
        char aLocal46[272];
        sub_0000000140490970(aLocal46, (void*)"<BattleNet>: ");
        if (nLocal44)
        {
            sub_00000001403B54D0(aLocal46, StrGetStringById(0x2BA1));
        }
        else
        {
            sub_00000001403B54D0(aLocal46, StrGetStringById(0x2BA2));
        }
        void* pLocal47 = sub_00000001415BA5F0();
        Object_1405E09A0_8 tLocal49;
        void* pLocal48 = &tLocal49;
        void* pLocal50 = sub_00000001404AAC00((Object_1404AAC00*)pLocal48);
        Object_1405E09A0_9 tLocal52;
        void* pLocal51 = &tLocal52;
        void* pLocal53 = sub_00000001404AAC00((Object_1404AAC00*)pLocal51);
        Object_1405E09A0_10 tLocal55;
        void* pLocal54 = &tLocal55;
        void* pLocal56 = sub_00000001404AAC00((Object_1404AAC00*)pLocal54);
        Object_1405E09A0_11 tLocal58;
        void* pLocal57 = &tLocal58;
        void* pLocal59 = sub_00000001404AAC00((Object_1404AAC00*)pLocal57);
        Object_1405E09A0_12 tLocal61;
        void* pLocal60 = &tLocal61;
        void* pLocal62 = sub_00000001404AAC70((Object_1404AAC70*)pLocal60, (Object_1404AAC70_1*)g_0000000149E81030);
        Object_1405E09A0_13 tLocal63;
        unsigned char nLocal64;
        String_143E5C680(&tLocal63, aLocal46, (unsigned long long)Allocator_143E5C680(&nLocal64));
        sub_00000001415BA7C0((Object_14055F7C0*)pLocal47, &tLocal63, 3, 0, (int*)pLocal62, pLocal59, pLocal56, pLocal53, pLocal50, 0);
        FreeBuffer(*(Buffer*)(&tLocal63));
        sub_00000001404035E0(5, 0);
        FreeBuffer(*(Buffer*)(&tLocal41));
        return;
    }
    if (!sub_00000001405E0080((char*)aLocal2, (char*)"/ignore ") || !sub_00000001405E0080((char*)aLocal2, (char*)"/squelch "))
    {
        unsigned char nLocal65 = 17;
        char aLocal66[24];
        sub_00000001405E0010(aLocal2, (unsigned char*)aLocal66, (void*)17);
        char aLocal67[528];
        if (SStrCmpI((char*)&aLocal66 + 1, &GetGlobalInitParams().ignorePlayerName))
        {
            sub_00000001405E4500(aLocal67, (void*)"<BattleNet>: ");
            char aLocal68[36];
            sub_00000001405E4530((Registry_1409A3300*)aLocal68, aLocal66);
            void* pLocal69 = sub_00000001408FF9F0();
            char aLocal70[528];
            if (((Interface_1405E09A0*)pLocal69)->vf0(aLocal66))
            {
                sub_00000001405E4430(aLocal70, StrGetStringById(0x2BA3), aLocal68);
                sub_00000001405E44A0(aLocal67, aLocal70);
            }
            else
            {
                sub_00000001405E4430(aLocal70, StrGetStringById(0x2BA4), aLocal68);
                sub_00000001405E44A0(aLocal67, aLocal70);
            }
        }
        void* pLocal71 = sub_00000001415BA5F0();
        Object_1405E09A0_14 tLocal73;
        void* pLocal72 = &tLocal73;
        void* pLocal74 = sub_00000001404AAC00((Object_1404AAC00*)pLocal72);
        Object_1405E09A0_15 tLocal76;
        void* pLocal75 = &tLocal76;
        void* pLocal77 = sub_00000001404AAC00((Object_1404AAC00*)pLocal75);
        Object_1405E09A0_16 tLocal79;
        void* pLocal78 = &tLocal79;
        void* pLocal80 = sub_00000001404AAC00((Object_1404AAC00*)pLocal78);
        Object_1405E09A0_17 tLocal82;
        void* pLocal81 = &tLocal82;
        void* pLocal83 = sub_00000001404AAC00((Object_1404AAC00*)pLocal81);
        Object_1405E09A0_18 tLocal85;
        void* pLocal84 = &tLocal85;
        void* pLocal86 = sub_00000001404AAC70((Object_1404AAC70*)pLocal84, (Object_1404AAC70_1*)g_0000000149E81030);
        Object_1405E09A0_19 tLocal87;
        unsigned char nLocal88;
        String_143E5C680(&tLocal87, aLocal67, (unsigned long long)Allocator_143E5C680(&nLocal88));
        sub_00000001415BA7C0((Object_14055F7C0*)pLocal71, &tLocal87, 3, 0, (int*)pLocal86, pLocal83, pLocal80, pLocal77, pLocal74, 0);
        FreeBuffer(*(Buffer*)(&tLocal87));
        sub_00000001404035E0(5, 0);
        FreeBuffer(*(Buffer*)(&tLocal41));
        return;
    }
    if (!sub_00000001405E0080((char*)aLocal2, (char*)"/unignore ") || !sub_00000001405E0080((char*)aLocal2, (char*)"/unsquelch "))
    {
        unsigned char nLocal89 = 17;
        char aLocal90[24];
        sub_00000001405E0010(aLocal2, (unsigned char*)aLocal90, (void*)17);
        char aLocal91[528];
        sub_00000001405E4500(aLocal91, (void*)"<BattleNet>: ");
        char aLocal92[36];
        sub_00000001405E4530((Registry_1409A3300*)aLocal92, aLocal90);
        void* pLocal93 = sub_00000001408FF9F0();
        char aLocal94[528];
        if (((Interface_1405E09A0_1*)pLocal93)->vf1(aLocal90))
        {
            sub_00000001405E4430(aLocal94, StrGetStringById(0x2BA5), aLocal92);
            sub_00000001405E44A0(aLocal91, aLocal94);
        }
        else
        {
            sub_00000001405E4430(aLocal94, StrGetStringById(0x2BA6), aLocal92);
            sub_00000001405E44A0(aLocal91, aLocal94);
        }
        void* pLocal95 = sub_00000001415BA5F0();
        Object_1405E09A0_20 tLocal97;
        void* pLocal96 = &tLocal97;
        void* pLocal98 = sub_00000001404AAC00((Object_1404AAC00*)pLocal96);
        Object_1405E09A0_21 tLocal100;
        void* pLocal99 = &tLocal100;
        void* pLocal101 = sub_00000001404AAC00((Object_1404AAC00*)pLocal99);
        Object_1405E09A0_22 tLocal103;
        void* pLocal102 = &tLocal103;
        void* pLocal104 = sub_00000001404AAC00((Object_1404AAC00*)pLocal102);
        Object_1405E09A0_23 tLocal106;
        void* pLocal105 = &tLocal106;
        void* pLocal107 = sub_00000001404AAC00((Object_1404AAC00*)pLocal105);
        Object_1405E09A0_24 tLocal109;
        void* pLocal108 = &tLocal109;
        void* pLocal110 = sub_00000001404AAC70((Object_1404AAC70*)pLocal108, (Object_1404AAC70_1*)g_0000000149E81030);
        unsigned char nLocal112;
        Object_1405E09A0_25 tLocal111;
        String_143E5C680(&tLocal111, aLocal91, (unsigned long long)Allocator_143E5C680(&nLocal112));
        sub_00000001415BA7C0((Object_14055F7C0*)pLocal95, &tLocal111, 3, 0, (int*)pLocal110, pLocal107, pLocal104, pLocal101, pLocal98, 0);
        FreeBuffer(*(Buffer*)(&tLocal111));
        sub_00000001404035E0(5, 0);
        FreeBuffer(*(Buffer*)(&tLocal41));
        return;
    }
    if (!sub_00000001405E0080((char*)aLocal2, (char*)"/filtermsg "))
    {
        int nLocal113 = 260;
        char aLocal114[264];
        sub_00000001405E0010(aLocal2, (unsigned char*)aLocal114, (void*)260);
        char aLocal115[528];
        sub_00000001405E4500(aLocal115, (void*)"<BattleNet>: ");
        void* pLocal116 = sub_00000001408FF9F0();
        if (((Interface_1405E09A0_2*)pLocal116)->vf3(aLocal114))
        {
            sub_00000001405E44A0(aLocal115, StrGetStringById(0x2BA7));
        }
        else
        {
            sub_00000001405E44A0(aLocal115, StrGetStringById(0x2BA8));
        }
        void* pLocal117 = sub_00000001415BA5F0();
        Object_1405E09A0_26 tLocal119;
        void* pLocal118 = &tLocal119;
        void* pLocal120 = sub_00000001404AAC00((Object_1404AAC00*)pLocal118);
        Object_1405E09A0_27 tLocal122;
        void* pLocal121 = &tLocal122;
        void* pLocal123 = sub_00000001404AAC00((Object_1404AAC00*)pLocal121);
        Object_1405E09A0_28 tLocal125;
        void* pLocal124 = &tLocal125;
        void* pLocal126 = sub_00000001404AAC00((Object_1404AAC00*)pLocal124);
        Object_1405E09A0_29 tLocal128;
        void* pLocal127 = &tLocal128;
        void* pLocal129 = sub_00000001404AAC00((Object_1404AAC00*)pLocal127);
        Object_1405E09A0_30 tLocal131;
        void* pLocal130 = &tLocal131;
        void* pLocal132 = sub_00000001404AAC70((Object_1404AAC70*)pLocal130, (Object_1404AAC70_1*)g_0000000149E81030);
        Object_1405E09A0_31 tLocal133;
        unsigned char nLocal134;
        String_143E5C680(&tLocal133, aLocal115, (unsigned long long)Allocator_143E5C680(&nLocal134));
        sub_00000001415BA7C0((Object_14055F7C0*)pLocal117, &tLocal133, 3, 0, (int*)pLocal132, pLocal129, pLocal126, pLocal123, pLocal120, 0);
        FreeBuffer(*(Buffer*)(&tLocal133));
        sub_00000001404035E0(5, 0);
        FreeBuffer(*(Buffer*)(&tLocal41));
        return;
    }
    if (!sub_00000001405E0080((char*)aLocal2, (char*)"/unfiltermsg "))
    {
        char aLocal135[264];
        sub_00000001405E0010(aLocal2, (unsigned char*)aLocal135, (void*)260);
        char aLocal136[272];
        sub_0000000140490970(aLocal136, (void*)"<BattleNet>: ");
        void* pLocal137 = sub_00000001408FF9F0();
        if (((Interface_1405E09A0_3*)pLocal137)->vf4(aLocal135))
        {
            sub_00000001403B54D0(aLocal136, StrGetStringById(0x2BA9));
        }
        else
        {
            sub_00000001403B54D0(aLocal136, StrGetStringById(0x2BAA));
        }
        void* pLocal138 = sub_00000001415BA5F0();
        Object_1405E09A0_32 tLocal140;
        void* pLocal139 = &tLocal140;
        void* pLocal141 = sub_00000001404AAC00((Object_1404AAC00*)pLocal139);
        Object_1405E09A0_33 tLocal143;
        void* pLocal142 = &tLocal143;
        void* pLocal144 = sub_00000001404AAC00((Object_1404AAC00*)pLocal142);
        Object_1405E09A0_34 tLocal146;
        void* pLocal145 = &tLocal146;
        void* pLocal147 = sub_00000001404AAC00((Object_1404AAC00*)pLocal145);
        Object_1405E09A0_35 tLocal149;
        void* pLocal148 = &tLocal149;
        void* pLocal150 = sub_00000001404AAC00((Object_1404AAC00*)pLocal148);
        Object_1405E09A0_36 tLocal152;
        void* pLocal151 = &tLocal152;
        void* pLocal153 = sub_00000001404AAC70((Object_1404AAC70*)pLocal151, (Object_1404AAC70_1*)g_0000000149E81030);
        Object_1405E09A0_37 tLocal154;
        unsigned char nLocal155;
        String_143E5C680(&tLocal154, aLocal136, (unsigned long long)Allocator_143E5C680(&nLocal155));
        sub_00000001415BA7C0((Object_14055F7C0*)pLocal138, &tLocal154, 3, 0, (int*)pLocal153, pLocal150, pLocal147, pLocal144, pLocal141, 0);
        FreeBuffer(*(Buffer*)(&tLocal154));
        sub_00000001404035E0(5, 0);
        FreeBuffer(*(Buffer*)(&tLocal41));
        return;
    }
    if (tLocal1.n01 == 3 && (!nLocal39 || sub_00000001405E0950(pArg1)))
    {
        sub_00000001404035E0(5, 0);
        FreeBuffer(*(Buffer*)(&tLocal41));
        return;
    }
    unsigned long long nLocal156 = strlen((const char*)pArg1);
    if (nLocal156 > 0)
    {
        memcpy(&((At_11*)&tLocal1)->b, aLocal2, 255);
        tLocal1.a0B[255] = 0;
        if (tLocal1.n01 == 1)
        {
            Object_1405E09A0_38 tLocal157;
            unsigned char nLocal158;
            String_143E5C680(&tLocal157, aLocal2, (unsigned long long)Allocator_143E5C680(&nLocal158));
            sub_0000000143C63680(sub_000000014055F7C0((Object_14055F7C0*)sub_00000001415BA5F0()), &tLocal157);
            FreeBuffer(*(Buffer*)(&tLocal157));
        }
        else
        {
            if (tLocal1.n01 == 2)
            {
                Object_1405E09A0_39 tLocal159;
                sub_0000000140385960((Object_140385960*)(&tLocal159));
                tLocal159.n00 = 6;
                sub_0000000140387B90((LootFilterString*)(&tLocal159.n08), &tLocal1.n10B);
                unsigned char nLocal161;
                Object_1405E09A0_40 tLocal160;
                String_143E5C680(&tLocal160, aLocal2, (unsigned long long)Allocator_143E5C680(&nLocal161));
                sub_0000000143C63680(&tLocal159, &tLocal160);
                FreeBuffer(*(Buffer*)(&tLocal160));
                sub_0000000140356AD0(&tLocal159);
            }
            else
            {
                sub_0000000140481D00((Object_140481D00_2*)(&tLocal1));
            }
        }
    }
    sub_00000001404035E0(5, 0);
    FreeBuffer(*(Buffer*)(&tLocal41));
}

// 0x00000001405E3460
int ProcessBNETMsgs()
{
    Object_1405E3460 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145C3DC68, 1);
    sub_00000001415BB810((Object_14055F7C0*)sub_00000001415BA5F0());
    int nLocal2 = 1;
    sub_000000014033AAB0(&tLocal1);
    return nLocal2;
}

// 0x00000001405E4360
int sub_00000001405E4360(void* pArg1)
{
    return 512;
}

// 0x00000001405E4370
int sub_00000001405E4370(Object_1405E4370_1* pArg1, Object_1405E4370_2* pArg2)
{
    Object_1405E4370 tLocal1;
    sub_00000001405E4320(&tLocal1, pArg1->p00, (char*)pArg1->p00 + pArg2->n00);
    int nLocal2 = sub_00000001405E4240(&tLocal1);
    void* pLocal3 = (void*)((char*)sub_00000001405E48A0(&tLocal1) - (char*)pArg1->p00);
    void* pLocal4 = (void*)pArg2->n00;
    pArg2->n00 = (unsigned long long)((char*)pLocal4 - (char*)pLocal3);
    pArg1->p00 = sub_00000001405E48A0(&tLocal1);
    return nLocal2;
}

// 0x00000001405E4430
int sub_00000001405E4430(void* pArg1, void* pArg2, ...)
{
    char* pLocal2;
    va_start(pLocal2, pArg2);
    int nLocal1 = bcVSPrintf(pArg1, (void*)520, pArg2, pLocal2);
    pLocal2 = 0;
    return nLocal1;
}

// 0x00000001405E44A0
void* sub_00000001405E44A0(void* pArg1, void* pArg2)
{
    return bcStrCat(pArg1, (void*)520, pArg2);
}

// 0x00000001405E44D0
void sub_00000001405E44D0(Registry_1409A3300* pArg1, void* pArg2)
{
    bcStrCopy((char*)pArg1, (unsigned long long)257, (const char*)pArg2);
}

// 0x00000001405E4530
void sub_00000001405E4530(Registry_1409A3300* pArg1, void* pArg2)
{
    bcStrCopy((char*)pArg1, (unsigned long long)34, (const char*)pArg2);
}

