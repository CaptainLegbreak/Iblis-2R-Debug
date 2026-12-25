// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144FBA860;
struct Object_145182900;
struct Object_145182900_1;
struct Object_145182900
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_145182900_1
{
    Object_145182900* p00;              // 0x00
};

void* sub_0000000144FB95A0(void**, int);   // 0x0000000144FB95A0
bool sub_0000000144FBA860(Object_144FBA860*);   // 0x0000000144FBA860
void sub_0000000144FBA9D0(void*, void*, void*, int, int);   // 0x0000000144FBA9D0

// 0x0000000145182900
void* sub_0000000145182900(Object_145182900_1* pArg1, void* pArg2)
{
    if (sub_0000000144FBA860((Object_144FBA860*)(&((char*)pArg1)[pArg1->p00->n04])))
    {
        sub_0000000144FB95A0((void**)pArg2, -1);
        return pArg2;
    }
    void* pLocal1 = (void*)(*(long long*)((char*)pArg1 + (long long)pArg1->p00->n04 + 8));
    sub_0000000144FBA9D0(pLocal1, pArg2, 0, 1, 16);
    return pArg2;
}
