// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14058E960;
struct Object_14058E960
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    unsigned char n19;                      // 0x19
};

void sub_000000014058EA60(void*, void*);   // 0x000000014058EA60
void* sub_00000001405934D0(void*, void*);   // 0x00000001405934D0

// 0x000000014058E960
void* sub_000000014058E960(void* pArg1)
{
    Object_14058E960* pLocal1 = (Object_14058E960*)sub_00000001405934D0(pArg1, (void*)1);
    sub_000000014058EA60(&pLocal1->n00, &pLocal1);
    sub_000000014058EA60(&pLocal1->n08, &pLocal1);
    sub_000000014058EA60(&pLocal1->n10, &pLocal1);
    pLocal1->n18 = 1;
    pLocal1->n19 = 1;
    return pLocal1;
}
