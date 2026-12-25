// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1458165D0;
struct Object_1458165D0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

void* sub_00000001458165A0(void*, void*);   // 0x00000001458165A0

// 0x00000001458165D0
void* sub_00000001458165D0(Object_1458165D0* pArg1, int* pArg2, void* pArg3)
{
    sub_00000001458165A0(pArg1, pArg3);
    pArg1->n04 = *pArg2;
    return pArg1;
}
