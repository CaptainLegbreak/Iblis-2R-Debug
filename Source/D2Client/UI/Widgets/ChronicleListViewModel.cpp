// Source/D2Client/UI/Widgets/ChronicleListViewModel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 53 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
#include <intrin.h>
#include "bc/assert.h"
#include "D2R/GlobalInitParams.h"
#include "D2R/Records.h"
#include "D2R/TableRows.h"
#include "D2Common/CmnAccess.h"
#include "blz/string_view.h"
#include "D2Client/WidgetsPrivate.h"
#include "D2Client/ChronicleListViewModel.h"
#include "D2Client/Types.h"


struct Array_143FA6230;
struct Buffer;
struct LootFilterString;
struct Object_14095E770;
struct Object_143C972F0;
struct Object_143D4E3B0;
struct Object_143F9B590_1;
struct Object_143F9B600_1;
struct Object_143F9B680_1;
struct Object_143F9BFC0_2;
struct Object_143F9C3F0_10;
struct Object_143F9C3F0_11;
struct Object_143F9C3F0_3;
struct Object_143F9C3F0_4;
struct Object_143F9CB50_4;
struct Object_143F9D0F0_5;
struct Object_143F9D560;
struct Object_143F9E950;
struct Object_143F9F240;
struct Object_143F9F240_1;
struct Object_143F9F240_This;
struct Object_143F9F2B0;
struct Object_143F9F2B0_1;
struct Object_143F9FB60;
struct Object_143FA0210_3;
struct Object_143FA03D0;
struct Object_143FA06B0_1;
struct Object_143FA06B0_3;
struct Object_143FA2540;
struct Object_143FA3730;
struct Object_143FA3730_This;
struct Object_143FA3860;
struct Object_143FA3860_1;
struct Object_143FA3860_2;
struct Object_143FA5500;
struct Object_143FA57F0;
struct Object_143FA57F0_1;
struct Object_143FA5AE0;
struct Object_143FA5F90;
struct Object_143FA98D0;
struct sub_0000000140384160_Arg;
struct sub_0000000143EECD50_Arg;
struct sub_0000000143FA9690_Vector;

enum class Byte : unsigned char {};

struct Array_143FA6230
{
    ChronicleListEntry* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_143F9CB50_4
{
    unsigned char n00;                      // 0x00
    unsigned short n02;                     // 0x02
    int n04;                                // 0x04
    short n08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    short n30;                              // 0x30
    char _unk0x32[0x2];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x1A7];
    int n1DC;                               // 0x1DC
    unsigned char n1E0;                     // 0x1E0
    unsigned char n1E1;                     // 0x1E1
    char _unk0x1E2[0xE];
};
struct Object_143FA03D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    short _unk0x02;
    int _unk0x04;
    void* _unk0x08[4];
};
struct Object_143FA2540
{
    void* _unk0x00[6];
};
struct Object_143FA5500
{
    unsigned char n00;                      // 0x00
    unsigned char* p08;                     // 0x08
};
struct Object_143F9C3F0_11
{
    int nSet;                               // 0x00
    blz::vector<ChronicleListEntry> tEntries;   // 0x08
};
struct Object_143F9C3F0_10
{
    void* _unk0x00;
};
struct Object_143F9B600_1
{
    void* _unk0x00[2];
};
struct Object_143F9B590_1
{
    unsigned short n00;                     // 0x00
};
struct LootFilterString
{
    char _unk0x00[0x28];
};
struct Object_14095E770
{
    short n00;                              // 0x00
    unsigned char n02;                      // 0x02
    char _unk0x03[0x5];
    unsigned char n08;                      // 0x08
};
struct Object_143D4E3B0
{
    void* sub_0000000143D4E3B0();   // 0x0000000143D4E3B0
    void* _unk0x00[1];
};
struct Object_143F9B680_1
{
    void* _unk0x00[2];
};
struct alignas(8) Object_143F9BFC0_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                  // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                  // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x1];
    unsigned short n6A;                 // 0x6A
    char _unk0x6C[0xC];
    void* p78;                          // 0x78
    char _unk0x80[0x8];
    void* p88;                          // 0x88
    char _unk0x90[0x8];
    unsigned short n98;                 // 0x98
    char _unk0x9A[0x6];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x1A3];
    int n244;                           // 0x244
    unsigned char n248;                 // 0x248
    char _unk0x249[0xF];
};
struct Object_143F9C3F0_3
{
    char _unk0x00[0x10];
};
struct Object_143F9C3F0_4
{
    void* _unk0x00[2];
};
struct Object_143F9D0F0_2
{
    char _unk0x00[0x10];
};
struct Object_143F9D0F0_3
{
    char _unk0x00[0x10];
};
struct Object_143F9D0F0_5
{
    void* _unk0x00[2];
};
struct Object_143F9D560
{
    char _unk0x00[0x28];
};
struct Object_143F9E950
{
    char _unk0x00[0x20];
    short n20;                              // 0x20
};
struct Object_143F9F240
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
};
struct Object_143F9F240_1
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
};
struct Object_143F9F240_This
{
    bool sub_0000000143F9F240(sub_0000000143EECD50_Arg, sub_0000000143EECD50_Arg);   // 0x0000000143F9F240
    char _unk0x00[0x8];
};
struct Object_143F9F2B0
{
    char _unk0x00[0x30];
    short n30;                              // 0x30
};
struct Object_143F9F2B0_1
{
    char _unk0x00[0x30];
    short n30;                              // 0x30
};
struct Object_143F9FB60
{
    char _unk0x00[0x1E8];
};
struct Object_143FA0210_3
{
    unsigned char n00;                  // 0x00
};
struct Object_143FA06B0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143FA06B0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_143FA3730
{
    Object_143FA3730(void*);   // 0x0000000143FA3730
    Object_143FA3730(const Object_143FA3730&);
    void* _unk0x00[5];
};
struct Object_143FA3730_This
{
    void* sub_0000000143FA3730(void*);   // 0x0000000143FA3730
    // iblis: differs a call through the object: the caller computes it first
    char _unk0x00[0x8];
};
struct Object_143FA3860
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
};
struct Object_143FA3860_1
{
    unsigned short n00;                 // 0x00
};
struct Object_143FA3860_2
{
    unsigned short n00;                 // 0x00
};
struct Object_143FA57F0
{
    unsigned short n00;                 // 0x00
};
struct Object_143FA57F0_1
{
    unsigned short n00;                 // 0x00
};
struct Object_143FA5AE0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143FA5F90
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
};
struct Object_143FA98D0
{
    char _unk0x00[0x1E8];
};
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct sub_0000000143EECD50_Arg
{
    sub_0000000143EECD50_Arg(void*);   // 0x0000000143EECD50
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000143EECD50_Arg(const sub_0000000143EECD50_Arg&);
    char _unk0x00[0x1E8];
};
struct sub_0000000143FA9690_Vector
{
    void sub_0000000143FA9690();   // 0x0000000143FA9690
    void* _unk0x00[1];
};

extern char g_00000001489D769F[];   // 0x00000001489D769F
extern unsigned char g_00000001489D769E;   // 0x00000001489D769E
extern char g_000000014B846540[];   // 0x000000014B846540
extern char g_000000014B846568[];   // 0x000000014B846568


