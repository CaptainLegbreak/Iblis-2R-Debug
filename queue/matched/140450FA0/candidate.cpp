// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140450FA0;
struct Object_140450FA0_1;
struct Object_140450FA0_1
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_140450FA0
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140441E50(void*);   // 0x0000000140441E50
void sub_00000001404421C0(void*, void*);   // 0x00000001404421C0
void sub_0000000140450F60(void*);   // 0x0000000140450F60

// 0x0000000140450FA0
void sub_0000000140450FA0(Object_140450FA0* pArg1, Object_140450FA0_1* pArg2)
{
    Object_140450FA0* pLocal1 = pArg1;
    Object_140450FA0_1* pLocal2 = pArg2;
    if (pArg1->n04 && pArg2->n04)
    {
        sub_00000001404421C0(pLocal1, pLocal2);
        return;
    }
    if (pArg1->n04)
    {
        int* pLocal3 = (int*)sub_0000000140335550((void*)4, pLocal2);
        *pLocal3 = *(int*)sub_0000000140441E50(pLocal1);
        pArg2->n04 = 1;
        sub_0000000140450F60(pArg1);
        return;
    }
    if (pArg2->n04)
    {
        int* pLocal4 = (int*)sub_0000000140335550((void*)4, pLocal1);
        *pLocal4 = *(int*)sub_0000000140441E50(pLocal2);
        pArg1->n04 = 1;
        sub_0000000140450F60(pArg2);
    }
}
