// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CA22C0;
struct Object_143CA22C0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

void sub_0000000143DA9AE0(void*, void*);   // 0x0000000143DA9AE0

// 0x0000000143CA22C0
void* sub_0000000143CA22C0(Object_143CA22C0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n38;
    sub_0000000143DA9AE0(pLocal1, pArg2);
    return pArg2;
}
