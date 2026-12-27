// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14330C490;
struct Object_14330C490_4;
struct Object_143312B20;
struct Object_143312B20_1;
struct Object_143312B20_1;
struct Object_143312B20_3;
struct Object_143312B20_3
{
    long long _unk0x00[2];
};
struct Object_143312B20
{
    char _unk0x00[0x160];
    Object_143312B20_3 m_inDevice[14];
    void* m_isValid;                        // 0x240
};
struct Object_143312B20_1
{
    void* _unk0x00[2];
};

int sub_00000001432EAC30(void*, void*);   // 0x00000001432EAC30
int sub_00000001432EAC60(void*, void*);   // 0x00000001432EAC60
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014330C490(Object_14330C490*, Object_14330C490_4*, int, unsigned int, void*);   // 0x000000014330C490

// 0x0000000143312B20
void sub_0000000143312B20(Object_143312B20* pArg1, void* queue)
{
    if (!pArg1->m_isValid)
    {
        return;
    }
    unsigned int firstSlot;
    sub_00000001432EAC30(&firstSlot, pArg1->m_isValid);
    unsigned int lastSlot;
    sub_00000001432EAC60(&lastSlot, pArg1->m_isValid);
    int nLocal3 = lastSlot - firstSlot;
    unsigned int slot = firstSlot;
    while (slot <= lastSlot)
    {
        unsigned int batchSize;
        if ((long long)pArg1->m_isValid & 1ULL << slot)
        {
            sub_00000001432EAC30(&batchSize, (void*)((unsigned long long)(~(long long)pArg1->m_isValid) >> slot));
            unsigned int i = slot;
            for (; i < slot + batchSize; ++i)
            {
                Object_143312B20_1 tLocal7 = {};
                *(Object_143312B20_1*)(&pArg1->m_inDevice[i]) = tLocal7;
            }
            sub_000000014330C490((Object_14330C490*)pArg1, (Object_14330C490_4*)queue, slot, batchSize, &pArg1->m_inDevice[slot]);
        }
        else
        {
            sub_00000001432EAC30(&batchSize, (void*)((unsigned long long)pArg1->m_isValid >> slot));
        }
        slot += batchSize;
    }
    pArg1->m_isValid = 0;
}
