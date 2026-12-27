// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14095E090_1;
struct Object_140D7E850_1;
struct D2GameStrc;
struct UNIT;
struct Object_140DFA270;
struct Object_140DFA270_1;
struct D2ItemsTxt;
struct Object_140DFA270_4;
struct Object_140DFA270
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
    unsigned char n40;                  // 0x40
    char _unk0x41[0x17];
    unsigned char n58;                  // 0x58
};
struct Object_140DFA270_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x21];
    unsigned short wVersion;            // 0x128
};
struct Object_140DFA270_4
{
    int n00;                            // 0x00
};
struct D2ItemsTxt
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
    char _unk0x84[0x7A];
    unsigned short nVersion;            // 0xFE
    char _unk0x100[0xD];
    unsigned char n10D;                 // 0x10D
};

void* sub_000000014068C050(void*);   // 0x000000014068C050
void* sub_0000000140867EE0(void*, void*);   // 0x0000000140867EE0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void sub_00000001409127B0(void*, int, int, unsigned short);   // 0x00000001409127B0
// iblis: differs the object is seen here through a placeholder type of this unit
void* DataTablesGetItemStatsByCode(unsigned char, unsigned int, Object_14095E090_1*);   // 0x000000014095E090
int sub_0000000140A3ED30(void*, int, int);   // 0x0000000140A3ED30
int sub_0000000140A45A40(unsigned char, int);   // 0x0000000140A45A40
int ITEMSGetMaxStack(UNIT*);   // 0x0000000140A46920
void* sub_0000000140ABC6F0(void*, void*);   // 0x0000000140ABC6F0
void* sub_0000000140D7E850(Object_140D7E850_1*);   // 0x0000000140D7E850
void* sub_0000000140D7E880(void*, void*, void*);   // 0x0000000140D7E880
int sub_0000000140DF2770(D2GameStrc*, UNIT*, int);   // 0x0000000140DF2770
// iblis: differs the types here are placeholders, and the code is the same
void* D2GAME_NPC_GenerateStoreItem(void*, int, void*, int, int, int, int);   // 0x0000000140DF98E0
// iblis: differs the types here are placeholders, and the code is the same
int SUNITNPC_RollStoreItemQuality(void*, int, int);   // 0x0000000140DFA1F0
void* sub_0000000140E01680(void*);   // 0x0000000140E01680
void* sub_0000000143701610();   // 0x0000000143701610
// iblis: differs the caller takes 8 bytes

