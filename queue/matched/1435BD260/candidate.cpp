// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435BD260;
struct Object_1435BD260_1;
struct Object_1435BD260_2;
struct Object_1435BD260_2
{
    char _unk0x00[0x80];
};
struct Object_1435BD260_1
{
    char _unk0x00[0x80];
};
struct Object_1435BD260
{
    char _unk0x00[0x8];
    Object_1435BD260_2* p08;                // 0x08
    unsigned int n10;                       // 0x10
    int n14;                                // 0x14
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001435C1700(void*);   // 0x00000001435C1700
void sub_00000001435C9ED0(void*, unsigned int);   // 0x00000001435C9ED0

// 0x00000001435BD260
void* sub_00000001435BD260(Object_1435BD260* pArg1, void* pArg2)
{
    if (pArg1->n10 == pArg1->n14)
        sub_00000001435C9ED0(pArg1, pArg1->n10 + 1);
    Object_1435BD260_1* pLocal1 = (Object_1435BD260_1*)sub_0000000140335550((void*)128, &pArg1->p08[(unsigned long long)pArg1->n10]);
    *pLocal1 = *(Object_1435BD260_1*)sub_00000001435C1700(pArg2);
    Object_1435BD260_1* pLocal2 = pLocal1;
    ++pArg1->n10;
    return pLocal2;
}
