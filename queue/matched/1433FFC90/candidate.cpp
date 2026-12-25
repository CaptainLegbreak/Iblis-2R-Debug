// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433FFC90;
struct Object_1433FFC90
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

void* sub_0000000143400180(void*);   // 0x0000000143400180

// 0x00000001433FFC90
void* sub_00000001433FFC90(void* pArg1)
{
    Object_1433FFC90* pLocal1 = (Object_1433FFC90*)sub_0000000143400180(pArg1);
    return pLocal1 ? &pLocal1->n30 : nullptr;
}