unsigned char sub_0000000143F9F240(void* pArg1, Object_143F9F240* pArg2, Object_143F9F240_1* pArg3);
bool sub_0000000143F9F2B0(void* pArg1, Object_143F9F2B0_1* pArg2, Object_143F9F2B0* pArg3);
static unsigned char sub_0000000143FA1CC0(short* pArg1, short* pArg2, Object_143FA5500 tArg3);
static bool sub_0000000143FA5500(Object_143FA5500* pArg1, unsigned short nArg2);
bool sub_0000000143FA5AE0(Object_143FA5AE0* pArg1, void* pArg2, void* pArg3);


// 0x0000000143F9B3C0
void sub_0000000143F9B3C0(ChronicleListViewModel* pArg1, unsigned char nArg2)
{
    pArg1->m_kind = nArg2;
    UNIT* playerUnit = UnitGetControl(UnitGetControlIndex());
#line 19 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleListViewModel.cpp"
    BC_ASSERT(playerUnit);
    if (!playerUnit)
        return;
    pArg1->m_chronData = PlayerGetChronicleData(playerUnit);
    pArg1->m_undiscoveredStr = (short)(sub_000000014036B040() ? 2 : 101);
    pArg1->sub_0000000143F9B770();
    sub_0000000143F9B820(pArg1);
    pArg1->nD0 = 1;
}

// 0x0000000143F9B4A0
bool sub_0000000143F9B4A0(ChronicleListViewModel* pArg1, unsigned char nArg2)
{
    void* pLocal1 = &pArg1->m_collapsedSets;
    void* pLocal3;
    void* pLocal2 = sub_00000001419A7BE0(pLocal1, &pLocal3, &nArg2);
    void* pLocal4 = &pArg1->m_collapsedSets;
    void* pLocal6;
    void* pLocal5 = sub_00000001419A7B70(pLocal4, &pLocal6);
    return sub_00000001419A4430(pLocal2, pLocal5);
}

// 0x0000000143F9B510
bool sub_0000000143F9B510(ChronicleListViewModel* pArg1, unsigned short nArg2)
{
    void* pLocal1 = &pArg1->m_collapsedFilters;
    void* pLocal3;
    void* pLocal2 = sub_0000000143FA9DF0(pLocal1, &pLocal3, &nArg2);
    void* pLocal4 = &pArg1->m_collapsedFilters;
    void* pLocal6;
    void* pLocal5 = sub_0000000143FA9860(pLocal4, &pLocal6);
    return sub_0000000143FA48B0(pLocal2, pLocal5);
}

// 0x0000000143F9B590
bool sub_0000000143F9B590(ChronicleListViewModel* pArg1, unsigned short nArg2)
{
    return sub_0000000143FA9F60(&pArg1->m_filter) && ((Object_143F9B590_1*)sub_0000000143D4E3B0(&pArg1->m_filter))->n00 == nArg2 ? true : false;
}

// 0x0000000143F9B600
void sub_0000000143F9B600(ChronicleListViewModel* pArg1, unsigned char nArg2)
{
    if (!sub_0000000143F9B4A0(pArg1, nArg2))
    {
        void* pLocal1 = &pArg1->m_collapsedSets;
        Object_143F9B600_1 tLocal2;
        sub_0000000143FA2A70(pLocal1, &tLocal2, &nArg2);
    }
    else
    {
        void* pLocal3 = &pArg1->m_collapsedSets;
        sub_0000000143FA9B30(pLocal3, &nArg2);
    }
    pArg1->sub_0000000143F9B770();
}

// 0x0000000143F9B680
void sub_0000000143F9B680(ChronicleListViewModel* pArg1, unsigned short nArg2)
{
    if (!sub_0000000143F9B510(pArg1, nArg2))
    {
        void* pLocal1 = &pArg1->m_collapsedFilters;
        Object_143F9B680_1 tLocal2;
        sub_0000000143FA2BD0(pLocal1, &tLocal2, &nArg2);
    }
    else
    {
        void* pLocal3 = &pArg1->m_collapsedFilters;
        sub_0000000143FA9CA0(pLocal3, &nArg2);
    }
    sub_0000000143F9B820(pArg1);
}

// 0x0000000143F9B700
void sub_0000000143F9B700(ChronicleListViewModel* pArg1, unsigned short nArg2)
{
    if (!sub_0000000143F9B590(pArg1, nArg2))
        sub_0000000143F9EFF0(&pArg1->m_filter, &nArg2);
    else
        sub_0000000143C89C20(&pArg1->m_filter);
    sub_0000000143F9B820(pArg1);
}

// 0x0000000143F9B770
void ChronicleListViewModel::sub_0000000143F9B770()
{
#line 133 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleListViewModel.cpp"
    BC_ASSERT(m_chronData);
    if (!m_chronData)
        return;
    switch (Byte(m_kind))
    {
    case Byte(1):
        sub_0000000143F9BBF0(this);
        break;
    case Byte(0):
        sub_0000000143F9C3F0(this);
        break;
    case Byte(2):
        sub_0000000143F9BFC0(this);
    }
}

// 0x0000000143F9B820
void sub_0000000143F9B820(ChronicleListViewModel* pArg1)
{
    switch (Byte(pArg1->m_kind))
    {
    case Byte(0):
        sub_0000000143F9DAC0(pArg1);
        break;
    case Byte(1):
        sub_0000000143F9D640(pArg1);
        break;
    case Byte(2):
        sub_0000000143F9D8E0(pArg1);
    }
}

// 0x0000000143F9B880
void sub_0000000143F9B880(ChronicleListViewModel* pArg1, int nArg2, unsigned char nArg3)
{
    switch (nArg2)
    {
    case 0:
        pArg1->m_search.n00 = nArg3;
        break;
    case 1:
        pArg1->m_search.n01 = nArg3;
        break;
    case 2:
        pArg1->m_search.n02 = nArg3;
    }
}

// 0x0000000143F9B8F0
void sub_0000000143F9B8F0(ChronicleListViewModel* pArg1, int nArg2)
{
    pArg1->m_search.nFound = nArg2;
    if (Byte(pArg1->m_kind) == Byte(0))
    {
        switch (pArg1->m_search.nFound)
        {
        case 2:
        case 3:
            pArg1->sub_0000000143F9B770();
            for (ChronicleListEntry& tEntry : pArg1->m_entries)
            {
                void* pLocal5 = &pArg1->m_collapsedSets;
                Object_143F9B600_1 tLocal6;
                sub_0000000143FA2A70(pLocal5, &tLocal6, &tEntry.nSet);
            }
        }
    }
}

// 0x0000000143F9BA70
blz::string ChronicleListViewModel::sub_0000000143F9BA70(int nArg3)
{
    if (nArg3 >= 0 && nArg3 < m_entries.size())
    {
        ChronicleListEntry tEntry = m_entries[nArg3];
        sub_0000000143F9D0F0(this, &tEntry);
        return tEntry.szDescription;
    }
    return blz::string("");
}

// 0x0000000143F9BB80
float sub_0000000143F9BB80(ChronicleListViewModel* pArg1)
{
    if (pArg1->m_totalCount > 0 && pArg1->m_foundCount <= pArg1->m_totalCount)
        return (float)pArg1->m_foundCount / (float)pArg1->m_totalCount;
    return 0.0f;
}

