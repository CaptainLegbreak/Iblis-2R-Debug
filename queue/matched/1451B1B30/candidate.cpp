// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451B1B30;
struct Object_1451B1B30
{
    void* _unk0x00[2];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0

// 0x00000001451B1B30
void* sub_00000001451B1B30(void* pArg1, void* pArg2)
{
    Object_1451B1B30 tLocal1;
    sub_00000001403353E0(pArg1, (void const*)"[Unknown Client]", (unsigned long long)sub_0000000140335370(&tLocal1));
    return pArg1;
}
