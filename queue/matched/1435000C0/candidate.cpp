// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435000C0;
struct Object_1435000C0_1;
struct Object_1435000C0_2;
struct Object_1435000C0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1435000C0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1435000C0
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};

void* sub_0000000143500820(void*);   // 0x0000000143500820
void* sub_00000001435008D0(void*);   // 0x00000001435008D0

// 0x00000001435000C0
bool sub_00000001435000C0(Object_1435000C0* pArg1, Object_1435000C0_2* pArg2)
{
    void* pLocal1 = &pArg1->n70;
    Object_1435000C0_1* pLocal2 = (Object_1435000C0_1*)sub_0000000143500820(pLocal1);
    for (Object_1435000C0_1* pLocal3 = (Object_1435000C0_1*)sub_00000001435008D0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_1435000C0_1* pLocal4 = pLocal2;
        if (pLocal4->n00 != pArg2->n00)
            continue;
        return pLocal4->n04 == pArg2->n04;
    }
    return true;
}
