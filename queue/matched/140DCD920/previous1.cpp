// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Buffer;
struct D2ClientGlobalsStrc;
struct D2PlayerDataStrc;
struct Object_140384160;
struct Object_140C83260;
struct Object_140C83290;
struct Object_140C837A0;
struct Object_140C83A00;
struct Object_140C992A0_2;
struct Object_140DCBA30;
struct Object_140DCBCC0;
struct Object_1437AA940;
struct UNIT;
struct Object_140DCD920;
struct Object_140DCD920_1;
struct Object_140DCD920_2;
struct Object_140DCD920_3;
struct Object_140DCD920_4;
struct Object_140DCD920_5;
struct Object_140DCD920_6;
struct Object_140DCD920_7;
struct Object_140DCD920_8;
struct Object_140DCD920_9;
struct Object_140DCD920_10;
struct Object_140DCD920_11;
struct Object_140DCD920_11;
struct Object_140DCD920_13;
struct Object_140DCD920_14;
struct Object_140DCD920_15;
struct Object_140DCD920_16;
struct Object_140DCD920_17;
struct Object_140DCD920
{
    Object_140DCD920_17* p00;           // 0x00
};
struct Object_140DCD920_1
{
    void* p00;                          // 0x00
};
#pragma pack(push, 1)
struct Object_140DCD920_2
{
    int _unk0x00;
    unsigned int n04;                   // 0x04
    unsigned int n08;                   // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    unsigned int n14;                   // 0x14
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
    unsigned char n1A;                  // 0x1A
    unsigned char n1B;                  // 0x1B
    unsigned int n1C;                   // 0x1C
    void* _unk0x20[1];
    int a28[16];
    unsigned char n68;                  // 0x68
    unsigned char _unk0x69;
    unsigned short _unk0x6A;
    unsigned char n6C;                  // 0x6C
    unsigned char _unk0x6D;
    unsigned short _unk0x6E;
    unsigned char n70;                  // 0x70
    unsigned char _unk0x71;
    unsigned short _unk0x72;
    unsigned char n74;                  // 0x74
    unsigned char _unk0x75;
    unsigned short _unk0x76;
    void* _unk0x78[4];
    unsigned char a98[3];
    int n9B;                            // 0x9B
    unsigned char n9F;                  // 0x9F
    void* _unk0xA0[1];
    int _unk0xA8;
    unsigned short _unk0xAC;
    unsigned char _unk0xAE;
    long long aAF[6];
    int aDF[6];
    unsigned char nF7;                  // 0xF7
    unsigned char nF8;                  // 0xF8
    unsigned char _unk0xF9;
    unsigned short _unk0xFA;
    int _unk0xFC;
    void* _unk0x100[5];
    unsigned short _unk0x128;
    unsigned char _unk0x12A;
    unsigned char n12B;                 // 0x12B
    int _unk0x12C;
    void* _unk0x130[14];
    void* p1A0;                         // 0x1A0
    void* _unk0x1A8[1];
};
#pragma pack(pop)
struct Object_140DCD920_3
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_140DCD920_4
{
    void* _unk0x00[2];
};
struct Object_140DCD920_5
{
    long long _unk0x00[5];
};
struct Object_140DCD920_6
{
    void* _unk0x00[2];
};
struct Object_140DCD920_7
{
    char _unk0x00[0x101];
    E8 n101;                            // 0x101
    unsigned char n102;                 // 0x102
    unsigned char n103;                 // 0x103
    unsigned char n104;                 // 0x104
    char _unk0x105[0x1];
    unsigned char n106;                 // 0x106
    char _unk0x107[0x25];
    int n12C;                           // 0x12C
    char _unk0x130[0x4];
    int n134;                           // 0x134
    char _unk0x138[0x5530];
    int n5668;                          // 0x5668
};
struct Object_140DCD920_8
{
    unsigned char n00;                  // 0x00
};
struct Object_140DCD920_10
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
};
struct Object_140DCD920_9
{
    char _unk0x00[0x2C];
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x57B];
    Object_140DCD920_10 a5A8[1];
};
struct Object_140DCD920_11
{
    void* _unk0x00[2];
};
struct Object_140DCD920_13
{
    char _unk0x00[0xB24];
    unsigned char nB24;                 // 0xB24
};
struct Object_140DCD920_14
{
    char _unk0x00[0xC4];
    int nC4;                            // 0xC4
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
    int nD0;                            // 0xD0
    int nD4;                            // 0xD4
    int nD8;                            // 0xD8
    int nDC;                            // 0xDC
    int nE0;                            // 0xE0
};
struct Object_140DCD920_15
{
    unsigned char n00;                  // 0x00
};
struct Object_140DCD920_16
{
    unsigned char n00;                  // 0x00
};
struct Object_140DCD920_17
{
    char _unk0x00[0x193];
    unsigned char n193;                 // 0x193
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
int sub_0000000140340BA0(void*);   // 0x0000000140340BA0
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_0000000140503460(void*, void*);   // 0x0000000140503460
unsigned char sub_0000000140506FA0(unsigned char);   // 0x0000000140506FA0
void* DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
bool sub_0000000140C54D30(void*, unsigned char);   // 0x0000000140C54D30
void* sub_0000000140C82120(void*);   // 0x0000000140C82120
void sub_0000000140C83260(Object_140C83260*, int);   // 0x0000000140C83260
void sub_0000000140C83290(Object_140C83290*, unsigned short);   // 0x0000000140C83290
void ClientSetGuildColorAndEmblem(void*, unsigned char, unsigned char, unsigned char);   // 0x0000000140C83680
void sub_0000000140C837A0(Object_140C837A0*, unsigned char);   // 0x0000000140C837A0
void ClientSetAct(void*, unsigned char);   // 0x0000000140C83830
void sub_0000000140C83A00(Object_140C83A00*, int, unsigned int, int, int);   // 0x0000000140C83A00
void ClientSetCharacterCreateTime(void*, void*);   // 0x0000000140C87090
void* sub_0000000140C98E50(int, int, int, int, Object_140C992A0_2*, void*, unsigned short, int, int, void*);   // 0x0000000140C98E50
int sub_0000000140DCBA30(Object_140DCBA30*, unsigned short, unsigned char, void*, unsigned char, unsigned char);   // 0x0000000140DCBA30
void sub_0000000140DCBCC0(Object_140DCBCC0*, int*, int*, int*);   // 0x0000000140DCBCC0
int PLRSAVE2_InitPlayerFromClient(void*, void*, void*);   // 0x0000000140DCBD80
void SUNITMSG_SendUnitToClient(void*, void*, void*);   // 0x0000000140DED050
void* sub_0000000140F54040(void*);   // 0x0000000140F54040
int ComputeSaveDataHash(void*, int);   // 0x00000001419F4350
void* sub_00000001437AA940(Object_1437AA940*);   // 0x00000001437AA940
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);
int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0
void* sub_0000000143AB2EA0(void*, void*);   // 0x0000000143AB2EA0
extern "C" char* strncpy(char*, const char*, unsigned long long);

