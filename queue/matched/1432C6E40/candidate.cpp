// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432C6E40;
struct Object_1432C6E40_1;
struct Object_1432C6E40_2;
struct MetaDataPage;
struct Object_1432C6E40_4;
struct Object_1432C6E40_5;
struct Object_1432C6E40_6;
struct MinorMemBlock;
struct Object_1432C6E40
{
    void* p00;                              // 0x00
};
struct Object_1432C6E40_1
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    char _unk0x38[0x10];
    void* p48;                              // 0x48
    char _unk0x50[0x50];
    Object_1432C6E40_2* pA0;                // 0xA0
    Object_1432C6E40_4* pA8;                // 0xA8
};
struct Object_1432C6E40_2
{
    char _unk0x00[0x4000];
    unsigned char n4000;                    // 0x4000
};
struct MetaDataPage
{
    void* next;                             // 0x00
};
struct Object_1432C6E40_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3F];
    unsigned char n48;                      // 0x48
};
struct Object_1432C6E40_5
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x20];
};
struct Object_1432C6E40_6
{
    void* p00;                              // 0x00
};
struct MinorMemBlock
{
    char _unk0x00[0x10];
    void* dataPtr;                          // 0x10
    char _unk0x18[0x8];
    void* next;                             // 0x20
};
struct Interface_1432C6E40
{
    virtual void vf0();
    virtual void* vf1(int, int);
};


// 0x00000001432C6E40
void* sub_00000001432C6E40(Object_1432C6E40_1* pArg1, Object_1432C6E40* firstFreeBlock, Object_1432C6E40_6* lastFreeBlock, void* dataPtr)
{
    MinorMemBlock* block = (MinorMemBlock*)firstFreeBlock->p00;
    if (!block)
    {
        MetaDataPage* newPage = (MetaDataPage*)((Interface_1432C6E40*)pArg1->p30)->vf1(0x4000, 16);
        pArg1->pA0 = (Object_1432C6E40_2*)(&pArg1->pA0->n4000);
        block = (MinorMemBlock*)(&((void**)newPage)[1]);
        firstFreeBlock->p00 = block;
        newPage->next = pArg1->p48;
        pArg1->p48 = newPage;
        pArg1->pA8 = (Object_1432C6E40_4*)(&pArg1->pA8->n08);
        ((Object_1432C6E40_5*)block)[226].p20 = 0;
        lastFreeBlock->p00 = &((Object_1432C6E40_5*)block)[226];
        unsigned int i = 1;
        for (; i < 227; ++i)
        {
            ((Object_1432C6E40_5*)block)[i - 1].p20 = &((Object_1432C6E40_5*)block)[i];
        }
    }
    block->dataPtr = dataPtr;
    firstFreeBlock->p00 = block->next;
    if (!block->next)
    {
        lastFreeBlock->p00 = 0;
    }
    pArg1->pA8 = (Object_1432C6E40_4*)(&pArg1->pA8->n48);
    return block;
}
