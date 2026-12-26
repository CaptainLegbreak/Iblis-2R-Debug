// iblis: std:c++17
// Written from the Debug code; names without a source are placeholders.

struct Range_143D1B290
{
    char _unk0x00[0x10];
};
struct Key_143D1B290
{
    ~Key_143D1B290();   // 0x0000000144B4C600
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[0x20];
};
struct Filter_143D1B290
{
    void* end();   // 0x0000000143C86C00
    // iblis: differs a member function
    void* begin();   // 0x0000000143C851D0
    // iblis: differs a member function
    void* _unk0x00[2];
};
struct Entry_143D1B290
{
    bool IsValid();   // 0x0000000143D426B0
    // iblis: differs a member function
    struct Asset_143D1B290* GetAsset();   // 0x0000000143D42830
    // iblis: differs a member function
};
struct Asset_143D1B290
{
    Key_143D1B290 GetKey();   // 0x0000000143D19E50
    // iblis: differs a member function
};
struct Table_143D1B290
{
    Entry_143D1B290* Get(void*);   // 0x0000000143D42310
    // iblis: differs a member function
};
struct Order_143D1B290
{
    void** operator[](unsigned long long);   // 0x0000000142F0EFF0
    // iblis: differs a member function
};
struct Store_143D1B290
{
    bool GetRange(const Range_143D1B290&, unsigned long long*, unsigned long long*);   // 0x0000000143D24F20
    // iblis: differs a member function
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1E187];
    Table_143D1B290 tEntries;           // 0x1E188
    char _unk0x1E189[0x4DEAE7];
    Order_143D1B290 n4FCC70;            // 0x4FCC70
};
struct Object_143D1B290
{
    Store_143D1B290& r00;               // 0x00
    Filter_143D1B290 tFilter;           // 0x08
};
void* sub_00000001403C03E0(void*, void*);   // 0x00000001403C03E0
// iblis: differs the types are placeholders

void* sub_0000000143D3A330(void*, void*, const Key_143D1B290&);   // 0x0000000143D3A330
// iblis: differs the types are placeholders
void sub_0000000143D3A240(void*, const Key_143D1B290&);   // 0x0000000143D3A240
// iblis: differs the types are placeholders
void sub_0000000143D48510(void*, void*);   // 0x0000000143D48510
// iblis: differs the types are placeholders

// 0x0000000143D1B290
void sub_0000000143D1B290(Object_143D1B290* pArg1, void* pArg2, bool bFilter, void* pArg4, void* pArg5)
{
    sub_0000000143D48510(pArg5, &pArg1->r00.n00);
    Store_143D1B290* pStore = &pArg1->r00;
    Range_143D1B290 tRange;
    sub_00000001403C03E0(pArg2, &tRange);
    unsigned long long nFirst;
    unsigned long long nLast;
    if (pStore->GetRange(tRange, &nFirst, &nLast))
    {
        for (unsigned long long nIndex = nFirst; nIndex <= nLast; ++nIndex)
        {
            Entry_143D1B290* pEntry = pArg1->r00.tEntries.Get(*pArg1->r00.n4FCC70[nIndex]);
            if (pEntry->IsValid())
            {
                bool bWanted = !bFilter || sub_0000000143D3A330(pArg1->tFilter.begin(), pArg1->tFilter.end(), pEntry->GetAsset()->GetKey()) == pArg1->tFilter.end();
                if (bWanted)
                {
                    sub_0000000143D3A240(pArg4, pEntry->GetAsset()->GetKey());
                }
            }
        }
    }
}
