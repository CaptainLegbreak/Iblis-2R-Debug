// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416A2670;
struct Object_1416A2670
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};

void* sub_00000001416A2700(void*);   // 0x00000001416A2700
void sub_00000001416A2BC0(void*, void*);   // 0x00000001416A2BC0

// 0x00000001416A2670
void sub_00000001416A2670(Object_1416A2670* pArg1)
{
    void* pLocal1 = sub_00000001416A2700(pArg1->p30);
    if (pLocal1)
        sub_00000001416A2BC0(pLocal1, pArg1);
}
