// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143412E60;
struct Object_143412E60
{
    void* p00;                              // 0x00
    char _unk0x08[0x2C];
    int n34;                                // 0x34
};

int sub_0000000143414100(void*, void*, int, void*, int, int, void*);   // 0x0000000143414100

// 0x0000000143412E60
int sub_0000000143412E60(Object_143412E60* pArg1, void* pArg2, int nArg3, void* pArg4, int nArg5, void* pArg6)
{
    return sub_0000000143414100(pArg1->p00, pArg2, nArg3, pArg4, nArg5, pArg1->n34, pArg6);
}
