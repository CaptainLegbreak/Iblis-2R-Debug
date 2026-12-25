// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419D9910;
struct Object_1419D9910
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_00000001406BAB00(void*);   // 0x00000001406BAB00

// 0x00000001419D9910
void* sub_00000001419D9910(Object_1419D9910* pArg1)
{
    Object_1419D9910* pLocal1 = pArg1;
    if (pLocal1)
        return sub_00000001406BAB00(&pLocal1->n18);
    return nullptr;
}
