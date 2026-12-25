// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403BE120;
struct Object_1403BE120
{
    char _unk0x00[0x28];
};

void* sub_00000001403BF220(void*, void*);   // 0x00000001403BF220
void* sub_00000001403BFF80(void*, void*);   // 0x00000001403BFF80
void* sub_00000001403C04F0(void*);   // 0x00000001403C04F0
void* sub_00000001403C0560(void*);   // 0x00000001403C0560

// 0x00000001403BE120
void* sub_00000001403BE120(void* pArg1, Object_1403BE120* pArg2, Object_1403BE120* pArg3, void* pArg4)
{
    for (; pArg2 != pArg3; sub_00000001403C0560(pArg4), ++pArg2)
    {
        sub_00000001403BFF80(sub_00000001403C04F0(pArg4), pArg2);
    }
    sub_00000001403BF220(pArg1, pArg4);
    return pArg1;
}