// 0x0000000140DCD920
int sub_0000000140DCD920(Object_140DCD920_7* pArg1, Object_140DCD920_9* pArg2, Object_140DCD920* pArg3, void* pArg4, Object_140DCD920_1* pArg5, Object_140DCD920_8* pArg6, Object_140DCD920_15* pArg7, Object_140DCD920_16* pArg8, void* pArg9)
{
    Object_140DCD920_3* pLocal3 = (Object_140DCD920_3*)pArg3->p00;
    void* pLocal4 = sub_0000000140503460(pLocal3, pArg4);
    pArg5->p00 = 0;
    sub_0000000140C83290((Object_140C83290*)pArg2, 0);
    if (pLocal4 < (void*)403)
    {
        return 4;
    }
    Object_140DCD920_2 tLocal5;
    memcpy(&tLocal5, pLocal3, 403);
    memset(&pLocal3->n0C, 0, 4);
    int nLocal6 = sub_0000000140340BA0(pLocal4);
    void* pLocal7 = pArg3->p00;
    bool nLocal8 = ComputeSaveDataHash(pLocal7, nLocal6) != tLocal5.n0C;
    memcpy(&pLocal3->n0C, &tLocal5.n0C, 4);
    if (nLocal8)
    {
        return 6;
    }
    if (pLocal4 != (void*)(unsigned long long)tLocal5.n08)
    {
        return 5;
    }
    if (tLocal5.n04 < 104 || tLocal5.n04 > 105)
    {
        return 7;
    }
    int nLocal1 = sub_0000000140DCBA30((Object_140DCBA30*)pArg1, *(unsigned short*)((char*)&tLocal5 + 20), sub_0000000140506FA0(tLocal5.nF8), pArg2, tLocal5.n18, tLocal5.nF7);
    if (nLocal1)
    {
        return nLocal1;
    }
    if (sub_0000000143AB2EA0(&tLocal5.n12B, (void*)61) == (void*)61)
    {
        return 4;
    }
    Object_140DCD920_4 tLocal9;
    from_c_str((Object_140384160*)(&tLocal9), &tLocal5.n12B);
    if (!sub_0000000140C54D30(&tLocal9, 0))
    {
        Object_140DCD920_5 tLocal10;
        sub_0000000140F54040(&tLocal10);
        Object_140DCD920_6 tLocal11;
        ((sub_00000001403C03E0_Pair*)(&tLocal10))->Make(&tLocal11);
        if (sub_0000000140C54D30(&tLocal11, 0))
        {
            strncpy((char*)(&tLocal5.n12B), (const char*)c_str(&tLocal10), 61);
        }
        else
        {
            int nLocal2 = 4;
            FreeBuffer(*(Buffer*)(&tLocal10));
            return nLocal2;
        }
        FreeBuffer(*(Buffer*)(&tLocal10));
    }
    unsigned char nLocal12 = (unsigned char)(tLocal5.n14 & 1);
    tLocal5.n14 &= 0xFFFFFFFE;
    if (tLocal5.n14 & 64 && !(pArg1->n5668 & 0x200000))
    {
        pArg6->n00 = tLocal5.n14 & 64 ? true : false;
        tLocal5.n14 &= 0xFFFFFFBF;
    }
    if (nLocal12 && pArg1->n103 != 255 && pArg1->n102 != 255 && sub_0000000143AAECE0(1 - pArg1->n102) > pArg1->n103)
    {
        return 4;
    }
    if (!nLocal12 && pArg1->n103 != 255 && pArg1->n102 != 255 && sub_0000000143AAECE0(tLocal5.n1B - pArg1->n102) > pArg1->n103)
    {
        return 4;
    }
    sub_0000000140C83260((Object_140C83260*)pArg2, tLocal5.n18);
    strncpy((char*)(&pArg2->n2C), (const char*)(&tLocal5.n12B), 61);
    sub_0000000140C83290((Object_140C83290*)pArg2, *(unsigned short*)((char*)&tLocal5 + 20));
    sub_0000000140C837A0((Object_140C837A0*)pArg2, (unsigned char)(tLocal5.n10 & 1));
    int nLocal13 = tLocal5.a98[(unsigned int)pArg1->n104] & 128;
    int nLocal14 = tLocal5.a98[(unsigned int)pArg1->n104] & 127;
    if (nLocal14 >= (int)(long long)DataTablesGetNumActs(pArg1->n106))
    {
        nLocal14 = 0;
    }
    ClientSetAct(pArg2, *(unsigned char*)((char*)&nLocal14 + 0));
    ClientSetGuildColorAndEmblem(pArg2, tLocal5.nF7, 0, 0);
    unsigned long long nLocal15 = 0;
    for (; nLocal15 < 6; ++nLocal15)
    {
        *(int*)((char*)pArg2 + nLocal15 * 16 + 1456) = tLocal5.aDF[nLocal15];
        pArg2->a5A8[nLocal15].p00 = (void*)tLocal5.aAF[nLocal15];
    }
    if (!nLocal12)
    {
        __stosb((unsigned char*)(&tLocal5.p1A0), 0, 16);
        tLocal5.p1A0 = (void*)(unsigned long long)tLocal5.n1C;
        Object_140DCD920_11 tLocal16;
        tLocal16 = *(Object_140DCD920_11*)(&tLocal5.p1A0);
        void* pLocal17 = sub_00000001437AA940((Object_1437AA940*)(&tLocal16));
        ClientSetCharacterCreateTime(pArg2, pLocal17);
        if (pArg1->n101 == (E8)3 && !pArg1->n134 && nLocal13 && !((Object_140DCD920_13*)GetGlobalInitParams())->nB24)
        {
            pArg1->n12C = tLocal5.n9B;
        }
        pArg5->p00 = sub_0000000140C98E50(0, tLocal5.n18, 0, 0, (Object_140C992A0_2*)pArg1, 0, 0, 0, 0, 0);
        PLRSAVE2_InitPlayerFromClient(pArg1, pArg5->p00, pArg2);
        void* pLocal18 = pArg5->p00;
        void* pLocal19 = sub_0000000140C82120(pArg2);
        SUNITMSG_SendUnitToClient(pLocal19, pLocal18, pArg2);
        int nLocal20 = 0;
        int nLocal21;
        int nLocal23;
        int nLocal22;
        for (; nLocal20 < 16; ++nLocal20)
        {
            sub_0000000140DCBCC0((Object_140DCBCC0*)(&tLocal5.a28[nLocal20]), &nLocal21, &nLocal22, &nLocal23);
            sub_0000000140C83A00((Object_140C83A00*)pArg2, nLocal20, nLocal21, nLocal22, nLocal23);
        }
        Object_140DCD920_14* ptInfo = (Object_140DCD920_14*)UnitGetPlayerInfo((UNIT*)pArg5->p00);
#line 3284 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
        D2_ASSERT_TEXT(ptInfo, "ptInfo");
        sub_0000000140DCBCC0((Object_140DCBCC0*)(&tLocal5.n68), &nLocal21, &nLocal22, &nLocal23);
        ptInfo->nC8 = nLocal21;
        ptInfo->nD0 = nLocal23;
        sub_0000000140DCBCC0((Object_140DCBCC0*)(&tLocal5.n6C), &nLocal21, &nLocal22, &nLocal23);
        ptInfo->nC4 = nLocal21;
        ptInfo->nCC = nLocal23;
        sub_0000000140DCBCC0((Object_140DCBCC0*)(&tLocal5.n70), &nLocal21, &nLocal22, &nLocal23);
        ptInfo->nD8 = nLocal21;
        ptInfo->nE0 = nLocal23;
        sub_0000000140DCBCC0((Object_140DCBCC0*)(&tLocal5.n74), &nLocal21, &nLocal22, &nLocal23);
        ptInfo->nD4 = nLocal21;
        ptInfo->nDC = nLocal23;
    }
    pArg7->n00 = tLocal5.n19;
    pArg8->n00 = tLocal5.n1A;
    memcpy(pArg9, &tLocal5.n9F, 16);
    pArg3->p00 = (Object_140DCD920_17*)(&pArg3->p00->n193);
    return nLocal12 ? 2 : 0;
}