// 0x0000000140DFA270
void D2GAME_NPC_FillStoreInventory(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140D7E850((Object_140D7E850_1*)pArg1);
    int nLocal3;
    Object_140DFA270* pNPCNode = (Object_140DFA270*)sub_0000000140D7E880(pArg1, pArg3, &nLocal3);
    pNPCNode->p38 = sub_0000000143701610();
    int nLocal4 = 0;
    int nLocal5 = 32;
    if (pNPCNode)
    {
        int nLocal6 = StatsGetCurrentStat((UNIT*)pArg2, 12, 0);
        int nLocal7 = sub_0000000140DF2770((D2GameStrc*)pArg1, (UNIT*)pArg3, nLocal6 + 5);
        int nLocal8 = 0;
        for (; (void*)(long long)nLocal8 < sub_0000000140E01680(&pNPCNode->n40); ++nLocal8)
        {
            void* pLocal9 = &pNPCNode->n40;
            unsigned int nLocal10 = ((Object_140DFA270_1*)sub_0000000140ABC6F0(pLocal9, (void*)(long long)nLocal8))->n04;
            unsigned char nLocal11 = pArg1->gameVersion;
            int nLocal13;
            D2ItemsTxt* pLocal12 = (D2ItemsTxt*)DataTablesGetItemStatsByCode(nLocal11, nLocal10, (Object_14095E090_1*)(&nLocal13));
            if (pLocal12->n10D > nLocal7)
            {
                continue;
            }
            unsigned int nLocal14;
            if (nLocal7 >= 25)
            {
                nLocal14 = 0;
            }
            else
            {
                void* pLocal15 = &pNPCNode->n40;
                int nLocal16 = ((Object_140DFA270_1*)sub_0000000140ABC6F0(pLocal15, (void*)(long long)nLocal8))->n01 + 1;
                void* pLocal17 = &pNPCNode->n40;
                int nLocal18 = ((Object_140DFA270_1*)sub_0000000140ABC6F0(pLocal17, (void*)(long long)nLocal8))->n00;
                nLocal14 = sub_0000000140A3ED30(pLocal1, nLocal18, nLocal16);
            }
            if (pLocal12->nVersion >= 100 && pArg1->wVersion < 100)
            {
                continue;
            }
            unsigned int nLocal19 = 0;
            int nLocal21;
            for (; nLocal19 < nLocal14; ++nLocal19)
            {
                void* pLocal20 = &pNPCNode->n40;
                nLocal21 = SUNITNPC_RollStoreItemQuality(pLocal1, ((Object_140DFA270_1*)sub_0000000140ABC6F0(pLocal20, (void*)(long long)nLocal8))->n04, nLocal7);
                void* pLocal22 = &pNPCNode->n40;
                void* pLocal23 = D2GAME_NPC_GenerateStoreItem(pArg3, ((Object_140DFA270_1*)sub_0000000140ABC6F0(pLocal22, (void*)(long long)nLocal8))->n04, pArg1, 0, nLocal21, nLocal7, nLocal6);
                if (!pLocal23)
                {
                    ++nLocal4;
                }
                if (nLocal4 > 32)
                {
                    return;
                }
            }
            void* pLocal24 = &pNPCNode->n40;
            unsigned int nLocal25 = ((Object_140DFA270_1*)sub_0000000140ABC6F0(pLocal24, (void*)(long long)nLocal8))->n04;
            unsigned char nLocal26 = pArg1->gameVersion;
            int nLocal27;
            pLocal12 = (D2ItemsTxt*)DataTablesGetItemStatsByCode(nLocal26, nLocal25, (Object_14095E090_1*)(&nLocal27));
            if (sub_0000000140A45A40(pArg1->gameVersion, nLocal27) == 1)
            {
                void* pLocal28 = &pNPCNode->n40;
                if (((Object_140DFA270_1*)sub_0000000140ABC6F0(pLocal28, (void*)(long long)nLocal8))->n08 <= nLocal7)
                {
                    nLocal21 = 4;
                    int nLocal29 = 1;
                    if (nLocal7 >= 25)
                    {
                        nLocal29 = sub_0000000140A3ED30(pLocal1, 1, 3) + 1;
                    }
                    void* pLocal30 = &pNPCNode->n40;
                    int nLocal31 = ((Object_140DFA270_1*)sub_0000000140ABC6F0(pLocal30, (void*)(long long)nLocal8))->n03 + nLocal29;
                    void* pLocal32 = &pNPCNode->n40;
                    int nLocal33 = ((Object_140DFA270_1*)sub_0000000140ABC6F0(pLocal32, (void*)(long long)nLocal8))->n02;
                    nLocal14 = sub_0000000140A3ED30(pLocal1, nLocal33, nLocal31);
                    nLocal19 = 0;
                    for (; nLocal19 < nLocal14; ++nLocal19)
                    {
                        void* pLocal34 = &pNPCNode->n40;
                        void* pLocal35 = D2GAME_NPC_GenerateStoreItem(pArg3, ((Object_140DFA270_1*)sub_0000000140ABC6F0(pLocal34, (void*)(long long)nLocal8))->n04, pArg1, 0, nLocal21, nLocal7, nLocal6);
                        if (!pLocal35)
                        {
                            ++nLocal4;
                        }
                    }
                }
            }
        }
        nLocal8 = 0;
        for (; (void*)(long long)nLocal8 < sub_000000014068C050(&pNPCNode->n58); ++nLocal8)
        {
            void* pLocal36 = &pNPCNode->n58;
            void* pLocal37 = D2GAME_NPC_GenerateStoreItem(pArg3, ((Object_140DFA270_4*)sub_0000000140867EE0(pLocal36, (void*)(long long)nLocal8))->n00, pArg1, 0, 2, nLocal7, nLocal6);
            if (pLocal37)
            {
                void* pLocal38 = &pNPCNode->n58;
                unsigned int nLocal39 = ((Object_140DFA270_4*)sub_0000000140867EE0(pLocal38, (void*)(long long)nLocal8))->n00;
                unsigned char nLocal40 = pArg1->gameVersion;
                int nLocal42;
                D2ItemsTxt* pLocal41 = (D2ItemsTxt*)DataTablesGetItemStatsByCode(nLocal40, nLocal39, (Object_14095E090_1*)(&nLocal42));
                if (pLocal41->n80 == 0x20767163 || pLocal41->n80 == 0x20767161)
                {
                    sub_00000001409127B0(pLocal37, 70, ITEMSGetMaxStack((UNIT*)pLocal37), 0);
                }
            }
            else
            {
                ++nLocal4;
            }
            if (nLocal4 > 32)
            {
                return;
            }
        }
        return;
    }
#line 574 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT_TEXT(pNPCNode, "pNPCNode != nullptr");
}
