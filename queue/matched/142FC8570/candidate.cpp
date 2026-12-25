// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FC8570;
struct Object_142FC8570
{
    void* _unk0x00[3];
};

void* Handle_141293D00(void*, void*);   // 0x0000000140384120
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001403967D0(void*, void*);   // 0x00000001403967D0

// 0x0000000142FC8570
bool sub_0000000142FC8570(void* pArg1, void* pArg2)
{
    Object_142FC8570 tLocal1;
    Object_142FC8570* pLocal2 = &tLocal1;
    void* pLocal3 = Handle_141293D00(pLocal2, pArg2);
    return sub_00000001403967D0(pArg1, pLocal3) < 0;
}
