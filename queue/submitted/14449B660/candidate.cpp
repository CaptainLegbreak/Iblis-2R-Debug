// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14449B660;
struct Object_14449B660_1;
struct Object_14449B660_2;
struct Object_14449B660
{
    unsigned int n00;                   // 0x00
};
struct Object_14449B660_1
{
    char _unk0x00[0x2370];
    Object_14449B660* p2370;            // 0x2370
    char _unk0x2378[0x8];
    int n2380;                          // 0x2380
};
struct Object_14449B660_2
{
    char _unk0x00[0x25954];
    unsigned int n25954;                // 0x25954
};


// 0x000000014449B660
void sub_000000014449B660(Object_14449B660_2* pArg1, Object_14449B660_1* pArg2)
{
    void* pLocal1 = (void*)(unsigned long long)pArg2->p2370->n00;
    void* pLocal2 = &((char*)pLocal1)[pArg1->n25954 << 2];
    void* pLocal3 = (void*)((unsigned long long)pArg1->n25954 + (long long)pLocal1 * 4);
    if ((long long)pLocal1 > (long long)(unsigned long long)pArg1->n25954)
    {
        pArg2->n2380 = (int)((long long)((char*)pLocal3 + ((long long)pLocal2 >> 1)) / (long long)pLocal2) - 1;
        return;
    }
    pArg2->n2380 = 1 - (int)((long long)((char*)pLocal2 + ((long long)pLocal3 >> 1)) / (long long)pLocal3);
}
