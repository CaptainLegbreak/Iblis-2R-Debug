// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Buffer;
struct Object_1409F3890;
struct Object_140A04590;
struct Object_140A4B3E0_1;
struct UNIT;
struct Object_140F8FA10;
struct Object_140F8FA10_1;
struct Object_140F8FA10_2;
struct Object_140F8FA10_3;
struct Object_140F8FA10
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    char _unk0x34[0x8];
    int n3C;                            // 0x3C
    void* p40;                          // 0x40
    char _unk0x48[0x20];
    void* p68;                          // 0x68
    char _unk0x70[0x50];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x17];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0xE3];
    unsigned char n1BC;                 // 0x1BC
    char _unk0x1BD[0x3];
    unsigned char n1C0;                 // 0x1C0
    char _unk0x1C1[0x2F];
    int n1F0;                           // 0x1F0
    char _unk0x1F4[0xC];
    void* p200;                         // 0x200
    char _unk0x208[0x20];
    void* p228;                         // 0x228
    char _unk0x230[0x50];
    unsigned char n280;                 // 0x280
    char _unk0x281[0x17];
    unsigned char n298;                 // 0x298
    char _unk0x299[0xE3];
    unsigned char n37C;                 // 0x37C
    char _unk0x37D[0x3];
    unsigned char n380;                 // 0x380
    char _unk0x381[0x2F];
    unsigned char n3B0;                 // 0x3B0
    char _unk0x3B1[0xF];
    unsigned char n3C0;                 // 0x3C0
    char _unk0x3C1[0xF];
    unsigned char n3D0;                 // 0x3D0
    char _unk0x3D1[0x13];
    int n3E4;                           // 0x3E4
    char _unk0x3E8[0x8];
    unsigned char n3F0;                 // 0x3F0
    char _unk0x3F1[0xBF];
    int n4B0;                           // 0x4B0
    char _unk0x4B4[0xDC];
    int n590;                           // 0x590
    char _unk0x594[0xDC];
};
struct Object_140F8FA10_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
};
struct Object_140F8FA10_2
{
    char _unk0x00[0xBC0];
    unsigned char aBC0[16];
    unsigned char aBD0[16];
    int aBE0[16];
    int aC20[1];
};
struct Object_140F8FA10_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

