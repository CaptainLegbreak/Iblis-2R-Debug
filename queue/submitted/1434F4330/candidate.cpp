// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ARCHIVEREC;
struct Object_1434F4330_1;
struct Object_1434F4330_2;
struct HASHENTRY;
struct HASHENTRY
{
    int an00[1];                            // 0x00
    char _unk0x04[0x4];
    unsigned short languageId;              // 0x08
    unsigned char platformId;               // 0x0A
    unsigned char flags;                    // 0x0B
    int block;                              // 0x0C
};
struct Object_1434F4330_2
{
    int an00[1];                            // 0x00
    char _unk0x04[0xC];
};
struct Object_1434F4330_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct ARCHIVEREC
{
    char _unk0x00[0x150];
    int n150;                               // 0x150
    char _unk0x154[0x154];
    int openFlags;                          // 0x2A8
    int hashcount_original;                 // 0x2AC
    char _unk0x2B0[0x20];
    HASHENTRY* hashtable;                   // 0x2D0
    HASHENTRY* hashtable_end;               // 0x2D8
};

int sub_00000001434F0170(int);   // 0x00000001434F0170
void sub_00000001434F9950(void*, void*, void*, unsigned char);   // 0x00000001434F9950
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001434F4330
int sub_00000001434F4330(ARCHIVEREC* archive, void* filename, int flags, unsigned short languageId, unsigned char platformId, int* deleted)
{
    bool bPermissive = (archive->openFlags & 0x20000) != 0;
    bool bPreserveSeparators = (flags & 0x10000) != 0;
    Object_1434F4330_1 hashType;
    hashType.n00 = 0;
    hashType.n04 = 1;
    hashType.n08 = 2;
    Object_1434F4330_2 hashValue;
    sub_00000001434F9950(filename, &hashType, &hashValue, bPreserveSeparators);
    int use_hashcount = bPermissive ? archive->hashcount_original : archive->n150;
    unsigned int index = hashValue.an00[0] & use_hashcount - 1;
    unsigned int firstindex = index;
    unsigned int found = 0xFFFFFFFF;
    while (true)
    {
        unsigned int hash_idx = sub_00000001434F0170(index);
        HASHENTRY* entry = &archive->hashtable[(unsigned long long)hash_idx];
        if (entry < archive->hashtable || entry >= archive->hashtable_end)
            return -1;
        if (entry->block == -1)
            break;
        if (entry->an00[0] == hashValue.an00[1] && entry->an00[1] == hashValue.an00[2] && entry->block != -2)
        {
            if (entry->languageId == languageId && entry->platformId == platformId)
            {
                found = index;
                break;
            }
            if ((!entry->languageId || entry->languageId == languageId) && (!entry->platformId || entry->platformId == platformId))
                found = index;
        }
        index = index + 1 & use_hashcount - 1;
        if (index == firstindex)
            break;
    }
    if (found != -1)
    {
        if (bPermissive)
            found = sub_00000001434F0170(found);
        else if (deleted)
            *deleted = archive->hashtable[(unsigned long long)found].flags & 1 ? 1 : 0;
    }
    return found;
}
