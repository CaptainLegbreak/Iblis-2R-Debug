// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct MajorMemBlock;
struct LibAlloc;
struct Object_1432C6C10_2;
struct MetaDataPage;
struct Object_1432C6C10_4;
struct Object_1432C6C10_5;
struct LibAlloc
{
    char _unk0x00[0x30];
    void* m_metaDataAllocator;              // 0x30
    char _unk0x38[0x10];
    void* m_metaDataPages;                  // 0x48
    char _unk0x50[0x50];
    Object_1432C6C10_2* m_metaDataAllocated; // 0xA0
    Object_1432C6C10_4* m_metaDataInUse;    // 0xA8
};
struct Object_1432C6C10_2
{
    char _unk0x00[0x4000];
    unsigned char n4000;                    // 0x4000
};
struct MetaDataPage
{
    void* next;                             // 0x00
};
struct Object_1432C6C10_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x37];
    unsigned char n40;                      // 0x40
};
struct Object_1432C6C10_5
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x28];
};
struct MajorMemBlock
{
    void* dataPtr;                          // 0x00
    char _unk0x08[0x8];
    void* next;                             // 0x10
};
struct Interface_1432C6C10
{
    virtual void vf0();
    virtual void* vf1(int, int);
};


// 0x00000001432C6C10
void* sub_00000001432C6C10(LibAlloc* pArg1, MajorMemBlock* firstFreeBlock, MajorMemBlock* lastFreeBlock, void* dataPtr)
{
    MajorMemBlock* block = (MajorMemBlock*)firstFreeBlock->dataPtr;
    if (!block)
    {
        MetaDataPage* newPage = (MetaDataPage*)((Interface_1432C6C10*)pArg1->m_metaDataAllocator)->vf1(0x4000, 16);
        pArg1->m_metaDataAllocated = (Object_1432C6C10_2*)(&pArg1->m_metaDataAllocated->n4000);
        block = (MajorMemBlock*)(&((void**)newPage)[1]);
        firstFreeBlock->dataPtr = block;
        newPage->next = pArg1->m_metaDataPages;
        pArg1->m_metaDataPages = newPage;
        pArg1->m_metaDataInUse = (Object_1432C6C10_4*)(&pArg1->m_metaDataInUse->n08);
        ((Object_1432C6C10_5*)block)[254].p10 = 0;
        lastFreeBlock->dataPtr = &((Object_1432C6C10_5*)block)[254];
        unsigned int i = 1;
        for (; i < 255; ++i)
        {
            ((Object_1432C6C10_5*)block)[i - 1].p10 = &((Object_1432C6C10_5*)block)[i];
        }
    }
    block->dataPtr = dataPtr;
    firstFreeBlock->dataPtr = block->next;
    if (!block->next)
    {
        lastFreeBlock->dataPtr = 0;
    }
    pArg1->m_metaDataInUse = (Object_1432C6C10_4*)(&pArg1->m_metaDataInUse->n40);
    return block;
}
