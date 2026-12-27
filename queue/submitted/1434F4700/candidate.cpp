// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434F4700;
struct Object_1434F4700_1;
struct Object_1434F4700_2;
struct Object_1434F4700_3;
struct Object_1434F4700
{
    char _unk0x00[1];
};
struct Object_1434F4700_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    unsigned char n24;                  // 0x24
};
struct Object_1434F4700_2
{
    long long _unk0x00[2];
};
struct Object_1434F4700_3
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

void* sub_000000014350A1A0(void*, int, int, int, int);   // 0x000000014350A1A0
void* sub_000000014350A390(void*, void*);   // 0x000000014350A390

// 0x00000001434F4700
void sub_00000001434F4700(void* pBlockTbl, unsigned int dwBlockTblEntries)
{
    Object_1434F4700_3* pFile = (Object_1434F4700_3*)((char*)pBlockTbl + -16 + (unsigned long long)dwBlockTblEntries * 16);
    Object_1434F4700_1* pMem = (Object_1434F4700_1*)((char*)pBlockTbl + -56 + (unsigned long long)dwBlockTblEntries * 56);
    unsigned int i = 0;
    for (; i < dwBlockTblEntries; ++i, pMem = (Object_1434F4700_1*)((char*)pMem - 56), pFile = (Object_1434F4700_3*)((char*)pFile - 16))
    {
        Object_1434F4700_2 tLocal4;
        sub_000000014350A390(&pMem->n24, sub_000000014350A1A0(&tLocal4, 0, 0, 0, 0));
        pMem->n20 = 0;
        pMem->p18 = 0;
        pMem->n10 = pFile->n0C;
        pMem->n0C = pFile->n08;
        pMem->n08 = pFile->n04;
        pMem->p00 = (void*)(unsigned long long)pFile->n00;
    }
}
