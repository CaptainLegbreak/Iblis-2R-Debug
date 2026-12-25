// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414A1450;
struct Object_1414A1450_1;
struct Object_1414A1450_1
{
    char _unk0x00[0x8];
};
struct Object_1414A1450
{
    char _unk0x00[0xE0];
    unsigned char nE0;                      // 0xE0
};

void* sub_00000001414C4D50(void*, void*);   // 0x00000001414C4D50

// 0x00000001414A1450
void* sub_00000001414A1450(Object_1414A1450* pArg1, Object_1414A1450_1* pArg2, int nArg3)
{
    void* pLocal1 = &pArg1->nE0;
    *pArg2 = *(Object_1414A1450_1*)sub_00000001414C4D50(pLocal1, (void*)(unsigned long long)(unsigned int)nArg3);
    return pArg2;
}
