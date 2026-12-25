// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439AECB0;
struct Object_1439AECB0_1;
struct Object_1439AECB0_1
{
    char _unk0x00[0x8];
    Object_1439AECB0* p08;                  // 0x08
};
struct Object_1439AECB0
{
    char _unk0x00[0xE8];
    unsigned char nE8;                      // 0xE8
};

void sub_00000001439A4350(void*, void*, void*, void*, void*);   // 0x00000001439A4350

// 0x00000001439AECB0
void sub_00000001439AECB0(Object_1439AECB0_1* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_00000001439A4350(&pArg1->p08->nE8, pArg2, pArg3, pArg4, pArg5);
}
