// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14034BCB0;
struct Object_14034BCB0
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001403521A0(void*);   // 0x00000001403521A0

// 0x000000014034BCB0
void* sub_000000014034BCB0(Object_14034BCB0* pArg1, void* pArg2)
{
    *pArg1 = *(Object_14034BCB0*)sub_00000001403521A0(pArg2);
    return pArg1;
}
