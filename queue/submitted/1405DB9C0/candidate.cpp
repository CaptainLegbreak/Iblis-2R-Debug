// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405DB9C0;
struct Object_1405DB9C0
{
    char _unk0x00[0x46648];
    unsigned char n46648;                   // 0x46648
};

void* sub_000000014050A820(void*);   // 0x000000014050A820

// 0x00000001405DB9C0
int sub_00000001405DB9C0(Object_1405DB9C0* pArg1)
{
    return (int)sub_000000014050A820(&pArg1->n46648);
}
