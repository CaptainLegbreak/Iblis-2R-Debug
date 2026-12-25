// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BEE240;
struct Object_142BEE240_1;
struct Object_142BEE240_1
{
    char _unk0x00[0x2D0];
};
struct Object_142BEE240
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000142BF6C30(void*);   // 0x0000000142BF6C30
void* sub_0000000142C12A10(void*, void*, void*);   // 0x0000000142C12A10
void* sub_0000000142C36D10(void*);   // 0x0000000142C36D10
void* sub_0000000142CCDA70(void*);   // 0x0000000142CCDA70
void sub_0000000142CCE000(void*, void*, void*);   // 0x0000000142CCE000

// 0x0000000142BEE240
void* sub_0000000142BEE240(Object_142BEE240* pArg1, void* pArg2)
{
    Object_142BEE240* pLocal1 = pArg1;
    Object_142BEE240_1** pLocal2 = (Object_142BEE240_1**)(&pLocal1->n10);
    void* pLocal3 = sub_0000000142C36D10(pArg2);
    void* pLocal4 = sub_0000000142BF6C30(*pLocal2);
    void* pLocal5 = sub_0000000142CCDA70(pArg1);
    sub_0000000142C12A10(pLocal5, pLocal4, pLocal3);
    sub_0000000142CCE000(pArg1, *pLocal2, *pLocal2);
    Object_142BEE240_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
