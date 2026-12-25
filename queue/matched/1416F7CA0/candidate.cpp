// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416F7CA0;
struct Object_1416F7CA0
{
    char _unk0x00[0xE8];
    unsigned char nE8;                      // 0xE8
};

void* sub_00000001416F9120(void*);   // 0x00000001416F9120
void* sub_00000001416FA510(void*, void*);   // 0x00000001416FA510

// 0x00000001416F7CA0
void* sub_00000001416F7CA0(Object_1416F7CA0* pArg1, void* pArg2)
{
    return sub_00000001416FA510(&pArg1->nE8, sub_00000001416F9120(pArg2));
}
