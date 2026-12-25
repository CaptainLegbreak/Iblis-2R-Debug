// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C97460;
struct Object_143C97460
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    void* p30;                              // 0x30
};

void* sub_0000000143C58D30(void*, void*);   // 0x0000000143C58D30
void* sub_0000000143C8F7C0(void*);   // 0x0000000143C8F7C0

// 0x0000000143C97460
void* sub_0000000143C97460(Object_143C97460* pArg1, void* pArg2, int* pArg3, void* pArg4)
{
    Object_143C97460* pLocal1 = pArg1;
    sub_0000000143C58D30(pLocal1, sub_0000000143C8F7C0(pArg2));
    pArg1->n28 = *pArg3;
    pArg1->p30 = pArg4;
    return pArg1;
}
