// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_14106F770;
struct Object_1410A7930;
struct Object_1410D7CC0_1;
struct Object_1410D9F60;
struct Object_1410DAC50;
struct Object_1410A3B40;
struct Object_1410A3B40_1;
struct Object_1410A3B40_2;
struct Object_1410A3B40_3;
struct Object_1410A3B40_4;
struct Object_1410A3B40_5;
struct Object_1410A3B40_6;
struct Object_1410A3B40_7;
struct Object_1410A3B40_8;
struct Object_1410A3B40_9;
struct Object_1410A3B40_10;
struct Object_1410A3B40_11;
struct Object_1410A3B40_12;
struct Object_1410A3B40_13;
struct Object_1410A3B40_14;
struct Object_1410A3B40_15;
struct Object_1410A3B40_16;
struct Object_1410A3B40_17;
struct Object_1410A3B40_17;
struct Object_1410A3B40_17;
struct Object_1410A3B40
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1410A3B40_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x37];
    Object_1410A3B40_4* p48;            // 0x48
    char _unk0x50[0x18];
    int n68;                            // 0x68
    int n6C;                            // 0x6C
    char _unk0x70[0xC];
    int n7C;                            // 0x7C
    char _unk0x80[0x18];
    void* p98;                          // 0x98
    char _unk0xA0[0x120];
    void* p1C0;                         // 0x1C0
};
struct Object_1410A3B40_2
{
    char _unk0x00[0x250];
    unsigned char n250;                 // 0x250
    char _unk0x251[0x3F];
    unsigned char n290;                 // 0x290
    char _unk0x291[0x1F];
    unsigned char n2B0;                 // 0x2B0
    char _unk0x2B1[0x1B37];
    void* p1DE8;                        // 0x1DE8
    unsigned char n1DF0;                // 0x1DF0
    char _unk0x1DF1[0x4B];
    unsigned char n1E3C;                // 0x1E3C
};
struct Object_1410A3B40_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1410A3B40_4
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1410A3B40_5
{
    long long _unk0x00[24];
};
struct Object_1410A3B40_6
{
    void* _unk0x00[2];
};
struct Object_1410A3B40_7
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1410A3B40_8
{
    void* _unk0x00[2];
};
struct Object_1410A3B40_9
{
    void* _unk0x00[2];
};
struct Object_1410A3B40_10
{
    void* _unk0x00[3];
};
struct Object_1410A3B40_11
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1410A3B40_12
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_1410A3B40_13
{
    unsigned char n00;                  // 0x00
};
struct Object_1410A3B40_14
{
    unsigned char n00;                  // 0x00
};
struct Object_1410A3B40_15
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1410A3B40_16
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1410A3B40_17
{
    Object_1410A3B40_17() = default;
    Object_1410A3B40_17(int, int, int);
    void* _unk0x00[2];
};

