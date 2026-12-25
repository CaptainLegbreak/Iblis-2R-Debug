// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406CAC60;
struct Object_1406CAC60
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_0000000140426320(void*, void*);   // 0x0000000140426320

// 0x00000001406CAC60
void* sub_00000001406CAC60(void* pArg1, void* pArg2, Object_1406CAC60* pArg3)
{
    sub_0000000140426320(pArg1, &pArg3->n28);
    return pArg1;
}
