// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14074B510;
struct Object_14074B510
{
    bool b00;                               // 0x00
    unsigned char n01;                      // 0x01
};

void* sub_0000000140352CE0(void*);   // 0x0000000140352CE0

// 0x000000014074B510
bool sub_000000014074B510(Object_14074B510* pArg1, void* pArg2)
{
    if (pArg1->n01)
    {
        Object_14074B510* pLocal1 = pArg1;
        return pLocal1->b00;
    }
    return *(bool*)sub_0000000140352CE0(pArg2);
}
