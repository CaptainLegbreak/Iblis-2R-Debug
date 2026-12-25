// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143935890;
struct Object_143935890_1;
struct Object_143935890_1
{
    char _unk0x00[0x30];
};
struct Object_143935890
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};

void* sub_00000001439363A0(void*);   // 0x00000001439363A0
void* sub_0000000143936FD0(void*, void*);   // 0x0000000143936FD0

// 0x0000000143935890
void sub_0000000143935890(Object_143935890* pArg1, void* pArg2)
{
    Object_143935890* pLocal1 = pArg1;
    Object_143935890_1** pLocal2 = (Object_143935890_1**)(&pLocal1->n08);
    Object_143935890_1** pLocal3 = (Object_143935890_1**)(&pLocal1->n10);
    Object_143935890_1** pLocal4 = (Object_143935890_1**)(&pLocal1->n18);
    Object_143935890_1* pLocal5 = (Object_143935890_1*)sub_0000000143936FD0(sub_00000001439363A0(pArg1), pArg2);
    *pLocal2 = pLocal5;
    *pLocal3 = pLocal5;
    *pLocal4 = &pLocal5[(long long)pArg2];
}
