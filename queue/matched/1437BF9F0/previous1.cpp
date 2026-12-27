// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437BF9F0;
struct Object_1437BF9F0_1;
struct Object_1437BF9F0
{
    void* p00;                          // 0x00
};
struct Object_1437BF9F0_1
{
    void* p00;                          // 0x00
};

void* sub_00000001437BF940(void*, void**, int);   // 0x00000001437BF940

// 0x00000001437BF9F0
void* sub_00000001437BF9F0(void* pArg1, void* pArg2, int nArg3, Object_1437BF9F0* pArg4, Object_1437BF9F0_1* pArg5, unsigned int nArg6)
{
    pArg4->p00 = sub_00000001437BF940((void*)((long long)pArg1 * 4 + 2), (void**)pArg2, nArg3);
    pArg5->p00 = sub_00000001437BF940((void*)((long long)pArg1 * 4 - 1 - (unsigned long long)nArg6), (void**)pArg2, nArg3);
    return sub_00000001437BF940((void*)((long long)pArg1 << 2), (void**)pArg2, nArg3);
}
