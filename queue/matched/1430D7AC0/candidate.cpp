// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430D7AC0;
struct Object_1430D7AC0
{
    char _unk0x00[0x28];
};

void* sub_0000000142D69160(void*);   // 0x0000000142D69160
void* sub_0000000142D691A0(void*);   // 0x0000000142D691A0
void* sub_00000001430D8920(void*, void*);   // 0x00000001430D8920
void* sub_00000001430DA9E0(void*, void*);   // 0x00000001430DA9E0

// 0x00000001430D7AC0
void* sub_00000001430D7AC0(void** pArg1, Object_1430D7AC0* pArg2, Object_1430D7AC0* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000142D691A0(&pArg4), ++pArg2)
    {
        void* pLocal1 = sub_00000001430DA9E0(&pArg5, pArg2);
        sub_00000001430D8920(sub_0000000142D69160(&pArg4), &pLocal1);
    }
    *pArg1 = pArg4;
    return pArg1;
}
