// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BED520;
struct Object_142BED520_1;
struct Object_142BED520_1
{
    char _unk0x00[0x250];
};
struct Object_142BED520
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000142BF6BF0(void*);   // 0x0000000142BF6BF0
void* sub_0000000142C11FC0(void*, void*, void*);   // 0x0000000142C11FC0
void* sub_0000000142C36BE0(void*);   // 0x0000000142C36BE0
void* sub_0000000142CCD650(void*);   // 0x0000000142CCD650
void sub_0000000142CCDC80(void*, void*, void*);   // 0x0000000142CCDC80

// 0x0000000142BED520
void* sub_0000000142BED520(Object_142BED520* pArg1, void* pArg2)
{
    Object_142BED520* pLocal1 = pArg1;
    Object_142BED520_1** pLocal2 = (Object_142BED520_1**)(&pLocal1->n10);
    void* pLocal3 = sub_0000000142C36BE0(pArg2);
    void* pLocal4 = sub_0000000142BF6BF0(*pLocal2);
    void* pLocal5 = sub_0000000142CCD650(pArg1);
    sub_0000000142C11FC0(pLocal5, pLocal4, pLocal3);
    sub_0000000142CCDC80(pArg1, *pLocal2, *pLocal2);
    Object_142BED520_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
