// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14117CCF0;
struct Object_14117CCF0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000141244420(void*);   // 0x0000000141244420
void* sub_0000000141245240(void*);   // 0x0000000141245240
void* sub_00000001412B1F80(void*, void*);   // 0x00000001412B1F80
void* sub_00000001412C0DA0(void*, void*);   // 0x00000001412C0DA0

// 0x000000014117CCF0
void* sub_000000014117CCF0(Object_14117CCF0* pArg1, void* pArg2, void* pArg3)
{
    Object_14117CCF0* pLocal1 = pArg1;
    sub_00000001412B1F80(pLocal1, sub_0000000141244420(pArg2));
    void* pLocal2 = &pArg1->n10;
    sub_00000001412C0DA0(pLocal2, sub_0000000141245240(pArg3));
    return pArg1;
}
