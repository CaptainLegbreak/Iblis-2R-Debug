// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409CD240;
struct Object_1409CD240_1;
struct Object_1409CD240_1
{
    Object_1409CD240* p00;                  // 0x00
    long long n08;                          // 0x08
};
struct Object_1409CD240
{
    char _unk0x00[0x18C];
};

void sub_000000014093EE70(void*, void*, unsigned char);   // 0x000000014093EE70
void* sub_00000001409C1030(void*, void*, void*);   // 0x00000001409C1030

// 0x00000001409CD240
void* sub_00000001409CD240(Object_1409CD240_1* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    Object_1409CD240* pLocal3 = (Object_1409CD240*)sub_00000001409C1030(pLocal2, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal4;
    sub_000000014093EE70(pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}