// 0x0000000143F9BBF0
void sub_0000000143F9BBF0(ChronicleListViewModel* pArg1)
{
    pArg1->m_entries.clear();
    pArg1->m_entries.reserve(g_0000000149E92B10.size());
    pArg1->m_foundCount = 0;
    pArg1->m_totalCount = ((unsigned short(*)(unsigned long long))sub_00000001403A6640)(g_0000000149E92B10.size());
    unsigned char nLocal2 = GetGlobalInitParams().gameVersion;
    for (int i = 0; i < g_0000000149E92B10.size(); ++i)
    {
        int nItem = DATATBLS_GetItemIdFromItemCode(nLocal2, g_0000000149E92B10[i]->code);
        ChronicleListEntry tEntry;
        tEntry.nRow = *(short*)g_0000000149E92B10[i];
        tEntry.nType = 2;
        tEntry.nKind = 1;
        pArg1->sub_0000000143F9DD40(&tEntry);
        if (tEntry.bFound)
            ++pArg1->m_foundCount;
        if (sub_0000000143FA9F60(&pArg1->m_filter))
        {
            bool bLocal6 = sub_0000000140A42380(nLocal2, nItem);
            bool bLocal7 = Byte(bLocal6) != Byte(0) ? ((bool(*)(unsigned char, unsigned char))sub_0000000140A42330)(nLocal2, bLocal6) : false;
            if (Byte(bLocal6) != Byte(*(unsigned char*)sub_0000000143D4E3B0(&pArg1->m_filter)) && Byte(bLocal7) != Byte(*(unsigned char*)sub_0000000143D4E3B0(&pArg1->m_filter)))
                continue;
        }
        D2ItemsTxt* ptItem = DataTables_GetItemsTxt(nLocal2, nItem);
        if (ptItem && sub_0000000143F9CEE0(pArg1, sub_0000000140A41AB0(ptItem)))
            continue;
        if (tEntry.bFound)
            tEntry.nNameStr = g_0000000149E92B10[i]->wNameStr;
        else
        {
            D2ItemsTxt* ptBase = DataTables_GetItemsTxt(nLocal2, nItem);
            if (ptBase)
                tEntry.nNameStr = (*(short*)&ptBase->namestr);
        }
        tEntry.nItemId = nItem;
        tEntry.n08 = pArg1->m_undiscoveredStr;
        tEntry.ptProperties = (ChronicleProperty*)&g_0000000149E92B10[i]->prop1;
        tEntry.nProperties = 12;
        sub_0000000143F9CFC0(pArg1, &tEntry);
        if (sub_0000000143F9D410(pArg1, &tEntry))
            continue;
        pArg1->m_entries.emplace_back(blz::move(tEntry));
    }
    pArg1->m_entries.shrink_to_fit();
    sub_0000000143F9D560(pArg1, &pArg1->m_entries);
}

// 0x0000000143F9BFC0
void sub_0000000143F9BFC0(ChronicleListViewModel* pArg1)
{
    pArg1->m_entries.clear();
    pArg1->m_entries.reserve(g_0000000149E92B40.size());
    pArg1->m_foundCount = 0;
    pArg1->m_totalCount = ((unsigned short(*)(unsigned long long))sub_00000001403A6640)(g_0000000149E92B40.size());
    unsigned char nLocal2 = GetGlobalInitParams().gameVersion;
    for (int i = 0; i < g_0000000149E92B40.size(); ++i)
    {
        ChronicleListEntry tEntry;
        tEntry.nRow = g_0000000149E92B40[i]->wRuneId;
        tEntry.nNameStr = g_0000000149E92B40[i]->wRuneId;
        tEntry.ptProperties = (ChronicleProperty*)&g_0000000149E92B40[i]->t1code1;
        tEntry.nProperties = 7;
        tEntry.nType = 2;
        tEntry.nKind = 2;
        sub_000000014059B0F0(g_0000000149E92B40[i]->rune, g_0000000149E92B40[i]->rune + 6, sub_00000001415B87C0(tEntry.anRunes));
        pArg1->sub_0000000143F9DD40(&tEntry);
        if (tEntry.bFound)
            ++pArg1->m_foundCount;
        if (sub_0000000143FA9F60(&pArg1->m_filter))
        {
            unsigned int nLocal8 = ((Object_143F9B590_1*)((Object_143D4E3B0*)(&pArg1->m_filter))->sub_0000000143D4E3B0())->n00;
            unsigned char nLocal9 = nLocal2;
            void* pItemTypes = sub_000000014095E480(nLocal9, nLocal8);
            Object_143FA5500 tLocal58;
            Object_143FA5500 tLocal20;
            tLocal20 = *(Object_143FA5500*)sub_0000000143FA3380(&tLocal58, &nLocal2, &pItemTypes);
            Object_143FA5500 tLocal30;
            tLocal30 = tLocal20;
            void* pLocal10 = g_0000000149E92B40[i]->etype;
            void* pLocal11 = g_0000000149E92B40[i]->itype;
            unsigned char nLocal10 = sub_0000000143FA1CC0((short*)pLocal11, (short*)pLocal10, tLocal30);
            if (!nLocal10)
                continue;
        }
        if (tEntry.bFound)
            tEntry.nNameStr = g_0000000149E92B40[i]->wRuneId;
        else
            tEntry.nNameStr = 0x6C7E;
        if (sub_0000000143F9D410(pArg1, &tEntry))
            continue;
        pArg1->m_entries.emplace_back(blz::move(tEntry));
    }
    pArg1->m_entries.shrink_to_fit();
    sub_0000000143F9D560(pArg1, &pArg1->m_entries);
}

// The two maps by set that the list of sets is made with.
struct ChronicleEntriesBySet
{
    ChronicleEntriesBySet();                // 0x0000000143FA37F0
    ~ChronicleEntriesBySet();               // 0x0000000143FA4240
    void* _unk0x00[5];
};
struct ChronicleCountBySet
{
    ChronicleCountBySet();                  // 0x0000000143FA37B0
    ~ChronicleCountBySet();                 // 0x0000000143FA4220
    void* _unk0x00[5];
};

