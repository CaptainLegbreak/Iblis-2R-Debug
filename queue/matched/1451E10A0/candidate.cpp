// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451E10A0;
struct Object_1451E10A0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

void* sub_00000001403E5230(void*);   // 0x00000001403E5230

// 0x00000001451E10A0
void* sub_00000001451E10A0(void** pArg1, Object_1451E10A0** pArg2)
{
    *pArg1 = sub_00000001403E5230((void*)((long long)pArg2 + (long long)(*pArg2)->n04));
    return pArg1;
}
