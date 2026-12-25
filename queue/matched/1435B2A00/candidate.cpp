// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435B2A00;
struct Object_1435B2A00
{
    char _unk0x00[0xA8];
    void* pA8;                              // 0xA8
};

bool sub_000000014357A330(int);   // 0x000000014357A330
int sub_00000001435FE6A0(void*, void*);   // 0x00000001435FE6A0

// 0x00000001435B2A00
bool sub_00000001435B2A00(Object_1435B2A00* pArg1, void* pArg2)
{
    int nLocal1 = sub_00000001435FE6A0(pArg1->pA8, pArg2);
    return sub_000000014357A330(nLocal1);
}
