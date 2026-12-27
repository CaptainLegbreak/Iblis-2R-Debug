// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct SimplePool;
struct Object_1435118A0_1;
struct SimplePool
{
    void* m_pool;                           // 0x00
    int m_chunkSize;                        // 0x08
    unsigned int m_chunkCount;              // 0x0C
    int m_chunkInUse;                       // 0x10
};
struct Object_1435118A0_1
{
    void* _unk0x00[2];
};

void* sub_0000000143511550(void*, void*);   // 0x0000000143511550
void sub_00000001435149F0(void*);   // 0x00000001435149F0

// 0x00000001435118A0
void* sub_00000001435118A0(SimplePool* pArg1, void* pool, int chunkSize, unsigned int chunkCount)
{
    pArg1->m_pool = pool;
    pArg1->m_chunkSize = chunkSize;
    pArg1->m_chunkCount = chunkCount;
    pArg1->m_chunkInUse = 0;
    if (chunkCount < 32)
    {
    }
    else
    {
        Object_1435118A0_1 tLocal1;
        sub_00000001435149F0(sub_0000000143511550(&tLocal1, &chunkCount));
    }
    return pArg1;
}
