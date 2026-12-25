// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448265E0;
struct Object_1448265E0
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};

void* sub_00000001403352B0(void*);   // 0x00000001403352B0
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000144826450(void*, void*, void*, void*, void*);   // 0x0000000144826450
void* sub_0000000144829B90(void*);   // 0x0000000144829B90
void* sub_0000000144829BA0(void*);   // 0x0000000144829BA0

// 0x00000001448265E0
void* sub_00000001448265E0(Object_1448265E0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = sub_0000000144829BA0(pArg6);
    void* pLocal2 = sub_0000000144829B90(pArg5);
    void* pLocal3 = sub_0000000140472AD0(pArg4);
    void* pLocal4 = sub_00000001403352B0(pArg3);
    sub_0000000144826450(pArg1, pLocal4, pLocal3, pLocal2, pLocal1);
    void* pLocal5 = &pArg1->n80;
    sub_0000000140335390(pLocal5, sub_00000001403352B0(pArg2));
    return pArg1;
}
