// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457B5370;
struct Object_1457B5370
{
    char _unk0x00[0xE0];
    unsigned char nE0;                      // 0xE0
};

void* sub_00000001457C1B20(void*, void*);   // 0x00000001457C1B20

// 0x00000001457B5370
void* sub_00000001457B5370(Object_1457B5370* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->nE0;
    sub_00000001457C1B20(pLocal1, pArg2);
    return pArg2;
}