// 0x0000000143F9C3F0
void sub_0000000143F9C3F0(ChronicleListViewModel* pArg1)
{
    pArg1->m_entries.clear();
    pArg1->m_entries.reserve(g_0000000149E92B28.size());
    blz::vector<ChronicleListEntry> tSets;
    ChronicleEntriesBySet tItems;
    ChronicleCountBySet tCounts;
    pArg1->m_foundCount = 0;
    pArg1->m_totalCount = 0;
    unsigned char bSkipSet = 0;
    int nSet = -1;
    for (int i = 0; i < g_0000000149E92B28.size(); ++i)
    {
        if (sub_0000000140B33A70(&g_0000000149E92B28[i]))
        {
            ChronicleMaybeEntry tEntry = pArg1->sub_0000000143F9CB50(*(D2SetsTxt**)sub_0000000143FA2A30(&g_0000000149E92B28[i]), &nSet);
            if (tEntry.has_value())
            {
                bSkipSet = 0;
                int nLocal9 = nSet;
                *(int*)sub_0000000143FA4950(&tCounts, &nLocal9) = 0;
                if (tEntry->bCollapsed)
                {
                    Object_143F9C3F0_3 tLocal10;
                    Object_143F9C3F0_4 tLocal11;
                    tLocal11 = *(Object_143F9C3F0_4*)sub_0000000143FA3780(&tLocal10);
                    int nLocal12 = nSet;
                    Object_143F9C3F0_4 tLocal13;
                    tLocal13 = tLocal11;
                    sub_0000000143FA43A0(sub_0000000143FA4A40(&tItems, &nLocal12), &tLocal13);
                }
                tSets.push_back(blz::move(*tEntry));
            }
            else
                bSkipSet = 1;
        }
        else
        {
            ++pArg1->m_totalCount;
            int nLocal14 = nSet;
            D2SetItemsTxt* ptSetItem = *(D2SetItemsTxt**)sub_0000000140B33A30(&g_0000000149E92B28[i]);
            ChronicleMaybeEntry tEntry = pArg1->sub_0000000143F9CD40(ptSetItem, nLocal14);
            if (tEntry.has_value())
            {
                if (tEntry->bFound)
                    ++pArg1->m_foundCount;
                if (bSkipSet)
                    continue;
                unsigned char nVersion = GetGlobalInitParams().gameVersion;
                int nItem = DATATBLS_GetItemIdFromItemCode(nVersion, (*(D2SetItemsTxt**)sub_0000000140B33A30(&g_0000000149E92B28[i]))->item);
                D2ItemsTxt* ptItem = DataTables_GetItemsTxt(nVersion, nItem);
                if (sub_0000000143F9D410(pArg1, &*tEntry) || ptItem && sub_0000000143F9CEE0(pArg1, sub_0000000140A41AB0(ptItem)))
                    continue;
                int nLocal20 = nSet;
                int* pLocal21 = (int*)sub_0000000143FA4950(&tCounts, &nLocal20);
                ++*pLocal21;
                ChronicleListEntry& tSet = tSets.back();
                tSet.tFound = *(ChronicleTime*)sub_0000000143FA2E10(&tSet.tFound, &tEntry->tFound);
                int nLocal23 = nSet;
                void* pLocal24;
                sub_0000000143FA9D20(&tItems, &pLocal24, &nLocal23);
                Object_143F9C3F0_10 tLocal25;
                if (sub_0000000143FA4900(&pLocal24, sub_0000000143FA9820(&tItems, &tLocal25)))
                    ((Object_143F9C3F0_11*)sub_0000000143FA4D80(&pLocal24))->tEntries.push_back(blz::move(*tEntry));
            }
        }
    }
    sub_0000000143F9D560(pArg1, &tSets);
    for (const ChronicleListEntry& tSet : tSets)
    {
        unsigned char nLocal32 = tSet.nSet;
        int nLocal33 = nLocal32;
        if (*(int*)sub_0000000143FA4950(&tCounts, &nLocal33) == 0)
            continue;
        pArg1->m_entries.push_back(blz::move(tSet));
        int nLocal35 = nLocal32;
        void* pLocal36;
        sub_0000000143FA9D20(&tItems, &pLocal36, &nLocal35);
        Object_143F9C3F0_10 tLocal37;
        if (sub_0000000143FA4900(&pLocal36, sub_0000000143FA9820(&tItems, &tLocal37)))
        {
            blz::vector<ChronicleListEntry> tEntries = blz::move(((Object_143F9C3F0_11*)sub_0000000143FA4D80(&pLocal36))->tEntries);
            sub_0000000143F9D560(pArg1, &tEntries);
            for (const ChronicleListEntry& tEntry : tEntries)
                pArg1->m_entries.push_back(blz::move(tEntry));
        }
    }
    pArg1->m_entries.shrink_to_fit();
}

// 0x0000000143F9CB50
ChronicleMaybeEntry ChronicleListViewModel::sub_0000000143F9CB50(D2SetsTxt* ptSet, int* pnSet)
{
    unsigned char nLocal1 = GetGlobalInitParams().gameVersion;
    if (sub_0000000143FA9F60(&m_filter))
    {
        unsigned short nLocal2 = ((Object_143F9B590_1*)((Object_143D4E3B0*)(&m_filter))->sub_0000000143D4E3B0())->n00;
        int nLocal3 = nLocal2 < DataTablesGetNumPlayerClass(nLocal1) ? nLocal2 : DataTablesGetNumPlayerClass(nLocal1);
        int nLocal4;
        if (ptSet->uiclass >= 0 && ptSet->uiclass < DataTablesGetNumPlayerClass(nLocal1))
            nLocal4 = ptSet->uiclass;
        else
            nLocal4 = DataTablesGetNumPlayerClass(nLocal1);
        int nLocal5;
        if (nLocal3 != (nLocal5 = nLocal4))
            return ChronicleMaybeEntry(g_00000001489D769E);
    }
    ChronicleListEntry tEntry;
    tEntry.nRow = 0xFFFF;
    tEntry.nNameStr = ptSet->name;
    tEntry.nType = 0;
    tEntry.nSet = *(unsigned char*)&ptSet->index;
    tEntry.bCollapsed = (unsigned char)sub_0000000143F9B4A0(this, tEntry.nSet);
    *pnSet = tEntry.nSet;
    return ChronicleMaybeEntry(blz::move(tEntry));
}

// 0x0000000143F9CD40
ChronicleMaybeEntry ChronicleListViewModel::sub_0000000143F9CD40(D2SetItemsTxt* ptSetItem, int nSet)
{
    unsigned char nLocal1 = GetGlobalInitParams().gameVersion;
    int nLocal2 = DATATBLS_GetItemIdFromItemCode(nLocal1, ptSetItem->item);
    ChronicleListEntry tEntry;
    tEntry.nRow = ptSetItem->n00;
    tEntry.nType = 1;
    tEntry.nKind = 0;
    sub_0000000143F9DD40(&tEntry);
    if (tEntry.bFound)
        tEntry.nNameStr = ptSetItem->wNameStr;
    else
    {
        D2ItemsTxt* ptItem = DataTables_GetItemsTxt(nLocal1, nLocal2);
        if (ptItem)
            tEntry.nNameStr = (*(short*)&ptItem->namestr);
    }
    tEntry.nItemId = nLocal2;
    tEntry.n08 = m_undiscoveredStr;
    tEntry.ptProperties = (ChronicleProperty*)&ptSetItem->prop1;
    tEntry.ptPartialProperties = (ChronicleProperty*)((char*)ptSetItem + 0x128);
    tEntry.nProperties = 9;
    tEntry.nSet = *(unsigned char*)&ptSetItem->set;
    tEntry.nPartialProperties = 10;
    sub_0000000143F9CFC0(this, &tEntry);
    return ChronicleMaybeEntry(blz::move(tEntry));
}

// 0x0000000143F9CEE0
bool sub_0000000143F9CEE0(ChronicleListViewModel* pArg1, int nArg2)
{
    if (sub_0000000143FA5F90((Object_143FA5F90*)(&pArg1->m_search.n00)))
    {
        switch (nArg2)
        {
        case 0:
            return !pArg1->m_search.n00;
        case 1:
            return !pArg1->m_search.n01;
        case 2:
            return !pArg1->m_search.n02;
        }
        return true;
    }
    return false;
}

// 0x0000000143F9CFC0
void sub_0000000143F9CFC0(ChronicleListViewModel* pArg1, ChronicleListEntry* pArg2)
{
    if ((E8)pArg2->nKind == (E8)2 || (E8)pArg2->nKind == (E8)3)
        return;
    Object_140732E40 tLocal1;
    sub_0000000140733680(&tLocal1, pArg2->nKind, pArg2->nRow, pArg2->bFound, 0);
    pArg2->tImage = sub_0000000140405A10((UNIT*)sub_0000000140736020((char*)(&tLocal1)));
    sub_0000000140405FE0((void*)sub_0000000140736020((char*)(&tLocal1)), (void**)&pArg2->tImage, (unsigned char*)&pArg2->t138);
    sub_00000001407352C0(&tLocal1);
}

