// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416CF990;
struct Object_1416CF990
{
    char _unk0x00[0x8];
};

void* sub_00000001416CFFA0(void*, void*);   // 0x00000001416CFFA0

// 0x00000001416CF990
void* sub_00000001416CF990(Object_1416CF990* pArg1, void** pArg2, void** pArg3)
{
    void* pLocal1 = *pArg2;
    *pArg1 = *(Object_1416CF990*)sub_00000001416CFFA0(&pLocal1, *pArg3);
    return pArg1;
}
