// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BC0AC0;
struct Object_140BC0AC0
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};

void* sub_0000000140BC0A80(void*);   // 0x0000000140BC0A80

// 0x0000000140BC0AC0
void* sub_0000000140BC0AC0(Object_140BC0AC0* pArg1)
{
    return sub_0000000140BC0A80(&pArg1->n04);
}
