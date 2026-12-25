// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412D31F0;
struct Object_1412D31F0
{
    unsigned char n00;                      // 0x00
};

bool sub_00000001406E57A0(void*, void*);   // 0x00000001406E57A0

// 0x00000001412D31F0
bool sub_00000001412D31F0(Object_1412D31F0* pArg1, void* pArg2)
{
    void* pLocal1 = pArg2;
    return sub_00000001406E57A0(pLocal1, &pArg1->n00);
}
