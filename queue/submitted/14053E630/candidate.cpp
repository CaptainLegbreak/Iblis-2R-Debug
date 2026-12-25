struct D2HashedFileEntryStrc
{
    D2HashedFileEntryStrc* pNext;           // 0x00
    char _unk0x08[8];
    unsigned int dwName0;                   // 0x10
    unsigned int dwName1;                   // 0x14
};
struct D2HashedFileStrc
{
    unsigned char _unk0x00[0x18];
    D2HashedFileEntryStrc* apEntries[0x200];   // 0x18
};

void GFX_GetBaseName(void*, void*);   // 0x000000014053E520
int GFX_HashName(void*);   // 0x000000014053E450
extern "C" char* __cdecl _strlwr(char*);

// 0x000000014053E630
D2HashedFileEntryStrc* GFX_FindHashedEntry(D2HashedFileStrc* pTable, const char* szPath)
{
    char szName[0x104] = { 0 };
    GFX_GetBaseName((void*)szPath, (void*)szName);
    _strlwr(szName);
    int nHash = GFX_HashName(szName);
    D2HashedFileEntryStrc* pEntry = pTable->apEntries[nHash];
    while (pEntry)
    {
        unsigned int nName = *(unsigned int*)szName;
        unsigned int nEntryName = pEntry->dwName0;
        if (nName == nEntryName)
        {
            nName = *(unsigned int*)(szName + 4);
            nEntryName = pEntry->dwName1;
            if (nName == nEntryName)
                return pEntry;
        }
        pEntry = pEntry->pNext;
    }
    return nullptr;
}
