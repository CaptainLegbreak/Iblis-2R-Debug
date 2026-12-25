// Says whether the lists hold an item a player may have only once, or another form of the same quest's item.
// iblis: std:c++17
struct UNIT;
struct D2QuestItemStrc
{
    int nCode;                              // 0x00
    unsigned char n13A;                   // 0x04

    D2QuestItemStrc(int& dwCode, unsigned char& nNumber);   // 0x0000000140C71920
};
D2QuestItemStrc sub_0000000140C71A70(int&& dwCode, unsigned char& nNumber);   // 0x0000000140C71A70
struct D2UniqueItemsTxt
{
    char _unk0x000[0x30];
    int nCarryOne;                          // 0x030
};
struct D2ItemsTxt
{
    char _unk0x000[0x13A];
    unsigned char n13A;                   // 0x13A
};
struct D2SameUniqueStrc
{
    D2UniqueItemsTxt** pptUnique;           // 0x00
    unsigned char* pnVersion;               // 0x08

    D2SameUniqueStrc(D2UniqueItemsTxt*& ptUnique, unsigned char& nVersion);   // 0x0000000140C72C10
};

unsigned char UnitGetGameVersion(UNIT*);   // 0x00000001409F3830
// iblis: differs the records it takes are written out in this unit
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
D2UniqueItemsTxt* sub_000000014040F100(unsigned char, int);   // 0x000000014040F100
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140C724D0(short*, short*, D2SameUniqueStrc);   // 0x0000000140C724D0
// iblis: differs the records it takes are written out in this unit
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
int UnitGetItemCode(UNIT*);   // 0x0000000140A41D30
unsigned long long sub_0000000140C725C0(D2QuestItemStrc*, D2QuestItemStrc*, const D2QuestItemStrc&);   // 0x0000000140C725C0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140C6A460
bool ITEMMODE_IsInLimitedLists(UNIT* hItem, short* pFirst, short* pLast, D2QuestItemStrc* ptFirst, D2QuestItemStrc* ptLast)
{
    unsigned char nVersion = UnitGetGameVersion(hItem);
    if (sub_0000000140A3F7E0(hItem) == 7 && sub_0000000140A40920(hItem) >= 0)
    {
        int nUnique = sub_0000000140A40920(hItem);
        D2UniqueItemsTxt* ptUnique = sub_000000014040F100(nVersion, nUnique);
        if (ptUnique && ptUnique->nCarryOne > 0 && sub_0000000140C724D0(pFirst, pLast, D2SameUniqueStrc(ptUnique, nVersion)))
            return true;
    }
#line 3164 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2ItemsTxt* ptItemsTxt = DataTables_GetItemsTxt(nVersion, UnitGetClassEx(hItem, __FILE__, __LINE__));
    if (ptItemsTxt && ptItemsTxt->n13A)
    {
    int dwCode = UnitGetItemCode(hItem);
    if (sub_0000000140C725C0(ptFirst, ptLast, D2QuestItemStrc(dwCode, ptItemsTxt->n13A)))
        return true;
    switch ((unsigned int)dwCode)
    {
    case ' 43j':
        if (sub_0000000140C725C0(ptFirst, ptLast, sub_0000000140C71A70((int)' 43g', ptItemsTxt->n13A)))
            return true;
        break;
    case ' 43g':
        if (sub_0000000140C725C0(ptFirst, ptLast, sub_0000000140C71A70((int)' 43j', ptItemsTxt->n13A)))
            return true;
        break;
    case ' skb':
        if (sub_0000000140C725C0(ptFirst, ptLast, sub_0000000140C71A70((int)' dkb', ptItemsTxt->n13A)))
            return true;
        break;
    case ' dkb':
        if (sub_0000000140C725C0(ptFirst, ptLast, sub_0000000140C71A70((int)' skb', ptItemsTxt->n13A)))
            return true;
        break;
    case ' 33d':
        if (sub_0000000140C725C0(ptFirst, ptLast, sub_0000000140C71A70((int)' 33g', ptItemsTxt->n13A)))
            return true;
        break;
    case ' 33g':
        if (sub_0000000140C725C0(ptFirst, ptLast, sub_0000000140C71A70((int)' 33d', ptItemsTxt->n13A)))
            return true;
        break;
    case ' tsh':
        if (sub_0000000140C725C0(ptFirst, ptLast, sub_0000000140C71A70((int)' fsm', ptItemsTxt->n13A)))
            return true;
        if (sub_0000000140C725C0(ptFirst, ptLast, sub_0000000140C71A70((int)' piv', ptItemsTxt->n13A)))
            return true;
        break;
    case ' fsm':
    case ' piv':
        if (sub_0000000140C725C0(ptFirst, ptLast, sub_0000000140C71A70((int)' tsh', ptItemsTxt->n13A)))
            return true;
        break;
    case ' 2fq':
        if (sub_0000000140C725C0(ptFirst, ptLast, sub_0000000140C71A70((int)' 1fq', ptItemsTxt->n13A)))
            return true;
        if (sub_0000000140C725C0(ptFirst, ptLast, sub_0000000140C71A70((int)' rhq', ptItemsTxt->n13A)))
            return true;
        if (sub_0000000140C725C0(ptFirst, ptLast, sub_0000000140C71A70((int)' yeq', ptItemsTxt->n13A)))
            return true;
        if (sub_0000000140C725C0(ptFirst, ptLast, sub_0000000140C71A70((int)' rbq', ptItemsTxt->n13A)))
            return true;
        break;
    case ' 1fq':
    case ' rbq':
    case ' rhq':
    case ' yeq':
        if (sub_0000000140C725C0(ptFirst, ptLast, sub_0000000140C71A70((int)' 2fq', ptItemsTxt->n13A)))
            return true;
        break;
    }
    }
    return false;
}