// 0x0000000143F9D0F0
void sub_0000000143F9D0F0(ChronicleListViewModel* pArg1, ChronicleListEntry* pArg2)
{
    if (!pArg2->bFound)
    {
        sub_00000001403965F0(&pArg2->szDescription);
        return;
    }
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    UNIT* pLocal2 = pLocal1;
    blz::vector<ChronicleProperty> tProperties;
    if (pArg2->ptPartialProperties)
    {
        tProperties.reserve(pArg2->nProperties + pArg2->nPartialProperties);
        tProperties.insert(tProperties.end(), pArg2->ptProperties, pArg2->ptProperties + pArg2->nProperties);
        tProperties.insert(tProperties.end(), pArg2->ptPartialProperties, pArg2->ptPartialProperties + pArg2->nPartialProperties);
    }
    Object_140732E40 tLocal10;
    sub_0000000140733680(&tLocal10, pArg2->nKind, pArg2->nRow, pArg2->bFound, 1);
    Object_143F9D0F0_5 tLocal11;
    Object_143F9D0F0_5* pLocal12 = &tLocal11;
    long long nLocal13 = pArg2->ptPartialProperties ? pArg2->nProperties + pArg2->nPartialProperties : pArg2->nProperties;
    void* pLocal14 = sub_0000000140600F40(pLocal12, &nLocal13);
    ChronicleProperty* pLocal15;
    if (pArg2->ptPartialProperties)
        pLocal15 = tProperties.data();
    else
        pLocal15 = pArg2->ptProperties;
    void* pLocal16 = (void*)sub_0000000140736020((char*)(&tLocal10));
    Buffer tLocal17;
    String_000000014005D040(&pArg2->szDescription, sub_00000001408AF790(&tLocal17, pLocal1, pLocal2, pLocal16, 0, 1, 0, (void*)pLocal15, pLocal14));
    ((void(*)(Buffer&))FreeBuffer)(tLocal17);
    sub_00000001407352C0(&tLocal10);
}

// 0x0000000143F9D410
bool sub_0000000143F9D410(ChronicleListViewModel* pArg1, ChronicleListEntry* pArg2)
{
    unsigned char nLocal1 = GetGlobalInitParams().gameVersion;
    void* pLocal2;
    void* pLocal3;
    if (!sub_00000001403975D0(&pArg1->m_search.n08) && !(pLocal3 = c_str(&pArg1->m_search.n08), (pLocal2 = StrGetStringById(pArg2->nNameStr), sub_0000000143776840(pLocal2, pLocal3))))
    {
        if (Byte(pArg2->nKind) == Byte(0))
        {
            D2SetsTxt* pLocal4 = (D2SetsTxt*)((void*)sub_00000001408B8550(nLocal1, pArg2->nSet));
            void* pLocal5;
            void* pLocal6;
            if (!pLocal4 || !(pLocal6 = c_str(&pArg1->m_search.n08), (pLocal5 = StrGetStringById(pLocal4->name), sub_0000000143776840(pLocal5, pLocal6))))
                return true;
        }
        else
            return true;
    }
    switch (pArg1->m_search.nFound)
    {
    case 1:
        if (pArg2->bFound)
            return true;
        break;
    case 2:
    case 3:
        if (!pArg2->bFound)
            return true;
    }
    return false;
}

// 0x0000000143F9D560
void sub_0000000143F9D560(ChronicleListViewModel* pArg1, blz::vector<ChronicleListEntry>* pArg2)
{
    Object_143F9D560 tLocal1;
    sub_0000000143FA3730(&tLocal1, g_000000014B846540);
    if (pArg1->m_search.nFound == 3)
        sub_0000000143FA4360(&tLocal1, g_000000014B846568);
    Object_143FA03D0 tLocal2;
    Object_143FA03D0* pLocal3 = &tLocal2;
    void* pLocal4 = sub_0000000143FA3730(pLocal3, &tLocal1);
    void* pLocal5 = pArg2->end();
    void* pLocal6 = pArg2->begin();
    sub_0000000143FA2FF0(pLocal6, pLocal5, pLocal4);
    sub_0000000143FA41F0(&tLocal1);
}

// 0x0000000143F9D640
void sub_0000000143F9D640(ChronicleListViewModel* pArg1)
{
    pArg1->m_filters.clear();
    pArg1->m_filters.reserve(g_0000000149E92B70.size());
    auto& tCategories = g_0000000149E92B70;
    bool bLocal3 = true;
    for (D2ItemUICategoriesTxt* ptCategory : tCategories)
    {
        if (!ptCategory->isEquipment)
            continue;
        bool bTopLevel = sub_000000014095E770((Object_14095E770*)ptCategory);
        if (!bTopLevel && bLocal3)
            continue;
        ChronicleListFilter tFilter;
        tFilter.nKind = 1;
        tFilter.nRow = ptCategory->Name;
        sub_0000000140387B90((LootFilterString*)(&tFilter.szName), sub_00000001404D02D0(StrGetStringByKey(blz::string_view((const char*)ptCategory->_unk0x02))));
        tFilter.bCollapsed = sub_0000000143F9B510(pArg1, (unsigned short)(ptCategory->Name));
        void* pLocal11 = &pArg1->m_filter;
        int nLocal12 = -1;
        tFilter.bSelected = sub_0000000143C972F0((Object_143C972F0*)pLocal11, &nLocal12) == ptCategory->Name;
        tFilter.nIndent = bTopLevel ? 0 : 1;
        pArg1->m_filters.emplace_back(blz::move(tFilter));
        bLocal3 = !tFilter.bCollapsed && bTopLevel;
    }
    pArg1->m_filters.shrink_to_fit();
}

// 0x0000000143F9D8E0
void sub_0000000143F9D8E0(ChronicleListViewModel* pArg1)
{
    pArg1->m_filters.clear();
    pArg1->m_filters.reserve(g_0000000149E92B58.size());
    for (int i = 0; i < g_0000000149E92B58.size(); ++i)
    {
        ChronicleListFilter tFilter;
        tFilter.nKind = 2;
        sub_0000000140387B90((LootFilterString*)(&tFilter.szName), sub_00000001404D02D0(StrGetStringByKey(blz::string_view((const char*)g_0000000149E92B58[i]->_unk0x02))));
        tFilter.nRow = (unsigned short)g_0000000149E92B58[i]->Name;
        tFilter.bCollapsed = false;
        void* pLocal7 = &pArg1->m_filter;
        int nLocal8 = -1;
        tFilter.bSelected = sub_0000000143C972F0((Object_143C972F0*)pLocal7, &nLocal8) == g_0000000149E92B58[i]->Name;
        pArg1->m_filters.emplace_back(blz::move(tFilter));
    }
}

// 0x0000000143F9DAC0
void sub_0000000143F9DAC0(ChronicleListViewModel* pArg1)
{
    unsigned char nLocal1 = GetGlobalInitParams().gameVersion;
    pArg1->m_filters.clear();
    pArg1->m_filters.reserve(DataTablesGetNumPlayerClass(nLocal1) + 1);
    ChronicleListFilter tGeneral;
    tGeneral.nKind = 0;
    tGeneral.nRow = (unsigned short)DataTablesGetNumPlayerClass(nLocal1);
    void* pLocal4 = &pArg1->m_filter;
    int nLocal5 = -1;
    tGeneral.bSelected = sub_0000000143C972F0((Object_143C972F0*)pLocal4, &nLocal5) == tGeneral.nRow;
    sub_0000000140387B90((LootFilterString*)(&tGeneral.szName), sub_00000001404D02D0(StrGetStringByKey(blz::string_view("ChronicleGeneralClass"))));
    pArg1->m_filters.emplace_back(blz::move(tGeneral));
    for (int i = 0; i < DataTablesGetNumPlayerClass(nLocal1); ++i)
    {
        ChronicleListFilter tFilter;
        tFilter.nKind = 0;
        tFilter.nIndent = 2;
        tFilter.nRow = i;
        void* pLocal11 = &pArg1->m_filter;
        int nLocal12 = -1;
        tFilter.bSelected = sub_0000000143C972F0((Object_143C972F0*)pLocal11, &nLocal12) == tFilter.nRow;
        sub_0000000140387B90((LootFilterString*)(&tFilter.szName), sub_00000001404D02D0(sub_0000000140368010(i)));
        pArg1->m_filters.emplace_back(blz::move(tFilter));
    }
}

