// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435118A0;
struct Object_1435118A0_1;
struct Object_1435118A0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    unsigned int n0C;                   // 0x0C
    int n10;                            // 0x10
};
struct Object_1435118A0_1
{
    void* _unk0x00[2];
};

void* sub_0000000143511550(void*, void*);   // 0x0000000143511550
void sub_00000001435149F0(void*);   // 0x00000001435149F0

// 0x00000001435118A0
void* sub_00000001435118A0(Object_1435118A0* pArg1, void* pool, int chunkSize, unsigned int chunkCount)
{
    pArg1->p00 = pool;
    pArg1->n08 = chunkSize;
    pArg1->n0C = chunkCount;
    pArg1->n10 = 0;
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
