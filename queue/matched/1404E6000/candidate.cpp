// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404E6000;
struct Object_1404E6000
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
    int n0C;                                // 0x0C
};

void* sub_00000001404E5FA0(int);   // 0x00000001404E5FA0
void* sub_00000001404E5FC0(int);   // 0x00000001404E5FC0
void* sub_00000001404E5FE0(int);   // 0x00000001404E5FE0

// 0x00000001404E6000
void* sub_00000001404E6000(Object_1404E6000* pArg1)
{
    if (!pArg1)
        return nullptr;
    void* pLocal1 = nullptr;
    int nLocal2;
    int nLocal3;
    int nLocal4;
    switch (pArg1->n00)
    {
    case 2:
        nLocal4 = pArg1->n0C;
        pLocal1 = sub_00000001404E5FE0(nLocal4);
        break;
    case 1:
        nLocal3 = pArg1->n0C;
        pLocal1 = sub_00000001404E5FC0(nLocal3);
        break;
    case 0:
        nLocal2 = pArg1->n0C;
        pLocal1 = sub_00000001404E5FA0(nLocal2);
    }
    return pLocal1;
}
