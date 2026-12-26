// iblis: std:c++17
// Takes the entries of one key out of a hash table and grows the table when the chain is long.

struct Object_140902210
{
    void* sub_0000000140904D10(void*);   // 0x0000000140904D10
};
struct Object_140904220_Slots
{
    Object_140902210* sub_0000000140902210(unsigned long long);   // 0x0000000140902210
    void* pFirst;
};
struct Object_140904220
{
    char _unk0x00[0x20];
    unsigned int nCollisions;           // 0x20
    char _unk0x24[0x4];
    Object_140904220_Slots tSlots;      // 0x28
    char _unk0x30[0x10];
    unsigned int nCount;                // 0x40
    unsigned int nMask;                 // 0x44
};

void sub_0000000140902DE0(Object_140904220*, unsigned int);   // 0x0000000140902DE0
// iblis: differs the records it takes are written out in this unit
void* sub_0000000140903270(void*);   // 0x0000000140903270
int sub_0000000140903B90(void*);   // 0x0000000140903B90
// iblis: differs the records it takes are written out in this unit

// 0x0000000140904220
int sub_0000000140904220(Object_140904220* pTable, unsigned int nHash)
{
    int nRelief = 3;
    int nLimit = 10;
    if (pTable->nCount >= pTable->nMask - 1)
    {
        return 0;
    }
    if (pTable->nCollisions > 3)
    {
        pTable->nCollisions = pTable->nCollisions - 3;
    }
    else
    {
        pTable->nCollisions = 0;
    }
    void* pEntry = sub_0000000140903270(pTable->tSlots.sub_0000000140902210(nHash));
    void* pNext = 0;
    for (; sub_0000000140903B90(pEntry) ? 0 : (pNext = pTable->tSlots.sub_0000000140902210(nHash)->sub_0000000140904D10(pEntry), 1); pEntry = pNext)
    {
        if (++pTable->nCollisions > 13)
        {
            pTable->nCollisions = 0;
            sub_0000000140902DE0(pTable, pTable->nCount * 2 + 2);
            return 1;
        }
    }
    return 0;
}
