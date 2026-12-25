// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_1406EB990
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_00000001406E4670(void*, void*, void*);   // 0x00000001406E4670

// 0x00000001406EB990
void* sub_00000001406EB990(Object_1406EB990* pArg1, void* pArg2)
{
    sub_00000001406E4670(pArg2, &pArg1->n28, nullptr);
    return pArg2;
}
