// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14362DC00;
struct Object_14362DC00
{
    char _unk0x00[0x8];
    int* p08;                               // 0x08
    unsigned int n10;                       // 0x10
    int n14;                                // 0x14
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140DA8190(void*);   // 0x0000000140DA8190
void sub_00000001435C8FA0(void*, unsigned int);   // 0x00000001435C8FA0

// 0x000000014362DC00
void* sub_000000014362DC00(Object_14362DC00* pArg1, void* pArg2)
{
    if (pArg1->n10 == pArg1->n14)
        sub_00000001435C8FA0(pArg1, pArg1->n10 + 1);
    int* pLocal1 = (int*)sub_0000000140335550((void*)4, &pArg1->p08[(unsigned long long)pArg1->n10]);
    *pLocal1 = *(int*)sub_0000000140DA8190(pArg2);
    int* pLocal2 = pLocal1;
    ++pArg1->n10;
    return pLocal2;
}
