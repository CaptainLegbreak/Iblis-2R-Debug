// iblis: std:c++17
#include <initializer_list>

struct D2GameStrc;
struct ROOM;
struct UNIT;

struct Game_140F05E70
{
    char _unk0x000[0x106];
    unsigned char n106;                 // 0x106
};
struct Skill_140F05E70;
struct Entry_140F0EC00
{
    Skill_140F05E70* p00;               // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Allocator_140F0B860
{
    Allocator_140F0B860();              // 0x0000000140F0B860
    char a00;                           // 0x00
};
struct Entries_140F0BA90
{
    Entries_140F0BA90();                // 0x0000000140F0BA90
    Entries_140F0BA90(const Entries_140F0BA90&);  // 0x0000000140F0B990
    ~Entries_140F0BA90();               // 0x0000000140F0C180
    Entries_140F0BA90(std::initializer_list<Entry_140F0EC00>, const Allocator_140F0B860& = Allocator_140F0B860());   // 0x0000000140F0B9F0
    Entry_140F0EC00* begin();           // 0x0000000140F0EC00
    Entry_140F0EC00* end();             // 0x0000000140F0EF70
    long long a00[84];                  // 0x000
};
struct Range_140F03690
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Choice_140F03690
{
    void* p00; void* p08; void* p10; void* p18; void* p20;
    Range_140F03690 t28;                // 0x28
};
struct Result_140F03690 : Choice_140F03690
{
    Result_140F03690(UNIT*);
};
struct Params_140F05E70
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    char _unk0x24[0x2C];
    Skill_140F05E70* p50;               // 0x50
    int n58;                            // 0x58
    int n5C;                            // 0x5C
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
int PATH_GetUnitCollisionPattern(UNIT*);   // 0x00000001409E9F90
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140A35850(void*, int, int, int, int);   // 0x0000000140A35850
bool sub_0000000140F000A0(D2GameStrc*, UNIT*, int, int, int, unsigned char, int, unsigned char, int);   // 0x0000000140F000A0
void sub_0000000140F01AC0(D2GameStrc*, UNIT*, UNIT*, Entries_140F0BA90*);   // 0x0000000140F01AC0
// iblis: differs the classes the calls show
int sub_0000000140F025F0(UNIT*, Params_140F05E70*, Entries_140F0BA90*);   // 0x0000000140F025F0
// iblis: differs the classes the calls show
Result_140F03690 sub_0000000140F03690(D2GameStrc*, UNIT*, UNIT*, Params_140F05E70*, Entries_140F0BA90*, int, void*);   // 0x0000000140F03690
// iblis: differs the classes the calls show
bool sub_0000000140F03BA0(D2GameStrc*, UNIT*, UNIT*, Skill_140F05E70*, Params_140F05E70*, Entries_140F0BA90&);   // 0x0000000140F03BA0
// iblis: differs the classes the calls show
void sub_0000000140F03D20(UNIT*, Params_140F05E70*, Entries_140F0BA90*);   // 0x0000000140F03D20
// iblis: differs the classes the calls show
bool sub_0000000140F05B10(D2GameStrc*, UNIT*, Params_140F05E70*, Entry_140F0EC00*, Entries_140F0BA90*);   // 0x0000000140F05B10
// iblis: differs the classes the calls show
bool sub_0000000140F05C10(D2GameStrc*, UNIT*, Params_140F05E70*, Entry_140F0EC00*, Entries_140F0BA90*);   // 0x0000000140F05C10
// iblis: differs the classes the calls show
template <class T> void sub_0000000140F066E0(Entries_140F0BA90*, T);   // 0x0000000140F066E0
// iblis: differs the classes the calls show
template <class T> void sub_0000000140F06760(Entries_140F0BA90*, T);   // 0x0000000140F06760
int sub_0000000140F0AA30(int);   // 0x0000000140F0AA30
template <class T> Entry_140F0EC00* sub_0000000140F0ACC0(Entry_140F0EC00*, Entry_140F0EC00*, T);   // 0x0000000140F0ACC0
// iblis: differs the classes the calls show

// 0x0000000140F05E70
bool sub_0000000140F05E70(D2GameStrc* pGame, UNIT* pUnit, UNIT* pTarget, Params_140F05E70& tParams)
{
    Entries_140F0BA90 tEntries;
    sub_0000000140F03D20(pUnit, &tParams, &tEntries);
    Skill_140F05E70* pSkill = tParams.p50;
    Entry_140F0EC00* pEntry = nullptr;
    if (tParams.n58 > -1)
    {
        const int nMaximum = 25;
        if (tParams.n5C < nMaximum)
        {
            bool bOwner = tParams.n58 == DataTablesGetNumSkills(((Game_140F05E70*)pGame)->n106);
            Entry_140F0EC00* pFound = sub_0000000140F0ACC0(tEntries.begin(), tEntries.end(), [&](const Entry_140F0EC00& tEntry) { return bOwner ? tEntry.p00 == nullptr : tEntry.n20 == tParams.n58; });
            if (pFound != tEntries.end())
            {
                pEntry = pFound;
                pEntry->n20 = tParams.n5C;
            }
        }
    }
    tParams.p50 = nullptr;
    tParams.n58 = -1;
    tParams.n5C = 0;
    if (pSkill)
    {
        Entries_140F0BA90 tChosen = pEntry ? Entries_140F0BA90({ *pEntry }) : Entries_140F0BA90();
        if (!sub_0000000140F03BA0(pGame, pUnit, pTarget, pSkill, &tParams, pEntry ? tChosen : tEntries))
        {
            pSkill = nullptr;
            pEntry = nullptr;
        }
    }
    else
    {
        pEntry = nullptr;
    }
    if (pSkill && pEntry)
    {
        pEntry->p00 = pSkill;
        pEntry->n10 = sub_0000000140F0AA30(0x7FFFFFFF);
    }
    else if (!pSkill)
    {
        if (sub_0000000140A35850(UnitGetRoom(pUnit), UnitGetGameX(pUnit), UnitGetGameY(pUnit), PATH_GetUnitCollisionPattern(pUnit), 0x40))
        {
            const int nMode = 5;
            if (sub_0000000140F000A0(pGame, pUnit, UnitGetGameX(pUnit), UnitGetGameY(pUnit), 0, nMode, 0, 0, 0))
            {
                return true;
            }
        }
        int nCount = sub_0000000140F025F0(pUnit, &tParams, &tEntries);
        Choice_140F03690 tChoice = sub_0000000140F03690(pGame, pUnit, pTarget, &tParams, &tEntries, nCount, nullptr);
        sub_0000000140F01AC0(pGame, pUnit, pTarget, &tEntries);
        sub_0000000140F066E0(&tEntries, [&](Entry_140F0EC00&) { return pGame && pUnit && pTarget && tParams.n20 && tChoice.t28.p00; });
    }
    else
    {
        const int nCount = 0;
        Choice_140F03690 tChoice = sub_0000000140F03690(pGame, pUnit, pTarget, &tParams, &tEntries, nCount, nullptr);
        Range_140F03690 tRange = tChoice.t28;
        sub_0000000140F06760(&tEntries, [&](Entry_140F0EC00&) { return pSkill && pGame && pUnit && pTarget && tParams.n20 && tRange.p00; });
    }
    switch (tParams.n20)
    {
    case 0:
        return sub_0000000140F05B10(pGame, pUnit, &tParams, pEntry, &tEntries);
    case 1:
        return sub_0000000140F05C10(pGame, pUnit, &tParams, pEntry, &tEntries);
    }
    return false;
}
