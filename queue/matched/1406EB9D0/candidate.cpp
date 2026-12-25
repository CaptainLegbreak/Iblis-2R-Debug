// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB9D0;
struct Object_1406EB9D0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_00000001406E3B00(void*, void*, void*);   // 0x00000001406E3B00

// 0x00000001406EB9D0
void* sub_00000001406EB9D0(Object_1406EB9D0* pArg1, void* pArg2)
{
    sub_00000001406E3B00(pArg2, &pArg1->n48, nullptr);
    return pArg2;
}
