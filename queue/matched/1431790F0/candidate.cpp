// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431790F0;
struct Object_1431790F0
{
    char _unk0x00[0x20];
};

void* sub_000000014317BD70(void*);   // 0x000000014317BD70

// 0x00000001431790F0
void* sub_00000001431790F0(void* pArg1, void* pArg2)
{
    Object_1431790F0* pLocal1 = (Object_1431790F0*)sub_000000014317BD70(pArg1);
    return &pLocal1[(long long)pArg2];
}