struct Shared_1405830D0
{
    ~Shared_1405830D0();   // 0x0000000141066B60
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_000000014038F960();   // 0x000000014038F960
void* sub_0000000140B4C740(void*);   // 0x0000000140B4C740
void* sub_0000000140B4C960(void*);   // 0x0000000140B4C960
bool PrismCutsceneIsPlaying();   // 0x000000014103C9A0
void* sub_0000000141062B50(void*, void*);   // 0x0000000141062B50
void* sub_0000000141068430(void*, void*);   // 0x0000000141068430
void* sub_0000000141068490(void*, void*);   // 0x0000000141068490
void* sub_000000014106B400(void*);   // 0x000000014106B400
bool sub_000000014106F770(Object_14106F770*);   // 0x000000014106F770
void sub_0000000141093440(void*);   // 0x0000000141093440
namespace LevelTranslationLayer { 
void ProcessModelVisibility(void*);   // 0x00000001410A7450
}
void* sub_00000001410A7930(void*, Object_1410A7930*);   // 0x00000001410A7930
namespace LevelTranslationLayer { 
bool ActivateTranslatedRoom(void*, void*, int);   // 0x00000001410A82F0
// iblis: differs the result is used here
}
bool sub_00000001410C6B50(void*, void*);   // 0x00000001410C6B50
bool sub_00000001410D9F60(Object_1410D9F60*, void*, unsigned char);   // 0x00000001410D9F60
bool sub_00000001410DAC50(Object_1410DAC50*, void*, unsigned char);   // 0x00000001410DAC50
void* sub_00000001410EA9F0(void*, void*, Object_1410A3B40_17);   // 0x00000001410EA9F0
// iblis: differs a struct is passed by value
void* sub_00000001410F07F0(void*, void*, void*);   // 0x00000001410F07F0
Object_1410A3B40_17 sub_0000000141101610(void*, void*);   // 0x0000000141101610
// iblis: differs it hands back a struct
void* sub_00000001411248E0(void*);   // 0x00000001411248E0
void* sub_0000000141124920(void*);   // 0x0000000141124920
void* sub_0000000141128420(void*);   // 0x0000000141128420
void* sub_0000000141128460(void*);   // 0x0000000141128460
void* sub_00000001411285D0(void*);   // 0x00000001411285D0
void* sub_0000000141128660(void*);   // 0x0000000141128660
void* sub_0000000141128720(void*);   // 0x0000000141128720
void* sub_0000000141128780(void*);   // 0x0000000141128780
void* sub_00000001411297C0(void*, void*);   // 0x00000001411297C0
void* sub_0000000141129920(void*, void*);   // 0x0000000141129920
void* sub_0000000141129AB0(void*, void*);   // 0x0000000141129AB0
void* sub_0000000141129B90(void*, void*);   // 0x0000000141129B90
void* sub_000000014112AAE0(Object_1410D7CC0_1*, void*, void*);   // 0x000000014112AAE0
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* Prefetch(void*, void*, int);   // 0x00000001417A0840
bool sub_0000000142A4D550(void*);   // 0x0000000142A4D550
bool sub_0000000142D77250(void*);   // 0x0000000142D77250

// 0x00000001410A3B40
unsigned char sub_00000001410A3B40(Object_1410A3B40_2* pArg1, Object_1410A3B40* pArg2)
{
    if (PrismCutsceneIsPlaying())
    {
        return 0;
    }
    if (!pArg2)
    {
        return 0;
    }
    Object_1410A3B40_1* pLocal1 = (Object_1410A3B40_1*)pArg2->p18;
    if (!pLocal1)
    {
        return 0;
    }
    void* pLocal2 = pLocal1->p98;
    if (!pLocal2)
    {
        return 0;
    }
    void* pLocal3 = &pArg1->n290;
    Object_1410A3B40_3* pLocal4 = (Object_1410A3B40_3*)sub_00000001411297C0(pLocal3, &pLocal2);
    if (pLocal4 == sub_00000001411285D0(&pArg1->n290))
    {
        return 0;
    }
    Object_1410A3B40_12* pLocal5 = (Object_1410A3B40_12*)(&pLocal4->n08);
    if (pLocal1->n7C == 2)
    {
        if (!pLocal1->p48)
        {
            return 0;
        }
        void* pLocal6 = pLocal1->p48->p08;
        if (!pLocal6)
        {
            return 0;
        }
        Object_1410A3B40_5 tLocal7;
        sub_00000001410A7930(&tLocal7, (Object_1410A7930*)pLocal1->p48->p08);
        Object_1410A3B40_6 tLocal8;
        sub_0000000141062B50(&tLocal8, 0);
        void* pLocal9 = &pArg1->n250;
        Object_1410A3B40_7* pLocal10 = (Object_1410A3B40_7*)sub_0000000141129B90(pLocal9, &pLocal1->p1C0);
        if (pLocal10 != sub_0000000141128780(&pArg1->n250))
        {
            sub_0000000141068490(&tLocal8, &pLocal10->n08);
        }
        else
        {
            Object_1410A3B40_8 tLocal11;
            sub_0000000141068430(&tLocal8, Prefetch(&tLocal11, &tLocal7, 1));
            ((Shared_1405830D0*)(&tLocal11))->Shared_1405830D0::~Shared_1405830D0();
            void* pLocal12 = &pArg1->n250;
            Object_1410A3B40_9 tLocal13;
            Object_1410A3B40_10 tLocal14;
            sub_000000014112AAE0((Object_1410D7CC0_1*)pLocal12, &tLocal13, sub_00000001410F07F0(&tLocal14, &pLocal1->p1C0, &tLocal8));
            sub_0000000141093440(&tLocal14);
        }
        if (sub_00000001410C6B50(&tLocal8, 0) || !sub_000000014106F770((Object_14106F770*)sub_000000014106B400(&tLocal8)))
        {
            unsigned char nLocal15 = 0;
            ((Shared_1405830D0*)(&tLocal8))->Shared_1405830D0::~Shared_1405830D0();
            FreeBuffer(*(Buffer*)(&tLocal7));
            return (unsigned char)nLocal15;
        }
        ((Shared_1405830D0*)(&tLocal8))->Shared_1405830D0::~Shared_1405830D0();
        FreeBuffer(*(Buffer*)(&tLocal7));
    }
    else
    {
        if (pLocal1->n7C == 1)
        {
            Object_1410A3B40_11 tLocal16;
            tLocal16.n00 = pLocal1->n68;
            tLocal16.n04 = pLocal1->n6C;
            void* pLocal17 = &pLocal5->n20;
            Object_1410A3B40_15* pLocal18 = (Object_1410A3B40_15*)sub_0000000141129920(pLocal17, &tLocal16);
            if (pLocal18 == sub_0000000141128660(&pLocal5->n20))
            {
                Object_1410A3B40_13 tLocal20 = {};
                unsigned char nLocal19 = tLocal20.n00;
                unsigned char nLocal21 = nLocal19;
                void* pLocal22 = sub_0000000141128420(&pArg1->n1DF0);
                void* pLocal23 = sub_00000001411248E0(&pArg1->n1DF0);
                unsigned char nLocal24 = (unsigned char)sub_00000001410DAC50((Object_1410DAC50*)pLocal23, pLocal22, nLocal21);
                if (nLocal24)
                {
                    return 0;
                }
            }
            else
            {
                Object_1410A3B40_14 tLocal26 = {};
                unsigned char nLocal25 = tLocal26.n00;
                unsigned char nLocal27 = nLocal25;
                void* pLocal28 = sub_0000000141128460(&pLocal18->n08);
                void* pLocal29 = sub_0000000141124920(&pLocal18->n08);
                unsigned char nLocal30 = (unsigned char)sub_00000001410D9F60((Object_1410D9F60*)pLocal29, pLocal28, nLocal27);
                if (!nLocal30)
                {
                    return 0;
                }
            }
        }
    }
    void* pLocal31 = &pArg1->n2B0;
    if (sub_0000000141129AB0(pLocal31, &pLocal1->p1C0) == sub_0000000141128720(&pArg1->n2B0) && !LevelTranslationLayer::ActivateTranslatedRoom(pArg1, pLocal1, 1))
    {
        return 0;
    }
    bool nLocal32 = 1;
    void* pLocal33 = &pLocal1->n10;
    Object_1410A3B40_16* pLocal34 = (Object_1410A3B40_16*)sub_0000000140B4C740(pLocal33);
    void* pLocal35 = sub_0000000140B4C960(pLocal33);
    for (; pLocal34 != pLocal35; pLocal34 = (Object_1410A3B40_16*)(&pLocal34->n08))
    {
        void* pLocal36 = pLocal34->p00;
        if (pLocal36 != pLocal1)
        {
            nLocal32 = LevelTranslationLayer::ActivateTranslatedRoom(pArg1, pLocal36, 1) && nLocal32;
        }
    }
    if (!nLocal32)
    {
        return 0;
    }
    pArg1->n1E3C = 1;
    LevelTranslationLayer::ProcessModelVisibility(pArg1);
    bool nLocal37 = 0;
    Object_1410A3B40_17 tLocal39;
    Object_1410A3B40_17 tLocal38;
    int nLocal40;
    if (pLocal1->p1C0 != pArg1->p1DE8 && (tLocal38 = sub_0000000141101610(pArg1, &pLocal1), tLocal39 = tLocal38, sub_00000001410EA9F0(sub_0000000140B4C740(&pLocal1->n10), sub_0000000140B4C960(&pLocal1->n10), tLocal39) == sub_0000000140B4C960(&pLocal1->n10)))
    {
        nLocal40 = 0;
    }
    else
    {
        nLocal40 = 1;
    }
    unsigned char nLocal41 = *(unsigned char*)((char*)&nLocal40 + 0);
    if (nLocal41)
    {
        nLocal37 = 1;
    }
    else
    {
        void* pLocal42 = sub_00000001416F7360(EntitySystem::GetInstance());
        nLocal37 = !sub_0000000142A4D550(pLocal42) && !sub_0000000142D77250(sub_000000014038F960());
    }
    return (unsigned char)nLocal37;
}
