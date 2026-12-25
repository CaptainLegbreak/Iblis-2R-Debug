// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435BCCE0;
struct Object_1435BCCE0_1;
struct Object_1435BCCE0_2;
struct Object_1435BCCE0_2
{
    char _unk0x00[0x28];
};
struct Object_1435BCCE0_1
{
    char _unk0x00[0x28];
};
struct Object_1435BCCE0
{
    char _unk0x00[0x8];
    Object_1435BCCE0_2* p08;                // 0x08
    unsigned int n10;                       // 0x10
    int n14;                                // 0x14
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001435C1690(void*);   // 0x00000001435C1690
void sub_00000001435C9810(void*, unsigned int);   // 0x00000001435C9810

// 0x00000001435BCCE0
void* sub_00000001435BCCE0(Object_1435BCCE0* pArg1, void* pArg2)
{
    if (pArg1->n10 == pArg1->n14)
        sub_00000001435C9810(pArg1, pArg1->n10 + 1);
    Object_1435BCCE0_1* pLocal1 = (Object_1435BCCE0_1*)sub_0000000140335550((void*)40, &pArg1->p08[(unsigned long long)pArg1->n10]);
    *pLocal1 = *(Object_1435BCCE0_1*)sub_00000001435C1690(pArg2);
    Object_1435BCCE0_1* pLocal2 = pLocal1;
    ++pArg1->n10;
    return pLocal2;
}
