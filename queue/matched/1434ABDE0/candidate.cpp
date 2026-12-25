// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434ABDE0;
struct Object_1434ABDE0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

int sub_00000001434693B0(void*, void*, void*);   // 0x00000001434693B0

// 0x00000001434ABDE0
int sub_00000001434ABDE0(Object_1434ABDE0* pArg1, void* pArg2, void* pArg3)
{
    return sub_00000001434693B0(pArg1->p08, pArg2, pArg3);
}