struct ChronicleFind
{
    char _unk0x00[0x6];
    short nNameStr;                         // 0x06
    ChronicleTime tFound;                   // 0x08
};

// 0x0000000143F9DD40
void ChronicleListViewModel::sub_0000000143F9DD40(ChronicleListEntry* ptEntry)
{
#line 117 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleListViewModel.cpp"
    BC_ASSERT(m_chronData);
    if (!m_chronData)
        return;
    void* pLocal1 = m_chronData;
    ChronicleFind* ptFind = (ChronicleFind*)sub_0000000140B2F010(pLocal1, m_kind, ptEntry->nRow);
    if (ptFind)
    {
        ptEntry->bFound = 1;
        ptEntry->tFound = ptFind->tFound;
        ptEntry->n32 = ptFind->nNameStr;
    }
}

// 0x0000000143F9E950
void* sub_0000000143F9E950(Object_143F9E950* pArg1, void* pArg2)
{
    pArg1->n20 = *(short*)sub_00000001406ADEC0(pArg2);
    return pArg1;
}

// 0x0000000143F9F160
long long sub_0000000143F9F160(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000143FA94D0(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_0000000143FA94D0(pArg2)) / 488;
}

// 0x0000000143F9F1C0
bool sub_0000000143F9F1C0(void* pArg1, void* pArg2)
{
    int nLocal1;
    int nLocal2;
    return sub_000000014065C780(sub_0000000140A5FCF0(&nLocal2, pArg1)) < sub_000000014065C780(sub_0000000140A5FCF0(&nLocal1, pArg2));
}

// 0x0000000143F9F240
unsigned char sub_0000000143F9F240(void* pArg1, Object_143F9F240* pArg2, Object_143F9F240_1* pArg3)
{
    unsigned char nLocal1 = (unsigned char)sub_0000000141465F20(&pArg2->n78, &pArg3->n78);
    ((float(*)(void*))sub_0000000143EED370)(pArg2);
    ((float(*)(void*))sub_0000000143EED370)(pArg3);
    return (unsigned char)nLocal1;
}

// 0x0000000143F9F2B0
bool sub_0000000143F9F2B0(void* pArg1, Object_143F9F2B0_1* pArg2, Object_143F9F2B0* pArg3)
{
    void* pLocal1 = StrGetStringById(pArg3->n30);
    void* pLocal2 = StrGetStringById(pArg2->n30);
    bool bLocal3 = sub_0000000143776CB0(pLocal2, pLocal1) < 0;
    ((float(*)(void*))sub_0000000143EED370)(pArg2);
    ((float(*)(void*))sub_0000000143EED370)(pArg3);
    return bLocal3;
}

// 0x0000000143F9FA60
bool sub_0000000143F9FA60(void* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000143FA5720(pArg1, pArg2, pArg3))
    {
#line 67 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\sort.h"
        BC_ASSERT_TEXT(!sub_0000000143FA5720(pArg1, pArg3, pArg2), "!comp(y, x)", "Not a valid strict weak ordering");
        bool bLocal1 = true;
        sub_0000000143FA41F0(pArg1);
        return bLocal1;
    }
    bool bLocal2 = false;
    sub_0000000143FA41F0(pArg1);
    return bLocal2;
}

// 0x0000000143F9FB60
void sub_0000000143F9FB60(Object_143F9FB60** pArg1, void* pArg2, unsigned char nArg3)
{
    *pArg1 = &(*pArg1)[(long long)pArg2];
}

// 0x0000000143F9FBA0
void sub_0000000143F9FBA0(ChronicleListEntry* pArg1, ChronicleListEntry* pArg2, long long nArg3, void* pArg4)
{
    int nLocal1 = 32;
    while (pArg2 - pArg1 > 32 && nArg3 > 0)
    {
        ChronicleListEntry* pLocal2 = pArg1;
        ChronicleListEntry* pLocal3 = (ChronicleListEntry*)((char*)pArg2 - 488);
        ChronicleListEntry* pLocal4 = pLocal2;
        ChronicleListEntry* pLocal5 = pLocal3;
        ChronicleListEntry* pLocal6 = pLocal2;
        ChronicleListEntry* pLocal7 = pLocal3;
        Object_143FA03D0 tLocal8;
        Object_143FA03D0* pLocal9 = &tLocal8;
        void* pLocal10 = sub_0000000143FA06B0(pArg1, pArg2, sub_0000000143FA3730(pLocal9, pArg4));
        sub_0000000143FA3050(pLocal10, pLocal3);
        for (;;)
        {
            Object_143FA03D0 tLocal11;
            Object_143FA03D0* pLocal12 = &tLocal11;
            if (sub_0000000143F9FA60(((Object_143FA3730_This*)pLocal12)->sub_0000000143FA3730(pArg4), pLocal4, pLocal3))
            {
                ++pLocal4;
                continue;
            }
            Object_143FA03D0* pLocal13;
            do
            {
                --pLocal5;
                Object_143FA03D0 tLocal14;
                pLocal13 = &tLocal14;
            } while (sub_0000000143F9FA60(sub_0000000143FA3730(pLocal13, pArg4), pLocal3, pLocal5) && pLocal5 != pLocal2);
            if (pLocal4 >= pLocal5)
                break;
            sub_0000000143FA3050(pLocal4, pLocal5);
            Object_143FA03D0 tLocal15;
            Object_143FA03D0* pLocal16 = &tLocal15;
            Object_143FA03D0 tLocal17;
            Object_143FA03D0* pLocal18;
            if (!sub_0000000143F9FA60(sub_0000000143FA3730(pLocal16, pArg4), pLocal4, pLocal3) && !sub_0000000143F9FA60((pLocal18 = &tLocal17, sub_0000000143FA3730(pLocal18, pArg4)), pLocal3, pLocal4))
            {
                ChronicleListEntry* pLocal19 = pLocal6;
                ++pLocal6;
                sub_0000000143FA3050(pLocal19, pLocal4);
            }
            Object_143FA03D0 tLocal20;
            Object_143FA03D0* pLocal21 = &tLocal20;
            Object_143FA03D0 tLocal22;
            Object_143FA03D0* pLocal23;
            if (!sub_0000000143F9FA60(sub_0000000143FA3730(pLocal21, pArg4), pLocal3, pLocal5) && !sub_0000000143F9FA60((pLocal23 = &tLocal22, sub_0000000143FA3730(pLocal23, pArg4)), pLocal5, pLocal3))
            {
                --pLocal7;
                sub_0000000143FA3050(pLocal5, pLocal7);
            }
            ++pLocal4;
        }
        sub_0000000143FA3050(pLocal4, pLocal3);
        pLocal5 = (ChronicleListEntry*)((char*)pLocal4 - 488);
        ++pLocal4;
        for (ChronicleListEntry* pLocal24 = pLocal2; pLocal24 + 1 < pLocal6; ++pLocal24, --pLocal5)
        {
            sub_0000000143FA3050(pLocal24, pLocal5);
        }
        for (ChronicleListEntry* pLocal25 = (ChronicleListEntry*)((char*)pLocal3 - 488); pLocal25 > pLocal7; --pLocal25, ++pLocal4)
        {
            sub_0000000143FA3050(pLocal4, pLocal25);
        }
        nArg3 >>= 1;
        Object_143FA03D0 tLocal26;
        Object_143FA03D0* pLocal27 = &tLocal26;
        sub_0000000143F9FBA0(pLocal2, pLocal5 + 1, nArg3, sub_0000000143FA3730(pLocal27, pArg4));
        pArg1 = pLocal4;
        pArg2 = pLocal3 + 1;
    }
    if (pArg2 - pArg1 > 32)
    {
        Object_143FA03D0 tLocal28;
        Object_143FA03D0* pLocal29 = &tLocal28;
        sub_0000000143FA2010(pArg1, pArg2, sub_0000000143FA3730(pLocal29, pArg4));
    }
    else if (pArg2 > pArg1)
    {
        Object_143FA2540 tLocal30;
        Object_143FA2540* pLocal31 = &tLocal30;
        sub_0000000143FA0210(pArg1, pArg2, sub_0000000143FA3730(pLocal31, pArg4));
    }
    sub_0000000143FA41F0(pArg4);
}

