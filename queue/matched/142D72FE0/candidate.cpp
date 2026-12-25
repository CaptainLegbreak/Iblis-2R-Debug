// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D72FE0;
struct Object_142D72FE0_1;
struct Object_142D72FE0_1
{
    char _unk0x00[0x2E58];
    unsigned char n2E58;                    // 0x2E58
};
struct Object_142D72FE0
{
    Object_142D72FE0_1* p00;                // 0x00
    char _unk0x08[0x100];
    unsigned char n108;                     // 0x108
};

bool sub_00000001411196D0(void*);   // 0x00000001411196D0
void* sub_0000000142B13C70(void*, void*);   // 0x0000000142B13C70

// 0x0000000142D72FE0
bool sub_0000000142D72FE0(Object_142D72FE0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n108;
    *(unsigned char*)sub_0000000142B13C70(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2) = 1;
    return sub_00000001411196D0(pArg1->p00) && pArg1->p00->n2E58 && nArg2 != 33 && nArg2 != 34;
}
