// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A6AC40;
struct Object_142A6AC40_1;
struct Object_142A6AC40_1
{
    char _unk0x00[0x128];
};
struct Object_142A6AC40
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001417A4E20(void*);   // 0x00000001417A4E20
void* sub_00000001417AC660(void*);   // 0x00000001417AC660
void sub_00000001417AC690(void*, void*, void*);   // 0x00000001417AC690
void* sub_0000000142A7D840(void*, void*, void*);   // 0x0000000142A7D840
void* sub_0000000142A883E0(void*);   // 0x0000000142A883E0

// 0x0000000142A6AC40
void* sub_0000000142A6AC40(Object_142A6AC40* pArg1, void* pArg2)
{
    Object_142A6AC40* pLocal1 = pArg1;
    Object_142A6AC40_1** pLocal2 = (Object_142A6AC40_1**)(&pLocal1->n10);
    void* pLocal3 = sub_0000000142A883E0(pArg2);
    void* pLocal4 = sub_00000001417A4E20(*pLocal2);
    void* pLocal5 = sub_00000001417AC660(pArg1);
    sub_0000000142A7D840(pLocal5, pLocal4, pLocal3);
    sub_00000001417AC690(pArg1, *pLocal2, *pLocal2);
    Object_142A6AC40_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
