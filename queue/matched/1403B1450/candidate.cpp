// iblis: std:c++17
// A function object kept in place, or outside with the lowest bit of the pointer set.
struct Function_14007FDA0
{
    unsigned char aStorage[0x28];           // 0x00

    Function_14007FDA0();   // 0x00000001403AFE00
    ~Function_14007FDA0();   // 0x00000001403B0000
    Function_14007FDA0& operator=(const Function_14007FDA0& tOther);   // 0x00000001403B0120
};
struct Entry_14007FDA0
{
    Function_14007FDA0 tFunction;           // 0x00
    unsigned long long nId;                 // 0x28
};
struct Array_14007FDA0
{
    Entry_14007FDA0* pData;                 // 0x00
    unsigned long long nCount;              // 0x08
    unsigned long long nCapacity;           // 0x10

    void Add(const Entry_14007FDA0& tEntry);   // 0x00000001403B1960
};
struct Callbacks_14007FB10
{
    Array_14007FDA0 tEntries;               // 0x00
    unsigned long long nNextId;             // 0x18

    unsigned long long Add(const Function_14007FDA0& tFunction);
};

// 0x00000001403B1450
unsigned long long Callbacks_14007FB10::Add(const Function_14007FDA0& tFunction)
{
    Entry_14007FDA0 tEntry;
    tEntry.tFunction = tFunction;
    tEntry.nId = nNextId++;
    tEntries.Add(tEntry);
    return tEntry.nId;
}