// 0x0000000143FA0210
void sub_0000000143FA0210(void* pArg1, void* pArg2, void* pArg3)
{
    Object_143FA0210* pLocal1 = (Object_143FA0210*)pArg1;
    pLocal1 = (Object_143FA0210*)(&pLocal1->n1E8);
    for (; pLocal1 != pArg2; pLocal1 = (Object_143FA0210*)(&pLocal1->n1E8))
    {
        void* pLocal2 = pLocal1;
        Object_143F9CB50_4 tLocal3;
        sub_0000000143FA3C90(&tLocal3, sub_0000000143FA2340(pLocal1));
        Object_143FA2540 tLocal5;
        void* pLocal4;
        while (pLocal2 != pArg1 && (pLocal4 = &tLocal5, sub_0000000143F9FA60(sub_0000000143FA3730(pLocal4, pArg3), &tLocal3, &((Object_143FA0210_3*)((char*)pLocal2 - 488))->n00)))
        {
            sub_0000000143FA4430((ChronicleListEntry*)pLocal2, (ChronicleListEntry*)sub_0000000143FA2340((char*)pLocal2 - 488));
            pLocal2 = (char*)pLocal2 - 488;
        }
        sub_0000000143FA4430((ChronicleListEntry*)pLocal2, (ChronicleListEntry*)sub_0000000143FA2340(&tLocal3));
        sub_0000000143EED370((ChronicleListEntry*)(&tLocal3));
    }
    sub_0000000143FA41F0(pArg3);
}

// 0x0000000143FA03D0
void* sub_0000000143FA03D0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_143FA03D0 tLocal1;
    Object_143FA03D0* pLocal2 = &tLocal1;
    if (sub_0000000143F9FA60(sub_0000000143FA3730(pLocal2, pArg4), pArg1, pArg2))
    {
        Object_143FA03D0 tLocal3;
        Object_143FA03D0* pLocal4;
        if (sub_0000000143F9FA60((pLocal4 = &tLocal3, sub_0000000143FA3730(pLocal4, pArg4)), pArg2, pArg3))
        {
            void* pLocal5 = pArg2;
            sub_0000000143FA41F0(pArg4);
            return pLocal5;
        }
        else
        {
            Object_143FA03D0 tLocal6;
            Object_143FA03D0* pLocal7 = &tLocal6;
            if (sub_0000000143F9FA60(sub_0000000143FA3730(pLocal7, pArg4), pArg1, pArg3))
            {
                void* pLocal8 = pArg3;
                sub_0000000143FA41F0(pArg4);
                return pLocal8;
            }
            else
            {
                void* pLocal9 = pArg1;
                sub_0000000143FA41F0(pArg4);
                return pLocal9;
            }
        }
    }
    else
    {
        Object_143FA03D0 tLocal10;
        Object_143FA03D0* pLocal11 = &tLocal10;
        if (sub_0000000143F9FA60(sub_0000000143FA3730(pLocal11, pArg4), pArg1, pArg3))
        {
            void* pLocal12 = pArg1;
            sub_0000000143FA41F0(pArg4);
            return pLocal12;
        }
        else
        {
            Object_143FA03D0 tLocal13;
            Object_143FA03D0* pLocal14 = &tLocal13;
            if (sub_0000000143F9FA60(sub_0000000143FA3730(pLocal14, pArg4), pArg2, pArg3))
            {
                void* pLocal15 = pArg3;
                sub_0000000143FA41F0(pArg4);
                return pLocal15;
            }
            else
            {
                void* pLocal16 = pArg2;
                sub_0000000143FA41F0(pArg4);
                return pLocal16;
            }
        }
    }
    return sub_0000000143FA41F0(pArg4);
}

// 0x0000000143FA06B0
void* sub_0000000143FA06B0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &((ChronicleListEntry*)pArg1)[(long long)((char*)pArg2 - (char*)pArg1) / 488 / 2];
    pArg2 = (char*)pArg2 - 488;
    unsigned long long nLocal2 = ((long long)((char*)pArg2 - (char*)pArg1) / 488 + 1) / 8;
    void* pLocal3 = ((void*(*)(void*, void*, void*, Object_143FA3730))sub_0000000143FA03D0)(pArg1, &((ChronicleListEntry*)pArg1)[nLocal2], &((ChronicleListEntry*)pArg1)[(nLocal2 << 1)], Object_143FA3730(pArg3));
    void* pLocal4 = ((void*(*)(void*, void*, void*, Object_143FA3730))sub_0000000143FA03D0)(&((Object_143FA06B0_1*)((char*)pLocal1 - nLocal2 * 488))->n00, pLocal1, &((ChronicleListEntry*)pLocal1)[nLocal2], Object_143FA3730(pArg3));
    void* pLocal5 = ((void*(*)(void*, void*, void*, Object_143FA3730))sub_0000000143FA03D0)(&((Object_143FA06B0_3*)((char*)pArg2 - (nLocal2 << 1) * 488))->n00, (char*)pArg2 - nLocal2 * 488, pArg2, Object_143FA3730(pArg3));
    void* pLocal6 = ((void*(*)(void*, void*, void*, Object_143FA3730))sub_0000000143FA03D0)(pLocal3, pLocal4, pLocal5, Object_143FA3730(pArg3));
    sub_0000000143FA41F0(pArg3);
    return pLocal6;
}

// 0x0000000143FA0990
void sub_0000000143FA0990(ChronicleListEntry* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_0000000143FA5720(pArg5, &pArg1[nLocal1], pArg4))
            break;
        sub_0000000143FA4430((ChronicleListEntry*)(&pArg1[nArg3]), (ChronicleListEntry*)(sub_0000000143FA2340(&pArg1[nLocal1])));
        nArg3 = nLocal1;
    }
    sub_0000000143FA4430((ChronicleListEntry*)(&pArg1[nArg3]), (ChronicleListEntry*)(sub_0000000143FA2340(pArg4)));
    sub_0000000143FA41F0(pArg5);
}

