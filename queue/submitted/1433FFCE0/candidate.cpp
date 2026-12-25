// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433FFCE0;
struct Object_1433FFCE0
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

void* sub_0000000143400180(void*);   // 0x0000000143400180

// 0x00000001433FFCE0
void* sub_00000001433FFCE0(void* pArg1)
{
    Object_1433FFCE0* pLocal1 = (Object_1433FFCE0*)sub_0000000143400180(pArg1);
    return pLocal1 ? &pLocal1->n40 : nullptr;
}
