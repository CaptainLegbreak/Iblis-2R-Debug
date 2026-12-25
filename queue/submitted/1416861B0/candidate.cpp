// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416861B0;
struct Object_1416861B0_1;
struct Object_1416861B0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1416861B0
{
    char _unk0x00[0xE0];
    int nE0;                                // 0xE0
};

int sub_00000001404AA320(void*);   // 0x00000001404AA320
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001416891F0(void*);   // 0x00000001416891F0

// 0x00000001416861B0
void* sub_00000001416861B0(Object_1416861B0* pArg1, Object_1416861B0_1* pArg2)
{
    if (pArg1->nE0 == 2)
    {
        pArg2->n00 = 0;
        int nLocal1 = sub_00000001416891F0(pArg1);
        pArg2->n04 = sub_00000001404AA320(&nLocal1);
        return pArg2;
    }
    else
    {
        int nLocal2 = sub_00000001416891F0(pArg1);
        pArg2->n00 = sub_00000001404AA320(&nLocal2);
        pArg2->n04 = 0;
        return pArg2;
    }
}
