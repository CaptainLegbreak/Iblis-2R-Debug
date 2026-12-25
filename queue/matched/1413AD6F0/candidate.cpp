// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413AD6F0;
struct Object_1413AD6F0
{
    char _unk0x00[0xB4];
    unsigned char nB4;                      // 0xB4
};

void* sub_00000001412B1410(void*, void*);   // 0x00000001412B1410

// 0x00000001413AD6F0
void* sub_00000001413AD6F0(Object_1413AD6F0* pArg1, void* pArg2)
{
    sub_00000001412B1410(pArg2, &pArg1->nB4);
    return pArg2;
}