// 0x0000000143FA1CC0
static unsigned char sub_0000000143FA1CC0(short* pArg1, short* pArg2, Object_143FA5500 tArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_0000000143FA5500(&tArg3, *pArg1))
            return 1;
    }
    return 0;
}

// 0x0000000143FA1D30
void sub_0000000143FA1D30(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_0000000143FA5720(pArg5, &((ChronicleListEntry*)pArg1)[nLocal2], &((ChronicleListEntry*)pArg1)[(nLocal2 - 1)]))
        {
            --nLocal2;
        }
        sub_0000000143FA4430((ChronicleListEntry*)(&((ChronicleListEntry*)pArg1)[nArg2]), (ChronicleListEntry*)sub_0000000143FA2340(&((ChronicleListEntry*)pArg1)[nLocal2]));
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        sub_0000000143FA4430((ChronicleListEntry*)(&((ChronicleListEntry*)pArg1)[nArg2]), (ChronicleListEntry*)sub_0000000143FA2340(&((ChronicleListEntry*)pArg1)[(nLocal2 - 1)]));
        nArg2 = nLocal2 - 1;
    }
    Object_143FA03D0 tLocal4;
    void* pLocal3 = &tLocal4;
    void* pLocal5 = sub_0000000143FA3730(pLocal3, pArg5);
    void* pLocal6 = sub_0000000143FA2340(pArg4);
    sub_0000000143FA0990((ChronicleListEntry*)pArg1, (long long)pLocal1, nArg2, pLocal6, pLocal5);
    sub_0000000143FA41F0(pArg5);
}

// 0x0000000143FA2010
void sub_0000000143FA2010(void* pArg1, void* pArg2, void* pArg3)
{
    Object_143FA03D0 tLocal1;
    Object_143FA03D0* pLocal2 = &tLocal1;
    sub_0000000143FA20D0((ChronicleListEntry*)pArg1, (ChronicleListEntry*)pArg2, sub_0000000143FA3730(pLocal2, pArg3));
    Object_143FA03D0 tLocal3;
    Object_143FA03D0* pLocal4 = &tLocal3;
    sub_0000000143FA23A0((ChronicleListEntry*)pArg1, (ChronicleListEntry*)pArg2, sub_0000000143FA3730(pLocal4, pArg3));
    sub_0000000143FA41F0(pArg3);
}

// 0x0000000143FA20D0
void sub_0000000143FA20D0(ChronicleListEntry* pArg1, ChronicleListEntry* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
    {
        sub_0000000143FA41F0(pArg3);
        return;
    }
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_143F9CB50_4 tLocal3;
        sub_0000000143FA3C90(&tLocal3, sub_0000000143FA2340(&pArg1[nLocal2]));
        Object_143FA03D0 tLocal4;
        Object_143FA03D0* pLocal5 = &tLocal4;
        void* pLocal6 = sub_0000000143FA3730(pLocal5, pArg3);
        void* pLocal7 = sub_0000000143FA2340(&tLocal3);
        ((void(*)(void*, void*, void*, void*, void*))sub_0000000143FA1D30)(pArg1, (void*)nLocal2, (void*)nLocal1, pLocal7, pLocal6);
        if (nLocal2 == 0)
        {
            ((float(*)(void*))sub_0000000143EED370)(&tLocal3);
            break;
        }
        --nLocal2;
        ((float(*)(void*))sub_0000000143EED370)(&tLocal3);
    }
    sub_0000000143FA41F0(pArg3);
}

// 0x0000000143FA23A0
void sub_0000000143FA23A0(ChronicleListEntry* pArg1, ChronicleListEntry* pArg2, void* pArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_143F9CB50_4 tLocal1;
        sub_0000000143FA3C90(&tLocal1, sub_0000000143FA2340(pArg2));
        sub_0000000143FA4430((ChronicleListEntry*)pArg2, (ChronicleListEntry*)(sub_0000000143FA2340(pArg1)));
        Object_143FA03D0 tLocal2;
        Object_143FA03D0* pLocal3 = &tLocal2;
        void* pLocal4 = sub_0000000143FA3730(pLocal3, pArg3);
        void* pLocal5 = sub_0000000143FA2340(&tLocal1);
        ((void(*)(void*, void*, void*, void*, void*))sub_0000000143FA1D30)(pArg1, nullptr, (void*)(pArg2 - pArg1), pLocal5, pLocal4);
        sub_0000000143EED370((ChronicleListEntry*)(&tLocal1));
    }
    sub_0000000143FA41F0(pArg3);
}

// 0x0000000143FA2540
void sub_0000000143FA2540(void* pArg1, void* pArg2, void* pArg3)
{
    Object_143FA2540 tLocal2;
    void* pLocal1 = &tLocal2;
    sub_0000000143F9FBA0((ChronicleListEntry*)pArg1, (ChronicleListEntry*)pArg2, (long long)((char*)pArg2 - (char*)pArg1) / 488, &((Object_143FA03D0*)sub_0000000143FA3730(pLocal1, pArg3))->n00);
    sub_0000000143FA41F0(pArg3);
}

// 0x0000000143FA2FF0
void sub_0000000143FA2FF0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_143FA03D0 tLocal2;
    void* pLocal1 = &tLocal2;
    sub_0000000143FA2540(pArg1, pArg2, sub_0000000143FA3730(pLocal1, pArg3));
    sub_0000000143FA41F0(pArg3);
}

// 0x0000000143FA3860
void* sub_0000000143FA3860(Object_143FA3860* pArg1, Object_143FA3860_2* pArg2)
{
    pArg1->n02 = 1;
    Object_143FA3860_1* pLocal1 = (Object_143FA3860_1*)operator new(2, &pArg1->n00);
    pLocal1->n00 = pArg2->n00;
    return pArg1;
}

// 0x0000000143FA4CF0
bool sub_0000000143FA4CF0(Object_143FA38C0* pArg1)
{
    return (*(bool*)&pArg1->n1E8);
}

// 0x0000000143FA5500
static bool sub_0000000143FA5500(Object_143FA5500* pArg1, unsigned short nArg2)
{
    return sub_0000000140A465C0(pArg1->n00, nArg2, *pArg1->p08);
}

// 0x0000000143FA57F0
bool sub_0000000143FA57F0(void* pArg1, Object_143FA57F0* pArg2, Object_143FA57F0_1* pArg3)
{
    return pArg2->n00 < pArg3->n00;
}

// 0x0000000143FA5AE0
bool sub_0000000143FA5AE0(Object_143FA5AE0* pArg1, void* pArg2, void* pArg3)
{
    return ((Object_143F9F240_This*)sub_0000000143FA5EB0(&pArg1->n08))->sub_0000000143F9F240(sub_0000000143EECD50_Arg(sub_0000000143FA1FB0(pArg2)), sub_0000000143EECD50_Arg(sub_0000000143FA1FB0(pArg3)));
}

// 0x0000000143FA5F90
bool sub_0000000143FA5F90(Object_143FA5F90* pArg1)
{
    return pArg1->n00 || pArg1->n01 || pArg1->n02;
}

// 0x0000000143FAADC0
void sub_0000000143FAADC0(Object_143FA0210* pArg1)
{
    if (pArg1->n1E8 && true)
    {
        void* pLocal1 = pArg1;
        sub_0000000143EEDFC0(pLocal1, 0);
    }
    pArg1->n1E8 = 0;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143FA25E0, 0x0000000143FA2EF0, 0x0000000143FA4D10, 0x0000000143FA9690
