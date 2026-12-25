// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435AD7C0;
struct Object_1435AD7C0
{
    char _unk0x00[0xD0];
    void* pD0;                              // 0xD0
};

bool sub_000000014357A330(int);   // 0x000000014357A330
int sub_00000001435F42A0(void*);   // 0x00000001435F42A0

// 0x00000001435AD7C0
bool sub_00000001435AD7C0(Object_1435AD7C0* pArg1)
{
    int nLocal1 = sub_00000001435F42A0(pArg1->pD0);
    return sub_000000014357A330(nLocal1);
}
