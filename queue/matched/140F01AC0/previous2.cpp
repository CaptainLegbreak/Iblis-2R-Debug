// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillsTxt;
struct Object_140C9ED20;
struct Object_140F0AB60;
struct Object_140F0C0B0;
struct Object_140F0EFB0_1;
struct UNIT;
struct Object_140F01AC0;
struct Object_140F01AC0_1;
struct Object_140F01AC0_2;
struct D2GameStrc;
struct Object_140F01AC0_4;
struct Object_140F01AC0_5;
struct D2StatesTxt;
struct Object_140F01AC0_8;
struct Object_140F01AC0_9;
struct Object_140F01AC0_10;
struct Object_140F01AC0_11;
struct Object_140F01AC0_12;
struct Object_140F01AC0_13;
struct Object_140F01AC0_14;
struct Object_140F01AC0
{
    long long _unk0x00[104];
};
struct Object_140F01AC0_1
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_140F01AC0_2
{
    void* p00;                          // 0x00
    char _unk0x08[0xC];
    int n14;                            // 0x14
    char _unk0x18[0xC];
    unsigned char n24;                  // 0x24
    unsigned char n25;                  // 0x25
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140F01AC0_4
{
    char _unk0x00[0x24];
    unsigned char a24[124];
    short nA0;                          // 0xA0
};
struct Object_140F01AC0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3F];
    int n48;                            // 0x48
    unsigned char n4C;                  // 0x4C
    unsigned char n4D;                  // 0x4D
};
struct D2StatesTxt
{
    char _unk0x00[0x1E];
    short n1E;                          // 0x1E
};
struct Object_140F01AC0_8
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_140F01AC0_9
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3F];
    int n48;                            // 0x48
};
struct Object_140F01AC0_10
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_140F01AC0_11
{
    void* p00;                          // 0x00
};
struct Object_140F01AC0_12
{
    Object_140F01AC0_13* p00;           // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140F01AC0_13
{
    void* p00;                          // 0x00
};
struct Object_140F01AC0_14
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
void* sub_000000014070C680(unsigned char, int);   // 0x000000014070C680
void sub_0000000140D87110(Object_140C9ED20*, UNIT*, void(*)(void*,void*,void*), void*);   // 0x0000000140D87110
void* sub_0000000140DECED0(void*);   // 0x0000000140DECED0
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_0000000140DECF40(void*);   // 0x0000000140DECF40
// iblis: differs the pointer types here are ours, and the code is the same
void sub_0000000140F016C0(void*, void*, void*);   // 0x0000000140F016C0
void* sub_0000000140F0AB60(Object_140F0AB60*, void*);   // 0x0000000140F0AB60
bool sub_0000000140F0AFF0(void*, void*, void*);   // 0x0000000140F0AFF0
void* sub_0000000140F0B730(void*, void*);   // 0x0000000140F0B730
void* sub_0000000140F0BAC0(void*);   // 0x0000000140F0BAC0
void* sub_0000000140F0C0B0(Object_140F0C0B0*, void*);   // 0x0000000140F0C0B0
void sub_0000000140F0C1A0(void*);   // 0x0000000140F0C1A0
void* sub_0000000140F0EC00(void*);   // 0x0000000140F0EC00
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_0000000140F0EC40(void*);   // 0x0000000140F0EC40
// iblis: differs the pointer types here are ours, and the code is the same
bool sub_0000000140F0EEA0(void*);   // 0x0000000140F0EEA0
void* sub_0000000140F0EF70(void*);   // 0x0000000140F0EF70
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_0000000140F0EFB0(Object_140F0EFB0_1*);   // 0x0000000140F0EFB0
void sub_0000000140F0F450(void*, void*);   // 0x0000000140F0F450
void* sub_0000000140F0F8C0(void*);   // 0x0000000140F0F8C0

// 0x0000000140F01AC0
void sub_0000000140F01AC0(D2GameStrc* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_140F01AC0 tLocal1;
    sub_0000000140F0BAC0(&tLocal1);
    unsigned char nLocal2 = 0;
    unsigned char nLocal3 = 0;
    unsigned char nLocal4 = 0;
    void* pLocal5 = pArg4;
    Object_140F01AC0_1* pLocal6 = (Object_140F01AC0_1*)sub_0000000140F0EC00(pLocal5);
    void* pLocal7 = sub_0000000140F0EF70(pLocal5);
    for (; pLocal6 != pLocal7; pLocal6 = (Object_140F01AC0_1*)(&pLocal6->n28))
    {
        Object_140F01AC0_2* pLocal8 = (Object_140F01AC0_2*)pLocal6;
        if (pLocal8->n24 == 1 && !pLocal8->n25)
        {
            pLocal8->p00 = 0;
            Object_140F01AC0_4* pLocal9 = (Object_140F01AC0_4*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, pLocal8->n14);
            if (!pLocal9 || pLocal9->nA0 < 0 || pLocal9->nA0 >= DataTablesGetNumStates(pArg1->gameVersion))
            {
                continue;
            }
            D2StatesTxt* pLocal10 = (D2StatesTxt*)sub_000000014070C680(pArg1->gameVersion, pLocal9->nA0);
            if (!pLocal10)
            {
                continue;
            }
            Object_140F01AC0_5* pLocal11 = (Object_140F01AC0_5*)sub_0000000140F0AB60((Object_140F0AB60*)(&tLocal1), pLocal8);
            if (pLocal9->a24[3] & ((int*)gdwBitMasks)[2])
            {
                pLocal11->n4C = 1;
                nLocal3 = 1;
            }
            if (pLocal9->a24[3] & ((int*)gdwBitMasks)[1])
            {
                pLocal11->n4D = 1;
                nLocal4 = 1;
            }
            if (pLocal10->n1E)
            {
                pLocal11->n48 = pLocal10->n1E;
                nLocal2 = 1;
            }
            else
            {
                void* pLocal12 = &pLocal11->n08;
                int nLocal13 = pLocal9->nA0;
                sub_0000000140F0F450(pLocal12, &nLocal13);
            }
        }
    }
    if (sub_0000000140F0EEA0(&tLocal1))
    {
        sub_0000000140F0C1A0(&tLocal1);
        return;
    }
    if (nLocal2)
    {
        int nLocal14 = 0;
        for (; nLocal14 < DataTablesGetNumStates(pArg1->gameVersion); ++nLocal14)
        {
            D2StatesTxt* pLocal15 = (D2StatesTxt*)sub_000000014070C680(pArg1->gameVersion, nLocal14);
            if (!pLocal15 || !pLocal15->n1E)
            {
                continue;
            }
            void* pLocal16 = &tLocal1;
            Object_140F01AC0_8* pLocal17 = (Object_140F01AC0_8*)sub_0000000140F0EC40(pLocal16);
            void* pLocal18 = sub_0000000140F0EFB0((Object_140F0EFB0_1*)pLocal16);
            for (; pLocal17 != pLocal18; pLocal17 = (Object_140F01AC0_8*)(&pLocal17->n50))
            {
                Object_140F01AC0_9* pLocal19 = (Object_140F01AC0_9*)pLocal17;
                if (pLocal19->n48 && pLocal15->n1E == pLocal19->n48)
                {
                    void* pLocal20 = &pLocal19->n08;
                    int nLocal21 = nLocal14;
                    sub_0000000140F0F450(pLocal20, &nLocal21);
                }
            }
        }
    }
    unsigned int nLocal22 = 0;
    void* pLocal23 = &tLocal1;
    Object_140F01AC0_10* pLocal24 = (Object_140F01AC0_10*)sub_0000000140F0EC40(pLocal23);
    void* pLocal25 = sub_0000000140F0EFB0((Object_140F0EFB0_1*)pLocal23);
    for (; pLocal24 != pLocal25; pLocal24 = (Object_140F01AC0_10*)(&pLocal24->n50))
    {
        Object_140F01AC0_12* pLocal26 = (Object_140F01AC0_12*)pLocal24;
        void* pLocal28;
        void* pLocal27 = ((Object_140F01AC0_11*)sub_0000000140F0B730(&pLocal28, &pArg2))->p00;
        void* pLocal29 = pLocal27;
        void* pLocal30 = sub_0000000140DECF40(&pLocal26->n08);
        void* pLocal31 = sub_0000000140DECED0(&pLocal26->n08);
        if (sub_0000000140F0AFF0(pLocal31, pLocal30, pLocal29))
        {
            pLocal26->p00->p00 = pArg2;
            ++nLocal22;
        }
    }
    if ((void*)(unsigned long long)nLocal22 == sub_0000000140F0F8C0(&tLocal1))
    {
        sub_0000000140F0C1A0(&tLocal1);
        return;
    }
    if (nLocal3 && pArg3)
    {
        Object_140F01AC0_14 tLocal32;
        sub_0000000140F0C0B0((Object_140F0C0B0*)(&tLocal32), &tLocal1);
        tLocal32.p08 = pArg2;
        tLocal32.p10 = pArg3;
        tLocal32.n18 = nLocal4;
        sub_0000000140D87110((Object_140C9ED20*)pArg1, (UNIT*)pArg3, (void(*)(void*,void*,void*))sub_0000000140F016C0, &tLocal32);
    }
    sub_0000000140F0C1A0(&tLocal1);
}
