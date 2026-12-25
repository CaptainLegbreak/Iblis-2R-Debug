// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EE200;
struct Object_1406EE200
{
    char _unk0x00[0x3C];
    unsigned char n3C;                      // 0x3C
    char _unk0x3D[0x1B];
    unsigned char n58;                      // 0x58
};

bool sub_0000000140421D10();   // 0x0000000140421D10

// 0x00000001406EE200
void* sub_00000001406EE200(Object_1406EE200* pArg1)
{
    if (pArg1)
    {
        if (sub_0000000140421D10())
            return &pArg1->n58;
        else
            return &pArg1->n3C;
    }
    return nullptr;
}
