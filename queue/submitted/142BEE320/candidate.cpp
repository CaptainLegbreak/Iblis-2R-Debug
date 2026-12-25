// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BEE320;
struct Object_142BEE320_1;
struct Object_142BEE320_1
{
    char _unk0x00[0x170];
};
struct Object_142BEE320
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000142BF6C40(void*);   // 0x0000000142BF6C40
void* sub_0000000142C12AD0(void*, void*, void*);   // 0x0000000142C12AD0
void* sub_0000000142C36D20(void*);   // 0x0000000142C36D20
void* sub_0000000142CCDAD0(void*);   // 0x0000000142CCDAD0
void sub_0000000142CCE0E0(void*, void*, void*);   // 0x0000000142CCE0E0

// 0x0000000142BEE320
void* sub_0000000142BEE320(Object_142BEE320* pArg1, void* pArg2)
{
    Object_142BEE320* pLocal1 = pArg1;
    Object_142BEE320_1** pLocal2 = (Object_142BEE320_1**)(&pLocal1->n10);
    void* pLocal3 = sub_0000000142C36D20(pArg2);
    void* pLocal4 = sub_0000000142BF6C40(*pLocal2);
    void* pLocal5 = sub_0000000142CCDAD0(pArg1);
    sub_0000000142C12AD0(pLocal5, pLocal4, pLocal3);
    sub_0000000142CCE0E0(pArg1, *pLocal2, *pLocal2);
    Object_142BEE320_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
