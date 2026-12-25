// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A6A540;
struct Object_142A6A540_1;
struct Object_142A6A540_1
{
    char _unk0x00[0x10];
};
struct Object_142A6A540
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D6110(void*);   // 0x00000001411D6110
void* sub_00000001413B72E0(void*);   // 0x00000001413B72E0
void sub_00000001413B9C70(void*, void*, void*);   // 0x00000001413B9C70
void* sub_0000000142A7D240(void*, void*, void*);   // 0x0000000142A7D240
void* sub_0000000142A88360(void*);   // 0x0000000142A88360

// 0x0000000142A6A540
void* sub_0000000142A6A540(Object_142A6A540* pArg1, void* pArg2)
{
    Object_142A6A540* pLocal1 = pArg1;
    Object_142A6A540_1** pLocal2 = (Object_142A6A540_1**)(&pLocal1->n10);
    void* pLocal3 = sub_0000000142A88360(pArg2);
    void* pLocal4 = sub_00000001411D6110(*pLocal2);
    void* pLocal5 = sub_00000001413B72E0(pArg1);
    sub_0000000142A7D240(pLocal5, pLocal4, pLocal3);
    sub_00000001413B9C70(pArg1, *pLocal2, *pLocal2);
    Object_142A6A540_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