struct Callback_140A053D0
{
    ~Callback_140A053D0();   // 0x0000000140A053D0
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_000000014040E2D0(void*);   // 0x000000014040E2D0
bool sub_0000000140410B40(void*);   // 0x0000000140410B40
void* sub_00000001404110B0(void*);   // 0x00000001404110B0
void sub_0000000140910DA0(void*, int, void*, void*);   // 0x0000000140910DA0
void sub_0000000140911060(UNIT*);   // 0x0000000140911060
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void sub_00000001409F3890(Object_1409F3890*, unsigned char);   // 0x00000001409F3890
void* sub_0000000140A04590(Object_140A04590*);   // 0x0000000140A04590
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int ITEMSGetType(void*);   // 0x0000000140A42620
int sub_0000000140A47440(UNIT*);   // 0x0000000140A47440
void* sub_0000000140A499D0(void*, void*, void*);   // 0x0000000140A499D0
void sub_0000000140A49A60(void*, void*, void*);   // 0x0000000140A49A60
int ITEMS_GetCompactItemDataFromBitstream(unsigned char, void*, long long, int, Object_140A4B3E0_1*, unsigned int);   // 0x0000000140A4B3E0
int sub_0000000140A4B6B0(UNIT*, void*, void*, int, int*, unsigned int, int*);   // 0x0000000140A4B6B0
void* sub_0000000140F67B60(void*, void*);   // 0x0000000140F67B60
void sub_0000000140F91710(void*, void*);   // 0x0000000140F91710
void* sub_0000000140F929B0(void*);   // 0x0000000140F929B0
void* sub_0000000140FFCD70();   // 0x0000000140FFCD70
void* sub_000000014102DA40(void*, void*, void*);   // 0x000000014102DA40

// 0x0000000140F8FA10
void* sub_0000000140F8FA10(unsigned char nArg1, void* pArg2, void* pArg3, Object_140F8FA10_2* pArg4, unsigned int nArg5)
{
    void* pLocal2 = pArg2;
    Object_140F8FA10 tLocal3;
    ITEMS_GetCompactItemDataFromBitstream(nArg1, pArg2, (long long)pArg3, 1, (Object_140A4B3E0_1*)(&tLocal3.n3D0), nArg5);
    __stosb((unsigned char*)(&tLocal3.n30), 0, 144);
    sub_0000000140A04590((Object_140A04590*)(&tLocal3.nC0));
    __stosb((unsigned char*)(&tLocal3.nD8), 0, 228);
    tLocal3.n1BC = 0;
    __stosb((unsigned char*)(&tLocal3.n1C0), 0, 48);
    __stosb((unsigned char*)(&tLocal3.n4B0), 0, 224);
    __stosb((unsigned char*)(&tLocal3), 0, 40);
    tLocal3.n30 = 4;
    tLocal3.p40 = &tLocal3.n4B0;
    tLocal3.p68 = &tLocal3;
    sub_00000001409F3890((Object_1409F3890*)(&tLocal3.n30), nArg1);
    tLocal3.n4B0 = -0x2D2D2D2E;
    sub_0000000140910DA0(&tLocal3.n30, 0, 0, 0);
    int nLocal4;
    pArg2 = &((char*)pArg2)[sub_0000000140A4B6B0((UNIT*)(&tLocal3.n30), pArg2, pArg3, 1, 0, nArg5, &nLocal4)];
    sub_0000000140A499D0(&tLocal3.n3B0, 0, &tLocal3.n30);
    unsigned char nLocal5 = 16;
    if (tLocal3.n3C == 1)
    {
        void* pLocal6 = sub_0000000140FFCD70();
        sub_000000014102DA40(pLocal6, &tLocal3.n3F0, &tLocal3.n30);
        int nLocal7 = sub_0000000140A3F330((UNIT*)(&tLocal3.n30));
        int nLocal8 = ITEMSGetType(&tLocal3.n30);
        if ((nLocal8 == 2 || nLocal8 == 71) && (nLocal7 == 5 || nLocal7 == 4))
        {
            nLocal5 = 7;
        }
        else
        {
            if ((nLocal8 == 27 || nLocal8 == 86 || nLocal8 == 70 || nLocal8 == 106) && (nLocal7 == 5 || nLocal7 == 4))
            {
                nLocal5 = 6;
            }
            else
            {
                if (nLocal8 != 5 && nLocal8 != 6)
                {
                    if (nLocal7 == 4 || nLocal7 == 5)
                    {
                        if (sub_00000001403975D0(&((Object_140F8FA10_1*)pArg4)[5].n00))
                        {
                            nLocal5 = 5;
                        }
                        else
                        {
                            nLocal5 = 6;
                        }
                    }
                    else
                    {
                        if (nLocal7 == 1)
                        {
                            nLocal5 = 0;
                        }
                        else
                        {
                            if (nLocal7 == 3)
                            {
                                nLocal5 = 1;
                            }
                        }
                    }
                }
            }
        }
        if (nLocal5 != 16 && nLocal5 != 1)
        {
            sub_0000000140F67B60(&((Object_140F8FA10_1*)pArg4)[(unsigned int)nLocal5].n00, &tLocal3.n3F0);
            pArg4->aBC0[(unsigned int)nLocal5] = ITEMSDataTestFlagsDebug((UNIT*)(&tLocal3.n30), 0x400000, 312, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\SaveLoad.cpp") ? true : false;
        }
        if (nLocal5 != 16)
        {
            unsigned char nLocal9 = sub_0000000140A47440((UNIT*)(&tLocal3.n30)) ? true : false;
            int nLocal10 = StatsGetCurrentStat((UNIT*)(&tLocal3.n30), 72, 0);
            pArg4->aBD0[(unsigned int)nLocal5] = nLocal9 && nLocal10 <= 0 ? 1 : 0;
        }
        FreeBuffer(*(Buffer*)(&tLocal3.n3F0));
    }
    unsigned char nLocal11 = 0;
    int nLocal12 = 0;
    for (; nLocal12 < tLocal3.n3E4; ++nLocal12)
    {
        __stosb((unsigned char*)(&tLocal3.n1F0), 0, 144);
        sub_0000000140A04590((Object_140A04590*)(&tLocal3.n280));
        __stosb((unsigned char*)(&tLocal3.n298), 0, 228);
        tLocal3.n37C = 0;
        __stosb((unsigned char*)(&tLocal3.n380), 0, 48);
        __stosb((unsigned char*)(&tLocal3.n590), 0, 224);
        tLocal3.n1F0 = 4;
        tLocal3.p200 = &tLocal3.n590;
        tLocal3.p228 = &tLocal3;
        tLocal3.n590 = -0x2D2D2D2E;
        sub_00000001409F3890((Object_1409F3890*)(&tLocal3.n1F0), nArg1);
        sub_0000000140910DA0(&tLocal3.n1F0, 0, 0, 0);
        pArg2 = &((char*)pArg2)[sub_0000000140A4B6B0((UNIT*)(&tLocal3.n1F0), pArg2, (void*)((char*)pArg3 - (char*)sub_0000000140F929B0((void*)((char*)pArg2 - (char*)pLocal2))), 1, 0, nArg5, &nLocal4)];
        sub_0000000140A49A60(&tLocal3.n3C0, &tLocal3.n30, &tLocal3.n1F0);
        if (sub_0000000140410B40(&tLocal3.n3C0) && !nLocal11)
        {
            sub_0000000140F91710(&tLocal3.n3B0, &tLocal3.n3C0);
            nLocal11 = 1;
        }
        sub_0000000140911060((UNIT*)(&tLocal3.n1F0));
        sub_000000014040E2D0(&tLocal3.n3C0);
        ((Callback_140A053D0*)(&tLocal3.n1F0))->Callback_140A053D0::~Callback_140A053D0();
    }
    if (sub_0000000140410B40(&tLocal3.n3B0) && nLocal5 != 16)
    {
        int nLocal13 = ((Object_140F8FA10_3*)sub_00000001404110B0(&tLocal3.n3B0))->n00;
        int nLocal14 = ((Object_140F8FA10_3*)sub_00000001404110B0(&tLocal3.n3B0))->n04;
        pArg4->aBE0[(unsigned int)nLocal5] = nLocal13;
        pArg4->aC20[(unsigned int)nLocal5] = nLocal14;
        if (nLocal5 == 1)
        {
            pArg4->aBE0[2] = nLocal13;
            pArg4->aC20[2] = nLocal14;
            pArg4->aBE0[3] = nLocal13;
            pArg4->aC20[3] = nLocal14;
            pArg4->aBE0[4] = nLocal13;
            pArg4->aC20[4] = nLocal14;
            pArg4->aBE0[8] = nLocal13;
            pArg4->aC20[8] = nLocal14;
            pArg4->aBE0[9] = nLocal13;
            pArg4->aC20[9] = nLocal14;
        }
    }
    sub_0000000140911060((UNIT*)(&tLocal3.n30));
    void* pLocal1 = pArg2;
    sub_000000014040E2D0(&tLocal3.n3B0);
    ((Callback_140A053D0*)(&tLocal3.n30))->Callback_140A053D0::~Callback_140A053D0();
    return pLocal1;
}
