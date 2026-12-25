// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408F99F0;
struct Object_1408F99F0
{
    char _unk0x00[0x128];
    unsigned char n128;                     // 0x128
};

void* sub_00000001408FBAF0(void*, void*);   // 0x00000001408FBAF0

// 0x00000001408F99F0
void* sub_00000001408F99F0(Object_1408F99F0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n128;
    return sub_00000001408FBAF0(pLocal1, pArg2);
}
